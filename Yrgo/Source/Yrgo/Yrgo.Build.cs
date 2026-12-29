// Copyright Epic Games, Inc. All Rights Reserved.
// Use of this file is governed by the Unreal Engine End User License Agreement in LICENSE.txt (https://www.unrealengine.com/eula), unless a custom license from Epic governs your use.

using UnrealBuildTool;

public class Yrgo : ModuleRules
{
	public Yrgo(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Yrgo",
			"Yrgo/Variant_Platforming",
			"Yrgo/Variant_Platforming/Animation",
			"Yrgo/Variant_Combat",
			"Yrgo/Variant_Combat/AI",
			"Yrgo/Variant_Combat/Animation",
			"Yrgo/Variant_Combat/Gameplay",
			"Yrgo/Variant_Combat/Interfaces",
			"Yrgo/Variant_Combat/UI",
			"Yrgo/Variant_SideScrolling",
			"Yrgo/Variant_SideScrolling/AI",
			"Yrgo/Variant_SideScrolling/Gameplay",
			"Yrgo/Variant_SideScrolling/Interfaces",
			"Yrgo/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
