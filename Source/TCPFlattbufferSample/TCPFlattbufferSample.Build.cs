// Fill out your copyright notice in the Description page of Project Settings.

using System.Collections.Generic;
using System.IO;
using UnrealBuildTool;

public class TCPFlattbufferSample : ModuleRules
{
	public TCPFlattbufferSample(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
	
		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "Sockets", "Networking", "UMG" });

		PrivateDependencyModuleNames.AddRange(new string[] {  });

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true

		string IncludePath = Path.Combine(ModuleDirectory, "..", "ThirdParty");
		PublicIncludePaths.Add(IncludePath);

		//플랫폼에 따라 다 따로 경로를 설정해야 함.
		if(Target.Platform == UnrealTargetPlatform.Win64)
		{
   //         //windows
   //         string LibraryPath = Path.Combine(ModuleDirectory, "..", "lib");

			////라이브러리 파일도 추가 해야함.
			//PublicAdditionalLibraries.Add(Path.Combine(LibraryPath, "Win64", "MySQL.lib"));
		}
		else if(Target.Platform == UnrealTargetPlatform.Android)
		{

		}
	}
}
