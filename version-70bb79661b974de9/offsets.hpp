#pragma once
/*
  .▄▄ · ▄▄▄ .▄▄▄   ▌ ▐· ▄· ▄▌ ▄· ▄▌  
  ▐█ ▀. ▀▄.▀·▀▄ █·▪█·█▌▐█▪██▌▐█▪██▌  
  ▄▀▀▀█▄▐▀▀▪▄▐▀▀▄ ▐█▐█•▐█▌▐█▪▐█▌▐█▪  
  ▐█▄▪▐█▐█▄▄▌▐█•█▌ ███  ▐█▀·. ▐█▀·.  
   ▀▀▀▀  ▀▀▀ .▀  ▀. ▀    ▀ •   ▀ •   
*/

#include <cstdint>
#include <string>
namespace Offsets {
    inline std::string ClientVersion = "version-70bb79661b974de9";

    namespace Accessory {
         inline constexpr uintptr_t BaseClassRva = 0x88070c0;
         inline constexpr uintptr_t Creator = 0x9a47d00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88071c0;
         inline constexpr uintptr_t VTableRva = 0x748a938;
    }

    namespace AccessoryDescription {
         inline constexpr uintptr_t AssetId = 0xa8;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a7b4a0;
         inline constexpr uintptr_t IsLayered = 0xe0;
         inline constexpr uintptr_t Puffiness = 0xdc;
         inline constexpr uintptr_t Scale = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b16f8;
         inline constexpr uintptr_t VTableRva = 0x741e5d8;
    }

    namespace Accoutrement {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a47ab0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88070c0;
         inline constexpr uintptr_t VTableRva = 0x748abd8;
    }

    namespace AchievementService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a7b250;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880b730;
         inline constexpr uintptr_t VTableRva = 0x749cca8;
    }

    namespace AdService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a7c370;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8773d40;
         inline constexpr uintptr_t VTableRva = 0x73dc170;
    }

    namespace Alloc {
         inline constexpr uintptr_t DefaultArena = 0x9ac12d0;
         inline constexpr uintptr_t Free = 0x4e51c10;
         inline constexpr uintptr_t Malloc = 0x7540c0;
    }

    namespace AnalyticsService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a47610;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881db60;
         inline constexpr uintptr_t VTableRva = 0x74ba9f0;
    }

    namespace Animation {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x99ee780;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87ac700;
         inline constexpr uintptr_t VTableRva = 0x740bfe0;
    }

    namespace AnimationClipProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87acef0;
         inline constexpr uintptr_t VTableRva = 0x740cdb0;
    }

    namespace AnimationConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8606e38;
         inline constexpr uintptr_t Creator = 0x9a7afb0;
         inline constexpr uintptr_t LinearDamping = 0x160;
         inline constexpr uintptr_t MaxForce = 0x168;
         inline constexpr uintptr_t TypeDescriptorRva = 0x867d218;
         inline constexpr uintptr_t VTableRva = 0x730dea8;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0xa0;
         inline constexpr uintptr_t Animator = 0xf8;
         inline constexpr uintptr_t IsPlaying = 0xa68;
         inline constexpr uintptr_t Looped = 0xcd;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
    }

    namespace Animator {
         inline constexpr uintptr_t ActiveAnimations = 0x920;
         inline constexpr uintptr_t AnimTrackMetadata0 = 0x38c;
         inline constexpr uintptr_t AnimTrackMetadata1 = 0x390;
         inline constexpr uintptr_t AnimTrackMetadata10 = 0x394;
         inline constexpr uintptr_t AnimTrackMetadata11 = 0x398;
         inline constexpr uintptr_t AnimTrackMetadata12 = 0x39c;
         inline constexpr uintptr_t AnimTrackMetadata13 = 0x3a0;
         inline constexpr uintptr_t AnimTrackMetadata14 = 0x3a4;
         inline constexpr uintptr_t AnimTrackMetadata15 = 0x3a8;
         inline constexpr uintptr_t AnimTrackMetadata2 = 0x3ac;
         inline constexpr uintptr_t AnimTrackMetadata3 = 0x3b0;
         inline constexpr uintptr_t AnimTrackMetadata4 = 0x3b4;
         inline constexpr uintptr_t AnimTrackMetadata5 = 0x3b8;
         inline constexpr uintptr_t AnimTrackMetadata6 = 0x3bc;
         inline constexpr uintptr_t AnimTrackMetadata7 = 0x3c0;
         inline constexpr uintptr_t AnimTrackMetadata8 = 0x3c4;
         inline constexpr uintptr_t AnimTrackMetadata9 = 0x3c8;
         inline constexpr uintptr_t AnimTrackPlayState0 = 0xd8;
         inline constexpr uintptr_t AnimTrackPlayState1 = 0xe8;
         inline constexpr uintptr_t AnimTrackPlayState10 = 0xf8;
         inline constexpr uintptr_t AnimTrackPlayState11 = 0x108;
         inline constexpr uintptr_t AnimTrackPlayState12 = 0x118;
         inline constexpr uintptr_t AnimTrackPlayState13 = 0x128;
         inline constexpr uintptr_t AnimTrackPlayState14 = 0x138;
         inline constexpr uintptr_t AnimTrackPlayState15 = 0x148;
         inline constexpr uintptr_t AnimTrackPlayState2 = 0x158;
         inline constexpr uintptr_t AnimTrackPlayState3 = 0x168;
         inline constexpr uintptr_t AnimTrackPlayState4 = 0x178;
         inline constexpr uintptr_t AnimTrackPlayState5 = 0x188;
         inline constexpr uintptr_t AnimTrackPlayState6 = 0x198;
         inline constexpr uintptr_t AnimTrackPlayState7 = 0x1a8;
         inline constexpr uintptr_t AnimTrackPlayState8 = 0x1b8;
         inline constexpr uintptr_t AnimTrackPlayState9 = 0x1c8;
         inline constexpr uintptr_t AnimTrackWeight0 = 0x1d8;
         inline constexpr uintptr_t AnimTrackWeight1 = 0x1e8;
         inline constexpr uintptr_t AnimTrackWeight10 = 0x1f8;
         inline constexpr uintptr_t AnimTrackWeight11 = 0x208;
         inline constexpr uintptr_t AnimTrackWeight12 = 0x218;
         inline constexpr uintptr_t AnimTrackWeight13 = 0x228;
         inline constexpr uintptr_t AnimTrackWeight14 = 0x238;
         inline constexpr uintptr_t AnimTrackWeight15 = 0x248;
         inline constexpr uintptr_t AnimTrackWeight2 = 0x258;
         inline constexpr uintptr_t AnimTrackWeight3 = 0x268;
         inline constexpr uintptr_t AnimTrackWeight4 = 0x278;
         inline constexpr uintptr_t AnimTrackWeight5 = 0x288;
         inline constexpr uintptr_t AnimTrackWeight6 = 0x298;
         inline constexpr uintptr_t AnimTrackWeight7 = 0x2a8;
         inline constexpr uintptr_t AnimTrackWeight8 = 0x2b8;
         inline constexpr uintptr_t AnimTrackWeight9 = 0x2c8;
         inline constexpr uintptr_t AnimationId0 = 0x2d8;
         inline constexpr uintptr_t AnimationId1 = 0x2e0;
         inline constexpr uintptr_t AnimationId10 = 0x2e8;
         inline constexpr uintptr_t AnimationId11 = 0x2f0;
         inline constexpr uintptr_t AnimationId12 = 0x2f8;
         inline constexpr uintptr_t AnimationId13 = 0x300;
         inline constexpr uintptr_t AnimationId14 = 0x308;
         inline constexpr uintptr_t AnimationId15 = 0x310;
         inline constexpr uintptr_t AnimationId2 = 0x318;
         inline constexpr uintptr_t AnimationId3 = 0x320;
         inline constexpr uintptr_t AnimationId4 = 0x328;
         inline constexpr uintptr_t AnimationId5 = 0x330;
         inline constexpr uintptr_t AnimationId6 = 0x338;
         inline constexpr uintptr_t AnimationId7 = 0x340;
         inline constexpr uintptr_t AnimationId8 = 0x348;
         inline constexpr uintptr_t AnimationId9 = 0x350;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x99ed8a0;
         inline constexpr uintptr_t PreferLodEnabled = 0x3cc;
         inline constexpr uintptr_t RootMotion = 0x358;
         inline constexpr uintptr_t RootMotionWeight = 0x388;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87abbf0;
         inline constexpr uintptr_t VTableRva = 0x740a778;
    }

    namespace AppLifecycleObserverService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a7a8c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x884f698;
         inline constexpr uintptr_t VTableRva = 0x753f4d8;
    }

    namespace AppStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x882b308;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882d0b8;
         inline constexpr uintptr_t VTableRva = 0x74f0380;
    }

    namespace AppUpdateService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a31ce0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880a840;
         inline constexpr uintptr_t VTableRva = 0x74982f0;
    }

    namespace AssetService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880f970;
         inline constexpr uintptr_t VTableRva = 0x74a3618;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Creator = 0x9a31840;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
         inline constexpr uintptr_t StartDistance = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880a480;
         inline constexpr uintptr_t VTableRva = 0x7497698;
    }

    namespace Attachment {
         inline constexpr uintptr_t Axis = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a57fd0;
         inline constexpr uintptr_t Position = 0xac;
         inline constexpr uintptr_t SecondaryAxis = 0xb8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8606e10;
         inline constexpr uintptr_t VTableRva = 0x73a6bc0;
    }

    namespace AudioAnalyzer {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a5fe30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8840510;
         inline constexpr uintptr_t VTableRva = 0x752cf88;
    }

    namespace AudioDeviceInput {
         inline constexpr uintptr_t Active = 0x160;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a5f250;
         inline constexpr uintptr_t Muted = 0x164;
         inline constexpr uintptr_t MutedByLocalUser = 0x165;
         inline constexpr uintptr_t NoiseSuppression = 0x166;
         inline constexpr uintptr_t TypeDescriptorRva = 0x883f9d8;
         inline constexpr uintptr_t VTableRva = 0x752ab40;
         inline constexpr uintptr_t Volume = 0x15c;
    }

    namespace AudioDeviceOutput {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a5efb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x883f790;
         inline constexpr uintptr_t VTableRva = 0x752a5e8;
    }

    namespace AudioFocusService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b637d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8896e20;
         inline constexpr uintptr_t VTableRva = 0x757c590;
    }

    namespace AudioListener {
         inline constexpr uintptr_t AudioInteractionGroup = 0x138;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a5d7a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x883e400;
         inline constexpr uintptr_t VTableRva = 0x7525db8;
    }

    namespace AvatarAbilityRules {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a71ce0;
         inline constexpr uintptr_t EnableClimbing = 0x9c;
         inline constexpr uintptr_t EnableHolding = 0xa0;
         inline constexpr uintptr_t HighFidelityMotionEnabled = 0xa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b1490;
         inline constexpr uintptr_t VTableRva = 0x741da50;
    }

    namespace AvatarAccessoryRules {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a71a90;
         inline constexpr uintptr_t CustomBackAccessoryId = 0xa0;
         inline constexpr uintptr_t CustomFaceAccessoryId = 0xa8;
         inline constexpr uintptr_t CustomFrontAccessoryId = 0xb0;
         inline constexpr uintptr_t CustomHairAccessoryId = 0xb8;
         inline constexpr uintptr_t CustomHeadAccessoryId = 0xc0;
         inline constexpr uintptr_t CustomNeckAccessoryId = 0xc8;
         inline constexpr uintptr_t CustomShoulderAccessoryId = 0xd0;
         inline constexpr uintptr_t CustomWaistAccessoryId = 0xd8;
         inline constexpr uintptr_t EnableEmissives = 0x138;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b1428;
         inline constexpr uintptr_t VTableRva = 0x741d7e8;
    }

    namespace AvatarAnimationRules {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a71840;
         inline constexpr uintptr_t CustomClimbAnimationId = 0xa8;
         inline constexpr uintptr_t CustomFallAnimationId = 0xb0;
         inline constexpr uintptr_t CustomIdleAlt1AnimationId = 0xb8;
         inline constexpr uintptr_t CustomIdleAlt2AnimationId = 0xc0;
         inline constexpr uintptr_t CustomIdleAnimationId = 0xc8;
         inline constexpr uintptr_t CustomJumpAnimationId = 0xd0;
         inline constexpr uintptr_t CustomRunAnimationId = 0xd8;
         inline constexpr uintptr_t CustomSwimAnimationId = 0xe0;
         inline constexpr uintptr_t CustomSwimIdleAnimationId = 0xe8;
         inline constexpr uintptr_t Dance2EmoteOverride = 0xf8;
         inline constexpr uintptr_t Dance3EmoteOverride = 0x100;
         inline constexpr uintptr_t DanceEmoteOverride = 0x108;
         inline constexpr uintptr_t LaughEmoteOverride = 0x130;
         inline constexpr uintptr_t PointEmoteOverride = 0x140;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b1368;
         inline constexpr uintptr_t VTableRva = 0x741d0b0;
         inline constexpr uintptr_t WaveEmoteOverride = 0x168;
    }

    namespace AvatarBodyRules {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a715f0;
         inline constexpr uintptr_t CustomEyebrowEnabled = 0x164;
         inline constexpr uintptr_t CustomEyebrowId = 0xa0;
         inline constexpr uintptr_t CustomEyelashEnabled = 0x165;
         inline constexpr uintptr_t CustomEyelashId = 0xa8;
         inline constexpr uintptr_t CustomFaceEnabled = 0x166;
         inline constexpr uintptr_t CustomFaceId = 0xb0;
         inline constexpr uintptr_t CustomHeadEnabled = 0x167;
         inline constexpr uintptr_t CustomHeadId = 0xb8;
         inline constexpr uintptr_t CustomLeftArmId = 0xc0;
         inline constexpr uintptr_t CustomLeftLegId = 0xc8;
         inline constexpr uintptr_t CustomMoodEnabled = 0x16a;
         inline constexpr uintptr_t CustomMoodId = 0xd0;
         inline constexpr uintptr_t CustomRightArmEnabled = 0x16b;
         inline constexpr uintptr_t CustomRightArmId = 0xd8;
         inline constexpr uintptr_t CustomRightLegEnabled = 0x16c;
         inline constexpr uintptr_t CustomRightLegId = 0xe0;
         inline constexpr uintptr_t CustomTorsoEnabled = 0x16d;
         inline constexpr uintptr_t CustomTorsoId = 0xe8;
         inline constexpr uintptr_t KeepPlayerHead = 0x16e;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b12a8;
         inline constexpr uintptr_t VTableRva = 0x741ce48;
    }

    namespace AvatarChatService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a713a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b11b8;
         inline constexpr uintptr_t VTableRva = 0x741c8a0;
    }

    namespace AvatarClothingRules {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a71150;
         inline constexpr uintptr_t CustomClassicPantsAccessoryEnabled = 0x16c;
         inline constexpr uintptr_t CustomClassicPantsAccessoryId = 0xb0;
         inline constexpr uintptr_t CustomClassicShirtsAccessoryEnabled = 0x16d;
         inline constexpr uintptr_t CustomClassicShirtsAccessoryId = 0xb8;
         inline constexpr uintptr_t CustomClassicTShirtsAccessoryEnabled = 0x16e;
         inline constexpr uintptr_t CustomClassicTShirtsAccessoryId = 0xc0;
         inline constexpr uintptr_t CustomDressSkirtAccessoryEnabled = 0x16f;
         inline constexpr uintptr_t CustomDressSkirtAccessoryId = 0xc8;
         inline constexpr uintptr_t CustomJacketAccessoryEnabled = 0x170;
         inline constexpr uintptr_t CustomJacketAccessoryId = 0xd0;
         inline constexpr uintptr_t CustomLeftShoesAccessoryEnabled = 0x171;
         inline constexpr uintptr_t CustomLeftShoesAccessoryId = 0xd8;
         inline constexpr uintptr_t CustomPantsAccessoryEnabled = 0x172;
         inline constexpr uintptr_t CustomPantsAccessoryId = 0xe0;
         inline constexpr uintptr_t CustomRightShoesAccessoryEnabled = 0x173;
         inline constexpr uintptr_t CustomRightShoesAccessoryId = 0xe8;
         inline constexpr uintptr_t CustomShirtAccessoryEnabled = 0x174;
         inline constexpr uintptr_t CustomShortsAccessoryEnabled = 0x175;
         inline constexpr uintptr_t CustomShortsAccessoryId = 0xf8;
         inline constexpr uintptr_t CustomSweaterAccessoryEnabled = 0x176;
         inline constexpr uintptr_t CustomSweaterAccessoryId = 0x100;
         inline constexpr uintptr_t CustomTShirtAccessoryEnabled = 0x177;
         inline constexpr uintptr_t CustomTShirtAccessoryId = 0x108;
         inline constexpr uintptr_t LimitBounds = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b10d8;
         inline constexpr uintptr_t VTableRva = 0x741c388;
    }

    namespace AvatarCollisionRules {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a70f00;
         inline constexpr uintptr_t SingleColliderSize = 0xa4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b0f50;
         inline constexpr uintptr_t VTableRva = 0x741bbc8;
    }

    namespace AvatarCreationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a30eb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87ae828;
         inline constexpr uintptr_t VTableRva = 0x740fed0;
    }

    namespace AvatarEditorService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a70c50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87aea68;
         inline constexpr uintptr_t VTableRva = 0x7410b08;
    }

    namespace AvatarRules {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a70a00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b0ed8;
         inline constexpr uintptr_t VTableRva = 0x741b960;
    }

    namespace AvatarSettings {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a707b0;
         inline constexpr uintptr_t RulesSchemaVersion = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b0de8;
         inline constexpr uintptr_t VTableRva = 0x741b208;
    }

    namespace Backpack {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a30560;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8828028;
         inline constexpr uintptr_t VTableRva = 0x74df040;
    }

    namespace BackpackItem {
         inline constexpr uintptr_t BaseClassRva = 0x86f5e90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86f5ca0;
         inline constexpr uintptr_t VTableRva = 0x735b738;
    }

    namespace BadgeService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a30310;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880a218;
         inline constexpr uintptr_t VTableRva = 0x7496a20;
    }

    namespace BallSocketConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8606e38;
         inline constexpr uintptr_t Creator = 0x9a57d80;
         inline constexpr uintptr_t Restitution = 0x160;
         inline constexpr uintptr_t TwistUpperAngle = 0x168;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8723c80;
         inline constexpr uintptr_t VTableRva = 0x73a65b8;
    }

    namespace BasePart {
         inline constexpr uintptr_t BaseClassRva = 0x8607380;
         inline constexpr uintptr_t CastShadow = 0x120;
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t Shape = 0x0;
         inline constexpr uintptr_t Transparency = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86073a8;
         inline constexpr uintptr_t VTableRva = 0x73a59b0;
    }

    namespace BasePlayerGui {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8831248;
         inline constexpr uintptr_t VTableRva = 0x7507a60;
    }

    namespace BaseRemoteEvent {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88112f8;
         inline constexpr uintptr_t VTableRva = 0x74a7ce8;
    }

    namespace BaseScript {
         inline constexpr uintptr_t BaseClassRva = 0x87beeb8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87bef90;
         inline constexpr uintptr_t VTableRva = 0x742b4e0;
    }

    namespace BaseWrap {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87adb58;
         inline constexpr uintptr_t VTableRva = 0x740ead0;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x148;
         inline constexpr uintptr_t Attachment1 = 0x158;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Brightness = 0x168;
         inline constexpr uintptr_t Color = 0xe0;
         inline constexpr uintptr_t Creator = 0x9a2f970;
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t Segments = 0x180;
         inline constexpr uintptr_t Texture = 0x128;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t Transparency = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8827fb8;
         inline constexpr uintptr_t VTableRva = 0x74deda8;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
         inline constexpr uintptr_t Active = 0x58c;
         inline constexpr uintptr_t Adornee = 0x510;
         inline constexpr uintptr_t AlwaysOnTop = 0x58d;
         inline constexpr uintptr_t BaseClassRva = 0x87743b8;
         inline constexpr uintptr_t ClipsDescendants = 0x58e;
         inline constexpr uintptr_t Creator = 0x99fa930;
         inline constexpr uintptr_t DistanceLowerLimit = 0x578;
         inline constexpr uintptr_t SizeOffset = 0x568;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88323a8;
         inline constexpr uintptr_t VTableRva = 0x7513d68;
    }

    namespace BindableEvent {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a2f720;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880a1f0;
         inline constexpr uintptr_t VTableRva = 0x7495920;
    }

    namespace BindableFunction {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a2f4d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880a0b0;
         inline constexpr uintptr_t VTableRva = 0x74956b8;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t BaseClassRva = 0x87fe058;
         inline constexpr uintptr_t Creator = 0x99ff640;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Size = 0xa4;
         inline constexpr uintptr_t Threshold = 0xa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe410;
         inline constexpr uintptr_t VTableRva = 0x7460a58;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t BaseClassRva = 0x87fe058;
         inline constexpr uintptr_t Creator = 0x99ff3f0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Size = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe360;
         inline constexpr uintptr_t VTableRva = 0x7460588;
    }

    namespace BodyColors {
         inline constexpr uintptr_t BaseClassRva = 0x87b0080;
         inline constexpr uintptr_t Creator = 0x9a700b0;
         inline constexpr uintptr_t HeadColor3 = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87afff8;
         inline constexpr uintptr_t VTableRva = 0x74167c0;
    }

    namespace BodyPartDescription {
         inline constexpr uintptr_t AssetId = 0xc8;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a6fe10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b0d28;
         inline constexpr uintptr_t VTableRva = 0x741ac48;
    }

    namespace BodyVelocity {
         inline constexpr uintptr_t Creator = 0x9a56aa0;
         inline constexpr uintptr_t Velocity = 0x140;
    }

    namespace BoolValue {
         inline constexpr uintptr_t BaseClassRva = 0x86a4068;
         inline constexpr uintptr_t Creator = 0x9a49f50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882d700;
         inline constexpr uintptr_t VTableRva = 0x74f3f90;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace BoundFuncDescriptor {
         inline constexpr uintptr_t Function = 0xb0;
         inline constexpr uintptr_t Name = 0x8;
    }

    namespace BoxHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x87fe5a0;
         inline constexpr uintptr_t Creator = 0x9a2f280;
         inline constexpr uintptr_t DoubleSided = 0x1a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fea30;
         inline constexpr uintptr_t VTableRva = 0x7463140;
    }

    namespace BrowserService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fdc00;
         inline constexpr uintptr_t VTableRva = 0x745de28;
    }

    namespace BubbleChatConfiguration {
         inline constexpr uintptr_t BaseClassRva = 0x8741e68;
         inline constexpr uintptr_t Creator = 0x9a6fbc0;
         inline constexpr uintptr_t Enabled = 0x114;
         inline constexpr uintptr_t MaxBubbles = 0x104;
         inline constexpr uintptr_t TailVisible = 0x115;
         inline constexpr uintptr_t TextSize = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8851388;
         inline constexpr uintptr_t VTableRva = 0x75455f8;
         inline constexpr uintptr_t VerticalStudsOffset = 0x110;
    }

    namespace ByteCode {
         inline constexpr uintptr_t DestroyString = 0x2df5140;
         inline constexpr uintptr_t Pointer = 0x18;
         inline constexpr uintptr_t Size = 0x28;
    }

    namespace CSGDictionaryService {
         inline constexpr uintptr_t BaseClassRva = 0x8812950;
         inline constexpr uintptr_t Creator = 0x9a01210;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881f6e0;
         inline constexpr uintptr_t VTableRva = 0x74be310;
    }

    namespace CacheableContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8777618;
         inline constexpr uintptr_t VTableRva = 0x73e5230;
    }

    namespace CachedItem {
         inline constexpr uintptr_t FileMeshData = 0x28;
    }

    namespace Camera {
         inline constexpr uintptr_t BaseClassRva = 0x8607380;
         inline constexpr uintptr_t CFrame = 0xc0;
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t Creator = 0x9a2ed80;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t Focus = 0xf0;
         inline constexpr uintptr_t ImagePlaneDepth = 0x2d4;
         inline constexpr uintptr_t NearPlaneZ = 0x138;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fffa0;
         inline constexpr uintptr_t VTableRva = 0x74a5b08;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t ViewportInt16 = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace CanvasGroup {
         inline constexpr uintptr_t BaseClassRva = 0x8824820;
         inline constexpr uintptr_t Creator = 0x99fa6e0;
         inline constexpr uintptr_t ResolutionScale = 0x670;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8832380;
         inline constexpr uintptr_t VTableRva = 0x7513780;
    }

    namespace CaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x99fa450;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88321e8;
         inline constexpr uintptr_t VTableRva = 0x7512688;
    }

    namespace ChangeHistoryService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a2e440;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8809f30;
         inline constexpr uintptr_t VTableRva = 0x74948e0;
    }

    namespace ChannelTabsConfiguration {
         inline constexpr uintptr_t BackgroundColor3 = 0xc0;
         inline constexpr uintptr_t BackgroundTransparency = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x8741e68;
         inline constexpr uintptr_t Creator = 0x9a6f280;
         inline constexpr uintptr_t TextSize = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88513c0;
         inline constexpr uintptr_t VTableRva = 0x7544e48;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseClassRva = 0x87aee00;
         inline constexpr uintptr_t BaseTextureId = 0xb0;
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t Creator = 0x9a6ede0;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t OverlayTextureId = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87aedd8;
         inline constexpr uintptr_t VTableRva = 0x74112a8;
    }

    namespace Chat {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a2e1f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fde78;
         inline constexpr uintptr_t VTableRva = 0x745eab0;
    }

    namespace ChatInputBarConfiguration {
         inline constexpr uintptr_t AbsolutePosition = 0x110;
         inline constexpr uintptr_t AutocompleteEnabled = 0x124;
         inline constexpr uintptr_t BaseClassRva = 0x8741e68;
         inline constexpr uintptr_t Creator = 0x9a6eaf0;
         inline constexpr uintptr_t Enabled = 0x125;
         inline constexpr uintptr_t IsFocused = 0x126;
         inline constexpr uintptr_t TextSize = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88514d8;
         inline constexpr uintptr_t VTableRva = 0x7545370;
    }

    namespace ChatWindowConfiguration {
         inline constexpr uintptr_t BackgroundColor3 = 0xc0;
         inline constexpr uintptr_t BackgroundTransparency = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x8741e68;
         inline constexpr uintptr_t Creator = 0x9a6e8a0;
         inline constexpr uintptr_t TextSize = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8851580;
         inline constexpr uintptr_t VTableRva = 0x75450c8;
         inline constexpr uintptr_t WidthScale = 0x104;
    }

    namespace ChunkEntry {
         inline constexpr uintptr_t Shape = 0x10;
         inline constexpr uintptr_t State = 0xc;
         inline constexpr uintptr_t Y = 0x4;
         inline constexpr uintptr_t Z = 0x8;
    }

    namespace ChunkMeshShape {
         inline constexpr uintptr_t Indices = 0x38;
         inline constexpr uintptr_t TriangleCount = 0x40;
         inline constexpr uintptr_t VertexCount = 0x30;
         inline constexpr uintptr_t Vertices = 0x20;
    }

    namespace ClassDescriptor {
         inline constexpr uintptr_t FunctionDescriptors = 0xd0;
         inline constexpr uintptr_t Name = 0x8;
         inline constexpr uintptr_t PropertyCount = 0x48;
         inline constexpr uintptr_t PropertyStride = 0x10;
         inline constexpr uintptr_t PropertyTable = 0x40;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a03420;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MouseIcon = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8821020;
         inline constexpr uintptr_t VTableRva = 0x74c49c0;
    }

    namespace ClientReplicator {
         inline constexpr uintptr_t BaseClassRva = 0x8844768;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8844be8;
         inline constexpr uintptr_t VTableRva = 0x7533430;
    }

    namespace Clothing {
         inline constexpr uintptr_t BaseClassRva = 0x87aee00;
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Template = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b0110;
         inline constexpr uintptr_t VTableRva = 0x7416fb0;
    }

    namespace CloudClientService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b0c070;
         inline constexpr uintptr_t IsCloudClient = 0xb8;
         inline constexpr uintptr_t RobloxRealityFilterEnabled = 0xba;
         inline constexpr uintptr_t SessionTimeLimit = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x884ff30;
         inline constexpr uintptr_t VTableRva = 0x7540030;
    }

    namespace CloudLocalizationTable {
         inline constexpr uintptr_t BaseClassRva = 0x8794da8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8795e20;
         inline constexpr uintptr_t VTableRva = 0x73f2e80;
    }

    namespace CollectionService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8809bf8;
         inline constexpr uintptr_t VTableRva = 0x7494380;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t BaseClassRva = 0x87fe058;
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t ColorLutIntensity = 0xe0;
         inline constexpr uintptr_t Contrast = 0x7f;
         inline constexpr uintptr_t Creator = 0x99ff1a0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Saturation = 0xe8;
         inline constexpr uintptr_t TintColor = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe2c8;
         inline constexpr uintptr_t VTableRva = 0x7460320;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t BaseClassRva = 0x87fe058;
         inline constexpr uintptr_t Creator = 0x99fef50;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe1c8;
         inline constexpr uintptr_t VTableRva = 0x745fbe8;
    }

    namespace CommerceService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a803e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x878c5d0;
         inline constexpr uintptr_t VTableRva = 0x73ec9b8;
    }

    namespace Content {
         inline constexpr uintptr_t AssetId = 0x0;
         inline constexpr uintptr_t SourceType = 0x0;
    }

    namespace ContentId {
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t Scope = 0x20;
    }

    namespace ContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Preload = 0x121e810;
         inline constexpr uintptr_t TypeDescriptorRva = 0x877cf50;
         inline constexpr uintptr_t VTableRva = 0x73e4be0;
    }

    namespace ContextActionService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8835160;
         inline constexpr uintptr_t VTableRva = 0x7516a08;
    }

    namespace Controller {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8800498;
         inline constexpr uintptr_t VTableRva = 0x746bfa8;
    }

    namespace ControllerService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8800598;
         inline constexpr uintptr_t VTableRva = 0x746c728;
    }

    namespace CookiesService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88089d8;
         inline constexpr uintptr_t VTableRva = 0x7492c80;
    }

    namespace CoreGui {
         inline constexpr uintptr_t BaseClassRva = 0x8831248;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8831148;
         inline constexpr uintptr_t VTableRva = 0x7507ce8;
    }

    namespace CorePackages {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8812b30;
         inline constexpr uintptr_t VTableRva = 0x74af3e0;
    }

    namespace CoreScript {
         inline constexpr uintptr_t BaseClassRva = 0x87bef90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87c27e8;
         inline constexpr uintptr_t VTableRva = 0x7432ae0;
    }

    namespace Coroutine {
         inline constexpr uintptr_t Create = 0x24c6db0;
         inline constexpr uintptr_t Finally = 0x24c8a90;
         inline constexpr uintptr_t IsYieldable = 0x24c7670;
         inline constexpr uintptr_t Running = 0x24c7600;
         inline constexpr uintptr_t Status = 0x24c5aa0;
         inline constexpr uintptr_t Wrap = 0x24c7330;
         inline constexpr uintptr_t Yield = 0x24c75a0;
    }

    namespace CreatorStoreService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a844c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x879e930;
         inline constexpr uintptr_t VTableRva = 0x73f9650;
    }

    namespace DataModel {
         inline constexpr uintptr_t BaseClassRva = 0x8835530;
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t GameLoaded = 0x670;
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t PlaceVersion = 0x1c4;
         inline constexpr uintptr_t PrimitiveCount = 0x410;
         inline constexpr uintptr_t ScriptContext = 0x440;
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t ToRenderView1 = 0x1e0;
         inline constexpr uintptr_t ToRenderView2 = 0x8;
         inline constexpr uintptr_t ToRenderView3 = 0x28;
         inline constexpr uintptr_t TypeDescriptorRva = 0x860a310;
         inline constexpr uintptr_t VTableRva = 0x75172a8;
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace DataModelMesh {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8673190;
         inline constexpr uintptr_t VTableRva = 0x74bd930;
    }

    namespace Debris {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t MaxItems = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88087e0;
         inline constexpr uintptr_t VTableRva = 0x74925a0;
    }

    namespace Decal {
         inline constexpr uintptr_t BaseClassRva = 0x8723330;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Creator = 0x9a2b3a0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xc8;
         inline constexpr uintptr_t MetalnessMapContent = 0x128;
         inline constexpr uintptr_t Specular = 0x274;
         inline constexpr uintptr_t TexturePackContent = 0x1e8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8827128;
         inline constexpr uintptr_t VTableRva = 0x74d6b50;
         inline constexpr uintptr_t ZIndex = 0x27c;
    }

    namespace DeferredAssetManagerService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b2a1e0;
         inline constexpr uintptr_t JoiningPlaceId = 0xb0;
         inline constexpr uintptr_t JoiningUniverseId = 0xb8;
         inline constexpr uintptr_t PregameLoadingScreenOnly = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x885b9b8;
         inline constexpr uintptr_t VTableRva = 0x754f460;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t BaseClassRva = 0x87fe058;
         inline constexpr uintptr_t Creator = 0x99fed00;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe138;
         inline constexpr uintptr_t VTableRva = 0x745f980;
    }

    namespace Descriptor {
         inline constexpr uintptr_t Invoke = 0xb0;
         inline constexpr uintptr_t Name = 0x8;
         inline constexpr uintptr_t Owner = 0x30;
         inline constexpr uintptr_t SelfAdjust = 0xb8;
    }

    namespace DeviceD3D11 {
         inline constexpr uintptr_t Context = 0x1a0;
         inline constexpr uintptr_t ContextObj = 0x1f0;
         inline constexpr uintptr_t ContextPtr = 0x1a0;
         inline constexpr uintptr_t DevicePtr = 0x198;
         inline constexpr uintptr_t SwapChainPtr = 0x80;
         inline constexpr uintptr_t VTableRva = 0x744f348;
    }

    namespace DragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
         inline constexpr uintptr_t ApplyAtCenterOfMass = 0x298;
         inline constexpr uintptr_t BaseClassRva = 0x8821020;
         inline constexpr uintptr_t Creator = 0x9a2a540;
         inline constexpr uintptr_t CursorIcon = 0xb0;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MaxDragAngle = 0x270;
         inline constexpr uintptr_t MaxDragTranslation = 0x234;
         inline constexpr uintptr_t MaxForce = 0x274;
         inline constexpr uintptr_t MaxTorque = 0x278;
         inline constexpr uintptr_t MinDragAngle = 0x27c;
         inline constexpr uintptr_t MinDragTranslation = 0x240;
         inline constexpr uintptr_t ReferenceInstance = 0x1b8;
         inline constexpr uintptr_t Responsiveness = 0x288;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8842238;
         inline constexpr uintptr_t VTableRva = 0x7530898;
    }

    namespace EditableService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a2a0a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8808250;
         inline constexpr uintptr_t VTableRva = 0x7490358;
    }

    namespace EventIngestService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a7e960;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8779f78;
         inline constexpr uintptr_t VTableRva = 0x73e3760;
    }

    namespace ExperienceAuthService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a29c00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86e4910;
         inline constexpr uintptr_t VTableRva = 0x734ff38;
    }

    namespace ExperienceNotificationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a29760;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86e42b8;
         inline constexpr uintptr_t VTableRva = 0x734f140;
    }

    namespace ExperienceService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9af7370;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8839868;
         inline constexpr uintptr_t VTableRva = 0x751a920;
    }

    namespace ExperienceStateCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a593f0;
         inline constexpr uintptr_t HiddenSelectionEnabled = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8727098;
         inline constexpr uintptr_t VTableRva = 0x73aacb0;
    }

    namespace FFlagList {
         inline constexpr uintptr_t Head = 0x8;
         inline constexpr uintptr_t NodeName = 0x10;
         inline constexpr uintptr_t NodeValue = 0x30;
         inline constexpr uintptr_t Pointer = 0x897eb28;
         inline constexpr uintptr_t ValueOffset = 0x20;
    }

    namespace FaceAnimatorService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a6cc50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b0bd0;
         inline constexpr uintptr_t VTableRva = 0x7419d88;
    }

    namespace FaceControls {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t ChinRaiser = 0xc8;
         inline constexpr uintptr_t ChinRaiserUpperLip = 0xcc;
         inline constexpr uintptr_t Corrugator = 0xd0;
         inline constexpr uintptr_t Creator = 0x9a6ca00;
         inline constexpr uintptr_t EyesLookDown = 0xd4;
         inline constexpr uintptr_t EyesLookLeft = 0xd8;
         inline constexpr uintptr_t EyesLookRight = 0xdc;
         inline constexpr uintptr_t EyesLookUp = 0xe0;
         inline constexpr uintptr_t InternalOverrideFACSData = 0xa0;
         inline constexpr uintptr_t LeftBrowLowerer = 0xf8;
         inline constexpr uintptr_t LeftDimpler = 0x104;
         inline constexpr uintptr_t LeftEyeClosed = 0x108;
         inline constexpr uintptr_t LeftEyeUpperLidRaiser = 0x10c;
         inline constexpr uintptr_t LeftInnerBrowRaiser = 0x110;
         inline constexpr uintptr_t LeftLipCornerDown = 0x114;
         inline constexpr uintptr_t LeftLipCornerPuller = 0x118;
         inline constexpr uintptr_t LeftLipStretcher = 0x11c;
         inline constexpr uintptr_t LeftLowerLipDepressor = 0x120;
         inline constexpr uintptr_t LeftOuterBrowRaiser = 0x128;
         inline constexpr uintptr_t MouthLeft = 0x13c;
         inline constexpr uintptr_t MouthRight = 0x140;
         inline constexpr uintptr_t Pucker = 0x144;
         inline constexpr uintptr_t RightCheekPuff = 0x14c;
         inline constexpr uintptr_t RightCheekRaiser = 0x150;
         inline constexpr uintptr_t RightDimpler = 0x154;
         inline constexpr uintptr_t RightEyeClosed = 0x158;
         inline constexpr uintptr_t RightEyeUpperLidRaiser = 0x15c;
         inline constexpr uintptr_t RightLipCornerDown = 0x164;
         inline constexpr uintptr_t TongueDown = 0x180;
         inline constexpr uintptr_t TongueUp = 0x188;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b09f0;
         inline constexpr uintptr_t VTableRva = 0x7419588;
    }

    namespace FaceInstance {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8723330;
         inline constexpr uintptr_t VTableRva = 0x73a1ac8;
    }

    namespace FacialAgeEstimationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a6c7b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880b2b8;
         inline constexpr uintptr_t VTableRva = 0x749b3f8;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x9b20a18;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace FastCluster {
         inline constexpr uintptr_t BindingSubobject = 0x90;
         inline constexpr uintptr_t EntityBeginVote = 0x48;
         inline constexpr uintptr_t EntityEndVote = 0x50;
         inline constexpr uintptr_t VTableRva = 0x74b4d88;
         inline constexpr uintptr_t VTableRvaSub = 0x74b4da8;
    }

    namespace FastClusterBinding {
         inline constexpr uintptr_t Owner = 0x60;
    }

    namespace FastClusterEntity {
         inline constexpr uintptr_t AlphaByte = 0x14;
         inline constexpr uintptr_t BBoxMaxX = 0xa4;
         inline constexpr uintptr_t BBoxMaxY = 0xa8;
         inline constexpr uintptr_t BBoxMaxZ = 0xac;
         inline constexpr uintptr_t BBoxMinX = 0x98;
         inline constexpr uintptr_t BBoxMinY = 0x9c;
         inline constexpr uintptr_t BBoxMinZ = 0xa0;
         inline constexpr uintptr_t ContextPtr = 0x8;
         inline constexpr uintptr_t DecalMaterialPtr = 0x48;
         inline constexpr uintptr_t EntityVTableVote = 0x74b61e0;
         inline constexpr uintptr_t MaterialControlBlock = 0x28;
         inline constexpr uintptr_t MaterialPtr = 0x20;
         inline constexpr uintptr_t MeshVTableRva = 0x74b6228;
         inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
         inline constexpr uintptr_t PrimitivePtr = 0x8;
         inline constexpr uintptr_t RenderQueueId = 0x10;
         inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
         inline constexpr uintptr_t VTableRva = 0x74b61e0;
         inline constexpr uintptr_t VertexBuffer = 0x50;
    }

    namespace FastClusterMeshGenerator {
         inline constexpr uintptr_t VTableRva = 0x74b6228;
    }

    namespace FeatureRestrictionManager {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a29510;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8807f60;
         inline constexpr uintptr_t VTableRva = 0x748f828;
    }

    namespace FileMesh {
         inline constexpr uintptr_t BaseClassRva = 0x8673190;
         inline constexpr uintptr_t Creator = 0x9a008c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881ef60;
         inline constexpr uintptr_t VTableRva = 0x74bd280;
    }

    namespace FileMeshData {
         inline constexpr uintptr_t AABBMax = 0x18c;
         inline constexpr uintptr_t AABBMin = 0x180;
         inline constexpr uintptr_t Faces = 0x30;
         inline constexpr uintptr_t FacesEnd = 0x38;
         inline constexpr uintptr_t Vertices = 0x0;
         inline constexpr uintptr_t VerticesEnd = 0x8;
    }

    namespace FlyweightService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a286d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8812950;
         inline constexpr uintptr_t VTableRva = 0x74ae2a8;
    }

    namespace Folder {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a28480;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fdd00;
         inline constexpr uintptr_t VTableRva = 0x745e320;
    }

    namespace FormFactorPart {
         inline constexpr uintptr_t BaseClassRva = 0x86073a8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8720b28;
         inline constexpr uintptr_t VTableRva = 0x73959f8;
    }

    namespace Frame {
         inline constexpr uintptr_t BaseClassRva = 0x8824820;
         inline constexpr uintptr_t Creator = 0x99f9f50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8832000;
         inline constexpr uintptr_t VTableRva = 0x7511558;
    }

    namespace FriendService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a27b40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fedb8;
         inline constexpr uintptr_t VTableRva = 0x7465a58;
    }

    namespace FunctionDescriptor {
         inline constexpr uintptr_t Function = 0xb0;
    }

    namespace Functions {
         inline constexpr uintptr_t GlobalCollectGarbage = 0x2132cb0;
         inline constexpr uintptr_t GlobalDelay = 0x2133580;
         inline constexpr uintptr_t GlobalElapsedTime = 0x2133cb0;
         inline constexpr uintptr_t GlobalGetFenv = 0x2137320;
         inline constexpr uintptr_t GlobalLoadstring = 0x2133d30;
         inline constexpr uintptr_t GlobalPluginManager = 0x21343f0;
         inline constexpr uintptr_t GlobalPrint = 0x2134910;
         inline constexpr uintptr_t GlobalPrintIdentity = 0x2134930;
         inline constexpr uintptr_t GlobalRequire = 0x2134a30;
         inline constexpr uintptr_t GlobalSetFenv = 0x2137460;
         inline constexpr uintptr_t GlobalSettings = 0x2135000;
         inline constexpr uintptr_t GlobalSpawn = 0x21354e0;
         inline constexpr uintptr_t GlobalStats = 0x2135bf0;
         inline constexpr uintptr_t GlobalTick = 0x2136160;
         inline constexpr uintptr_t GlobalTime = 0x21361e0;
         inline constexpr uintptr_t GlobalUserSettings = 0x21363d0;
         inline constexpr uintptr_t GlobalVersion = 0x2136830;
         inline constexpr uintptr_t GlobalWait = 0x2136920;
         inline constexpr uintptr_t GlobalWarn = 0x2136b00;
    }

    namespace GamePassService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a80190;
         inline constexpr uintptr_t TypeDescriptorRva = 0x878c510;
         inline constexpr uintptr_t VTableRva = 0x73ec3c8;
    }

    namespace GamepadService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a02f70;
         inline constexpr uintptr_t GamepadCursorEnabled = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88209f0;
         inline constexpr uintptr_t VTableRva = 0x74c2af0;
    }

    namespace GenerationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a6be70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8850218;
         inline constexpr uintptr_t VTableRva = 0x7541080;
    }

    namespace GenericChallengeService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a27200;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8807a20;
         inline constexpr uintptr_t VTableRva = 0x748cb70;
    }

    namespace GeometryD3D11 {
         inline constexpr uintptr_t VTableRva = 0x744f8d0;
    }

    namespace GetHit {
         inline constexpr uintptr_t FallbackOriginalGetterRva = 0xa17930;
         inline constexpr uintptr_t GetImplPtrRva = 0x896b9d8;
         inline constexpr uintptr_t GetImplPtrRva2 = 0x896c3a8;
    }

    namespace GroupService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a26890;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88078c0;
         inline constexpr uintptr_t VTableRva = 0x748c790;
    }

    namespace GuiBase {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x865ac68;
         inline constexpr uintptr_t VTableRva = 0x750b548;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace GuiBase2d {
         inline constexpr uintptr_t BaseClassRva = 0x865ac68;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8774440;
         inline constexpr uintptr_t VTableRva = 0x74f77e8;
    }

    namespace GuiBase3d {
         inline constexpr uintptr_t BaseClassRva = 0x865ac68;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87feb08;
         inline constexpr uintptr_t VTableRva = 0x75111a8;
    }

    namespace GuiButton {
         inline constexpr uintptr_t BaseClassRva = 0x8824820;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8830e88;
         inline constexpr uintptr_t VTableRva = 0x7510258;
    }

    namespace GuiLabel {
         inline constexpr uintptr_t BaseClassRva = 0x8824820;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882f340;
         inline constexpr uintptr_t VTableRva = 0x74fc6a8;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BaseClassRva = 0x8774440;
         inline constexpr uintptr_t BorderColor3 = 0x2e4;
         inline constexpr uintptr_t BorderMode = 0x300;
         inline constexpr uintptr_t BorderSizePixel = 0x304;
         inline constexpr uintptr_t ClipsDescendants = 0x341;
         inline constexpr uintptr_t GuiState = 0x310;
         inline constexpr uintptr_t Image = 0x670;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
         inline constexpr uintptr_t Interactable = 0x343;
         inline constexpr uintptr_t LayoutOrder = 0x314;
         inline constexpr uintptr_t Position = 0x2a8;
         inline constexpr uintptr_t RichText = 0x7d0;
         inline constexpr uintptr_t Rotation = 0xd0;
         inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Text = 0xa38;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8824820;
         inline constexpr uintptr_t VTableRva = 0x74fd240;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace GuiService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t CoreUISafeAreaInsetBottomRight = 0x100;
         inline constexpr uintptr_t CoreUISafeAreaInsetTopLeft = 0x108;
         inline constexpr uintptr_t FullscreenViewport = 0xd0;
         inline constexpr uintptr_t GuiNavigationEnabled = 0x134;
         inline constexpr uintptr_t HardwareSafeAreaInsetBottomRight = 0x110;
         inline constexpr uintptr_t HardwareSafeAreaInsetTopLeft = 0x118;
         inline constexpr uintptr_t MenuIsOpen = 0x135;
         inline constexpr uintptr_t ScreenContextRawScreenScale = 0x12c;
         inline constexpr uintptr_t ScreenContextTopbarInset = 0xe0;
         inline constexpr uintptr_t TouchControlsEnabled = 0x136;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882e8b8;
         inline constexpr uintptr_t VTableRva = 0x74f7090;
         inline constexpr uintptr_t ViewportSizeInMM = 0x120;
    }

    namespace GuidRegistryService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880b1f8;
         inline constexpr uintptr_t VTableRva = 0x749b178;
    }

    namespace HSRDataContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8777618;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b0640;
         inline constexpr uintptr_t VTableRva = 0x7418180;
    }

    namespace HandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x87fe9b0;
         inline constexpr uintptr_t CFrame = 0x100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe5a0;
         inline constexpr uintptr_t VTableRva = 0x7463800;
    }

    namespace HapticService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a25f00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88213c8;
         inline constexpr uintptr_t VTableRva = 0x74c5bb0;
    }

    namespace HeapProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a6b9c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87c2490;
         inline constexpr uintptr_t VTableRva = 0x74310c0;
    }

    namespace HeatmapService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a255c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881d8d8;
         inline constexpr uintptr_t VTableRva = 0x74b9f48;
    }

    namespace Highlight {
         inline constexpr uintptr_t Adornee = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a250d0;
         inline constexpr uintptr_t DepthMode = 0xc8;
         inline constexpr uintptr_t Enabled = 0xdc;
         inline constexpr uintptr_t FillColor = 0xb0;
         inline constexpr uintptr_t FillTransparency = 0xcc;
         inline constexpr uintptr_t LineThickness = 0xd0;
         inline constexpr uintptr_t OutlineColor = 0xbc;
         inline constexpr uintptr_t OutlineTransparency = 0xd4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8827c60;
         inline constexpr uintptr_t VTableRva = 0x74dc530;
    }

    namespace HttpRbxApiService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a24780;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8821de0;
         inline constexpr uintptr_t VTableRva = 0x74c86c8;
    }

    namespace HttpService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a242e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8821868;
         inline constexpr uintptr_t VTableRva = 0x74c7ef8;
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t BodyPartsCollidableOnDeath = 0x1cf;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraMaxDistance = 0x164;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t Creator = 0x9a6b020;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t FinishedState = 0x1d2;
         inline constexpr uintptr_t FloorMaterial = 0x178;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
         inline constexpr uintptr_t InternalAvatarRulesRootPartSize = 0x11c;
         inline constexpr uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody = 0x1d3;
         inline constexpr uintptr_t InternalBodyScale = 0x128;
         inline constexpr uintptr_t InternalOriginalHipHeight = 0x194;
         inline constexpr uintptr_t IsWalking = 0xa3e;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t MoveToPoint = 0x158;
         inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
         inline constexpr uintptr_t NameOcclusion = 0x1ac;
         inline constexpr uintptr_t PlatformStand = 0x1d5;
         inline constexpr uintptr_t PlatformStatePointer = 0x8a8;
         inline constexpr uintptr_t RequiresNeck = 0x1d6;
         inline constexpr uintptr_t RigType = 0x1b8;
         inline constexpr uintptr_t SeatPart = 0xf0;
         inline constexpr uintptr_t Sit = 0x1d7;
         inline constexpr uintptr_t Strafe = 0x1d8;
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87ad838;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t VTableRva = 0x740ddb0;
         inline constexpr uintptr_t WalkDirection = 0x14c;
         inline constexpr uintptr_t WalkTimer = 0x3e8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
    }

    namespace HumanoidController {
         inline constexpr uintptr_t BaseClassRva = 0x8800498;
         inline constexpr uintptr_t Creator = 0x9a24090;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8800538;
         inline constexpr uintptr_t VTableRva = 0x746c4a8;
    }

    namespace HumanoidDescription {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t BodyTypeScale = 0x120;
         inline constexpr uintptr_t ClimbAnimation = 0xc0;
         inline constexpr uintptr_t Creator = 0x9a6b2c0;
         inline constexpr uintptr_t Face = 0xc8;
         inline constexpr uintptr_t FallAnimation = 0xd0;
         inline constexpr uintptr_t GraphicTShirt = 0xd8;
         inline constexpr uintptr_t HeadScale = 0x128;
         inline constexpr uintptr_t IdleAnimation = 0xe0;
         inline constexpr uintptr_t JumpAnimation = 0xe8;
         inline constexpr uintptr_t Pants = 0xf8;
         inline constexpr uintptr_t RunAnimation = 0x100;
         inline constexpr uintptr_t Shirt = 0x108;
         inline constexpr uintptr_t SwimAnimation = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87ad088;
         inline constexpr uintptr_t VTableRva = 0x740d4c0;
         inline constexpr uintptr_t WalkAnimation = 0x118;
    }

    namespace IXPService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a221e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8806578;
         inline constexpr uintptr_t VTableRva = 0x7487cb0;
    }

    namespace ImageButton {
         inline constexpr uintptr_t BaseClassRva = 0x8830e88;
         inline constexpr uintptr_t Creator = 0x99f88e0;
         inline constexpr uintptr_t ImageRectOffset = 0xaa4;
         inline constexpr uintptr_t ImageRectSize = 0xaac;
         inline constexpr uintptr_t SliceScale = 0xac0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8831d40;
         inline constexpr uintptr_t VTableRva = 0x750fb48;
    }

    namespace ImageLabel {
         inline constexpr uintptr_t BaseClassRva = 0x882f340;
         inline constexpr uintptr_t ContentImageSize = 0x7bc;
         inline constexpr uintptr_t Creator = 0x99f8690;
         inline constexpr uintptr_t Image = 0x670;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
         inline constexpr uintptr_t ImageRectSize = 0x7cc;
         inline constexpr uintptr_t ImageTransparency = 0x7d4;
         inline constexpr uintptr_t SliceCenter = 0x790;
         inline constexpr uintptr_t SliceScale = 0x7e0;
         inline constexpr uintptr_t TileSize = 0x7a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8831c98;
         inline constexpr uintptr_t VTableRva = 0x750e7b8;
    }

    namespace InsertService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a23500;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8812898;
         inline constexpr uintptr_t VTableRva = 0x74ae030;
    }

    namespace Instance {
         inline constexpr uintptr_t BaseClassRva = 0x8624f30;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassByName = 0x152ea20;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t Clone = 0x150a370;
         inline constexpr uintptr_t CloneSlot = 0x0;
         inline constexpr uintptr_t CreatorFromClass = 0x388ea00;
         inline constexpr uintptr_t Creator_create = 0x0;
         inline constexpr uintptr_t Creator_isCreatable = 0x10;
         inline constexpr uintptr_t Ctrl = 0x10;
         inline constexpr uintptr_t Flags = 0x94;
         inline constexpr uintptr_t FromExisting = 0x205c8b0;
         inline constexpr uintptr_t GetAttribute = 0x1da3b60;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t New = 0x205b7f0;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t SetAttribute = 0x1da2300;
         inline constexpr uintptr_t SetParent = 0x1d9b7d0;
         inline constexpr uintptr_t Tags = 0x0;
         inline constexpr uintptr_t This = 0x8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86069f8;
         inline constexpr uintptr_t VTableRva = 0x74277e8;
    }

    namespace IntValue {
         inline constexpr uintptr_t BaseClassRva = 0x86a4068;
         inline constexpr uintptr_t Creator = 0x9a49170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882d3c0;
         inline constexpr uintptr_t VTableRva = 0x74f2220;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace JointInstance {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87228f0;
         inline constexpr uintptr_t VTableRva = 0x739c570;
    }

    namespace JointsService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8722450;
         inline constexpr uintptr_t VTableRva = 0x73991d8;
    }

    namespace KeyboardService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8820f68;
         inline constexpr uintptr_t VTableRva = 0x74c44d0;
    }

    namespace KeyframeSequenceProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87a9cf0;
         inline constexpr uintptr_t VTableRva = 0x7404d00;
    }

    namespace LRUHolder {
         inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LRUNode {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t CachedItem = 0x38;
         inline constexpr uintptr_t Next = 0x0;
    }

    namespace Lighting {
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Brightness = 0x104;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xc4;
         inline constexpr uintptr_t ColorShift_Top = 0xd0;
         inline constexpr uintptr_t Creator = 0x9a21f40;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c;
         inline constexpr uintptr_t ExposureCompensation = 0x110;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x118;
         inline constexpr uintptr_t FogStart = 0x11c;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t GradientBottom = 0x180;
         inline constexpr uintptr_t GradientTop = 0x140;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t MoonPosition = 0x174;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t Outlines = 0x135;
         inline constexpr uintptr_t PrioritizeLightingQuality = 0x136;
         inline constexpr uintptr_t ShadowSoftness = 0x12c;
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t SunPosition = 0x168;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88063b8;
         inline constexpr uintptr_t VTableRva = 0x74878d0;
    }

    namespace LightingParameters {
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t SkyAmbient = 0x140;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t TrueMoonPosition = 0x174;
         inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LineHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x87fe5a0;
         inline constexpr uintptr_t Creator = 0x9a21aa0;
         inline constexpr uintptr_t Thickness = 0x194;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe778;
         inline constexpr uintptr_t VTableRva = 0x7462ad0;
    }

    namespace LinkingService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b5f4b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88657c8;
         inline constexpr uintptr_t VTableRva = 0x7557c40;
    }

    namespace LocalScript {
         inline constexpr uintptr_t BaseClassRva = 0x87bf450;
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t Creator = 0x9a6a6e0;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87c2340;
         inline constexpr uintptr_t VTableRva = 0x7430738;
    }

    namespace LocalStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882b308;
         inline constexpr uintptr_t VTableRva = 0x74ed408;
    }

    namespace LocalizationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a81120;
         inline constexpr uintptr_t ShouldUseCloudTable = 0x121;
         inline constexpr uintptr_t ShouldUseImageLocalizationTable = 0x122;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8795cb0;
         inline constexpr uintptr_t VTableRva = 0x73f2570;
    }

    namespace LocalizationTable {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a80e80;
         inline constexpr uintptr_t SourceLocaleId = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8794da8;
         inline constexpr uintptr_t VTableRva = 0x73f1928;
    }

    namespace LodDataService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a21560;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88062b8;
         inline constexpr uintptr_t VTableRva = 0x7486c40;
    }

    namespace LogService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a20e60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88125b8;
         inline constexpr uintptr_t VTableRva = 0x74ad8b0;
    }

    namespace LuaB {
         inline constexpr uintptr_t LuaBAssert = 0x2499840;
         inline constexpr uintptr_t LuaBError = 0x2494b90;
         inline constexpr uintptr_t LuaBGcinfo = 0x2497830;
         inline constexpr uintptr_t LuaBGetFenv = 0x2496660;
         inline constexpr uintptr_t LuaBGetMetatable = 0x2495ac0;
         inline constexpr uintptr_t LuaBNewProxy = 0x249a430;
         inline constexpr uintptr_t LuaBNext = 0x2498d60;
         inline constexpr uintptr_t LuaBPrint = 0x2494740;
         inline constexpr uintptr_t LuaBRawEqual = 0x2496950;
         inline constexpr uintptr_t LuaBRawGet = 0x2496a60;
         inline constexpr uintptr_t LuaBRawLen = 0x2497790;
         inline constexpr uintptr_t LuaBRawSet = 0x2496fe0;
         inline constexpr uintptr_t LuaBSelect = 0x24998f0;
         inline constexpr uintptr_t LuaBSetFenv = 0x2496720;
         inline constexpr uintptr_t LuaBSetMetatable = 0x2495c40;
         inline constexpr uintptr_t LuaBTonumber = 0x2494800;
         inline constexpr uintptr_t LuaBTostring = 0x249a3d0;
         inline constexpr uintptr_t LuaBType = 0x2497850;
         inline constexpr uintptr_t LuaBTypeof = 0x24982e0;
    }

    namespace LuaCoroutine {
         inline constexpr uintptr_t Create = 0x24c6db0;
         inline constexpr uintptr_t Finally = 0x24c8a90;
         inline constexpr uintptr_t IsYieldable = 0x24c7670;
         inline constexpr uintptr_t Running = 0x24c7600;
         inline constexpr uintptr_t Status = 0x24c5aa0;
         inline constexpr uintptr_t Wrap = 0x24c7330;
         inline constexpr uintptr_t Yield = 0x24c75a0;
    }

    namespace LuaSourceContainer {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87beeb8;
         inline constexpr uintptr_t VTableRva = 0x742bd60;
    }

    namespace LuaState {
         inline constexpr uintptr_t Base = 0x20;
         inline constexpr uintptr_t CiTop = 0x18;
         inline constexpr uintptr_t Stack = 0x40;
         inline constexpr uintptr_t Top = 0x38;
    }

    namespace Luau {
         inline constexpr uintptr_t CallInfoTop = 0x18;
         inline constexpr uintptr_t StateBase = 0x20;
         inline constexpr uintptr_t StateTop = 0x38;
         inline constexpr uintptr_t TString_Data = 0x18;
         inline constexpr uintptr_t TString_Hash = 0x10;
         inline constexpr uintptr_t TString_Length = 0x14;
         inline constexpr uintptr_t TString_Tag = 0x1;
         inline constexpr uintptr_t TValueSize = 0x10;
         inline constexpr uintptr_t TValue_Size = 0x10;
         inline constexpr uintptr_t TValue_Tag = 0x8;
         inline constexpr uintptr_t TValue_TagNumber = 0x3;
         inline constexpr uintptr_t TValue_TagString = 0x5;
         inline constexpr uintptr_t TValue_TagTable = 0x6;
         inline constexpr uintptr_t TValue_Value = 0x0;
         inline constexpr uintptr_t collectgarbage_wrap = 0x2132cb0;
         inline constexpr uintptr_t loadstring = 0x2133d30;
         inline constexpr uintptr_t luaB_assert = 0x2499840;
         inline constexpr uintptr_t luaB_error = 0x2494b90;
         inline constexpr uintptr_t luaB_gcinfo = 0x2497830;
         inline constexpr uintptr_t luaB_getfenv = 0x2496660;
         inline constexpr uintptr_t luaB_getmetatable = 0x2495ac0;
         inline constexpr uintptr_t luaB_newproxy = 0x249a430;
         inline constexpr uintptr_t luaB_next = 0x2498d60;
         inline constexpr uintptr_t luaB_print = 0x2494740;
         inline constexpr uintptr_t luaB_rawequal = 0x2496950;
         inline constexpr uintptr_t luaB_rawget = 0x2496a60;
         inline constexpr uintptr_t luaB_rawlen = 0x2497790;
         inline constexpr uintptr_t luaB_rawset = 0x2496fe0;
         inline constexpr uintptr_t luaB_select = 0x24998f0;
         inline constexpr uintptr_t luaB_setfenv = 0x2496720;
         inline constexpr uintptr_t luaB_setmetatable = 0x2495c40;
         inline constexpr uintptr_t luaB_tonumber = 0x2494800;
         inline constexpr uintptr_t luaB_tostring = 0x249a3d0;
         inline constexpr uintptr_t luaB_type = 0x2497850;
         inline constexpr uintptr_t luaB_typeof = 0x24982e0;
         inline constexpr uintptr_t lua_checkstack = 0x1f64740;
         inline constexpr uintptr_t print_wrap = 0x2134910;
         inline constexpr uintptr_t require = 0x2134a30;
    }

    namespace LuauObject {
         inline constexpr uintptr_t page_block = 0x24;
         inline constexpr uintptr_t page_data = 0x40;
         inline constexpr uintptr_t page_size = 0x20;
    }

    namespace MarketplaceService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a7ff40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x878baa0;
         inline constexpr uintptr_t VTableRva = 0x73eb4b0;
    }

    namespace MaterialColors {
         inline constexpr uintptr_t Asphalt = 0x30;
         inline constexpr uintptr_t Basalt = 0x27;
         inline constexpr uintptr_t Brick = 0xf;
         inline constexpr uintptr_t Cobblestone = 0x33;
         inline constexpr uintptr_t Concrete = 0xc;
         inline constexpr uintptr_t CrackedLava = 0x2d;
         inline constexpr uintptr_t Glacier = 0x1b;
         inline constexpr uintptr_t Grass = 0x6;
         inline constexpr uintptr_t Ground = 0x2a;
         inline constexpr uintptr_t Ice = 0x36;
         inline constexpr uintptr_t LeafyGrass = 0x39;
         inline constexpr uintptr_t Limestone = 0x3f;
         inline constexpr uintptr_t Mud = 0x24;
         inline constexpr uintptr_t Pavement = 0x42;
         inline constexpr uintptr_t Rock = 0x18;
         inline constexpr uintptr_t Salt = 0x3c;
         inline constexpr uintptr_t Sand = 0x12;
         inline constexpr uintptr_t Sandstone = 0x21;
         inline constexpr uintptr_t Slate = 0x9;
         inline constexpr uintptr_t Snow = 0x1e;
         inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MaterialLayer {
         inline constexpr uintptr_t ColorData = 0x24;
         inline constexpr uintptr_t FillModeByte = 0x11;
         inline constexpr uintptr_t Flags2 = 0x20;
         inline constexpr uintptr_t MatFlags = 0x18;
         inline constexpr uintptr_t Param = 0x1c;
         inline constexpr uintptr_t Stride = 0x88;
    }

    namespace MaterialService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a209c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8806018;
         inline constexpr uintptr_t VTableRva = 0x7485f70;
    }

    namespace MaterialVariant {
         inline constexpr uintptr_t Value = 0x0;
    }

    namespace MemEnforcedLRUCache {
         inline constexpr uintptr_t Head = 0x8;
    }

    namespace MemStorageConnection {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882c150;
         inline constexpr uintptr_t VTableRva = 0x74ecc38;
    }

    namespace MemStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a07400;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882c090;
         inline constexpr uintptr_t VTableRva = 0x74eceb0;
    }

    namespace MeshContentProvider {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t BaseClassRva = 0x8777618;
         inline constexpr uintptr_t Cache = 0xc0;
         inline constexpr uintptr_t LRUCache = 0x20;
         inline constexpr uintptr_t LRUHolder = 0xc0;
         inline constexpr uintptr_t Load = 0x0;
         inline constexpr uintptr_t MeshData = 0x40;
         inline constexpr uintptr_t Preload = 0x0;
         inline constexpr uintptr_t Request = 0x0;
         inline constexpr uintptr_t ToMeshData = 0x40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8778688;
         inline constexpr uintptr_t VTableRva = 0x73e14b8;
    }

    namespace MeshData {
         inline constexpr uintptr_t FaceEnd = 0x38;
         inline constexpr uintptr_t FaceStart = 0x30;
         inline constexpr uintptr_t VertexEnd = 0x8;
         inline constexpr uintptr_t VertexStart = 0x0;
    }

    namespace MeshPart {
         inline constexpr uintptr_t BaseClassRva = 0x8720580;
         inline constexpr uintptr_t Creator = 0x9a52240;
         inline constexpr uintptr_t JointOffset = 0x368;
         inline constexpr uintptr_t MeshContent = 0x300;
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t MeshSize = 0x208;
         inline constexpr uintptr_t RenderFidelity = 0x374;
         inline constexpr uintptr_t Texture = 0x340;
         inline constexpr uintptr_t TextureContent = 0x330;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8722250;
         inline constexpr uintptr_t VTableRva = 0x7397c78;
         inline constexpr uintptr_t VertexCount = 0x378;
    }

    namespace MessageBusService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a82170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8798540;
         inline constexpr uintptr_t VTableRva = 0x73f4f70;
    }

    namespace MicroProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a69d50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8850830;
         inline constexpr uintptr_t VTableRva = 0x7542548;
    }

    namespace Misc {
         inline constexpr uintptr_t Adornee = 0xd8;
         inline constexpr uintptr_t AnimationId = 0xa8;
         inline constexpr uintptr_t PrintIdentity = 0x2134930;
         inline constexpr uintptr_t StringLength = 0x10;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Model {
         inline constexpr uintptr_t BaseClassRva = 0x8607380;
         inline constexpr uintptr_t Creator = 0x9a51f00;
         inline constexpr uintptr_t ModelMeshData = 0xe0;
         inline constexpr uintptr_t PrimaryPart = 0x258;
         inline constexpr uintptr_t Scale = 0x144;
         inline constexpr uintptr_t SlimHash = 0xe8;
         inline constexpr uintptr_t SlimNormalizationData = 0xf0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86f5e90;
         inline constexpr uintptr_t VTableRva = 0x74a73e0;
         inline constexpr uintptr_t WorldPivotData = 0xf8;
    }

    namespace ModerationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a1f020;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8804f08;
         inline constexpr uintptr_t VTableRva = 0x7482a00;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t BaseClassRva = 0x87beeb8;
         inline constexpr uintptr_t ByteCode = 0x120;
         inline constexpr uintptr_t Creator = 0x9a69b00;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x348;
         inline constexpr uintptr_t IsCoreScript = 0x95;
         inline constexpr uintptr_t LinkedSource = 0x100;
         inline constexpr uintptr_t Source = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87c1e48;
         inline constexpr uintptr_t VTableRva = 0x742f908;
    }

    namespace Motor {
         inline constexpr uintptr_t BaseClassRva = 0x87228f0;
         inline constexpr uintptr_t Creator = 0x9a51810;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8722860;
         inline constexpr uintptr_t VTableRva = 0x739b4c0;
    }

    namespace Motor6D {
         inline constexpr uintptr_t BaseClassRva = 0x8722860;
         inline constexpr uintptr_t Creator = 0x9a51cb0;
         inline constexpr uintptr_t EnableSkinning = 0x198;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87228c8;
         inline constexpr uintptr_t VTableRva = 0x739b880;
    }

    namespace MouseHit {
         inline constexpr uintptr_t GetImplHit = 0x896b9d8;
         inline constexpr uintptr_t GetImplHitLegacy = 0x896c3a8;
         inline constexpr uintptr_t Getter = 0xa17930;
    }

    namespace MouseService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a01de0;
         inline constexpr uintptr_t InputObject = 0xe8;
         inline constexpr uintptr_t InputObject2 = 0xf8;
         inline constexpr uintptr_t MousePosition = 0xbc;
         inline constexpr uintptr_t Sensitivity = 0x214;
         inline constexpr uintptr_t SensitivityPointer = 0x0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8820dd8;
         inline constexpr uintptr_t VTableRva = 0x74c35a0;
    }

    namespace NetworkClient {
         inline constexpr uintptr_t BaseClassRva = 0x88460c8;
         inline constexpr uintptr_t Creator = 0x9afa760;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8846048;
         inline constexpr uintptr_t VTableRva = 0x7535908;
    }

    namespace NoCollisionConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a51570;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8606ea8;
         inline constexpr uintptr_t VTableRva = 0x7396c20;
    }

    namespace NonReplicatedCSGDictionaryService {
         inline constexpr uintptr_t BaseClassRva = 0x8812950;
         inline constexpr uintptr_t Creator = 0x99ffd30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881f040;
         inline constexpr uintptr_t VTableRva = 0x74bc508;
    }

    namespace NotificationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x860c8c8;
         inline constexpr uintptr_t VTableRva = 0x7481e58;
    }

    namespace NumberValue {
         inline constexpr uintptr_t BaseClassRva = 0x86a4068;
         inline constexpr uintptr_t Creator = 0x9a48f20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882d340;
         inline constexpr uintptr_t VTableRva = 0x74f1d30;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Object {
         inline constexpr uintptr_t BaseClassRva = 0x8624ef8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8624f30;
         inline constexpr uintptr_t VTableRva = 0x7426cf8;
    }

    namespace ObjectValue {
         inline constexpr uintptr_t BaseClassRva = 0x86a4068;
         inline constexpr uintptr_t Creator = 0x9a48c80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882d1c0;
         inline constexpr uintptr_t VTableRva = 0x74f10f8;
         inline constexpr uintptr_t Value = 0xa8;
    }

    namespace PVAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x87feb08;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe9b0;
         inline constexpr uintptr_t VTableRva = 0x749d918;
    }

    namespace PVInstance {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8607380;
         inline constexpr uintptr_t VTableRva = 0x7396718;
    }

    namespace Packages {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a68f10;
         inline constexpr uintptr_t IsDehydrated = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880b070;
         inline constexpr uintptr_t VTableRva = 0x749a710;
    }

    namespace Pants {
         inline constexpr uintptr_t BaseClassRva = 0x87b0110;
         inline constexpr uintptr_t Creator = 0x9a68cc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87afe08;
         inline constexpr uintptr_t VTableRva = 0x7415ee8;
    }

    namespace Part {
         inline constexpr uintptr_t BaseClassRva = 0x8720b28;
         inline constexpr uintptr_t Creator = 0x9a50e80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8720b08;
         inline constexpr uintptr_t VTableRva = 0x73960d0;
    }

    namespace PartOperation {
         inline constexpr uintptr_t BaseClassRva = 0x8720580;
         inline constexpr uintptr_t Creator = 0x9a510d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8721f80;
         inline constexpr uintptr_t VTableRva = 0x7393200;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x4e8;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Creator = 0x9a1dae0;
         inline constexpr uintptr_t Drag = 0x548;
         inline constexpr uintptr_t Lifetime = 0x50c;
         inline constexpr uintptr_t LightEmission = 0x560;
         inline constexpr uintptr_t LightInfluence = 0x564;
         inline constexpr uintptr_t Rate = 0x570;
         inline constexpr uintptr_t RotSpeed = 0x514;
         inline constexpr uintptr_t Rotation = 0x51c;
         inline constexpr uintptr_t Speed = 0x524;
         inline constexpr uintptr_t SpreadAngle = 0x52c;
         inline constexpr uintptr_t Texture = 0x498;
         inline constexpr uintptr_t TimeScale = 0x584;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fdf20;
         inline constexpr uintptr_t VTableRva = 0x745efc0;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t ZOffset = 0x58c;
    }

    namespace PathfindingService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x99efdb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86384d0;
         inline constexpr uintptr_t VTableRva = 0x72dbfc0;
    }

    namespace PermissionsService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8803fa0;
         inline constexpr uintptr_t VTableRva = 0x7480878;
    }

    namespace PhysicsService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87101c0;
         inline constexpr uintptr_t VTableRva = 0x736f660;
    }

    namespace PlaceSettings {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a68a70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880afe8;
         inline constexpr uintptr_t VTableRva = 0x7499f88;
    }

    namespace PlatformCloudStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b3db70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8860768;
         inline constexpr uintptr_t VTableRva = 0x75545e0;
    }

    namespace PlatformFriendsService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b3ddc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8860c88;
         inline constexpr uintptr_t VTableRva = 0x7554bd0;
    }

    namespace PlatformLibraries {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a1d190;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8803db8;
         inline constexpr uintptr_t VTableRva = 0x7480100;
    }

    namespace Player {
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t AppearanceDidLoad = 0x3fc;
         inline constexpr uintptr_t AutoJumpEnabled = 0x3fd;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t CameraFieldOfView = 0x39c;
         inline constexpr uintptr_t CameraFrustumRequested = 0x3fe;
         inline constexpr uintptr_t CameraMaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t CameraMinZoomDistance = 0x3a4;
         inline constexpr uintptr_t CameraMode = 0x3a8;
         inline constexpr uintptr_t CameraViewportSize = 0x38c;
         inline constexpr uintptr_t CanLoadCharacterAppearance = 0x3ff;
         inline constexpr uintptr_t Character = 0x2d8;
         inline constexpr uintptr_t CharacterAppearanceId = 0x338;
         inline constexpr uintptr_t ChararacterRegionId = 0x380;
         inline constexpr uintptr_t CloudEditCameraCoordinateFrame = 0x350;
         inline constexpr uintptr_t CloudEditPlayerActive = 0x400;
         inline constexpr uintptr_t Creator = 0x9a04170;
         inline constexpr uintptr_t DataComplexityLimit = 0x3b0;
         inline constexpr uintptr_t DataReady = 0x401;
         inline constexpr uintptr_t DevEnableMouseLock = 0x402;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t FollowUserId = 0x340;
         inline constexpr uintptr_t GameplayPaused = 0x403;
         inline constexpr uintptr_t HasRobloxSubscription = 0x404;
         inline constexpr uintptr_t HasVerifiedBadge = 0x405;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t InputLatency = 0x3d4;
         inline constexpr uintptr_t InternalCharacterAppearanceLoaded = 0x406;
         inline constexpr uintptr_t InternalSpawnEffectPlayed = 0x407;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MaximumSimulationRadius = 0x3d8;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Mouse = 0x1360;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t NeedRegionalFallback = 0x408;
         inline constexpr uintptr_t Neutral = 0x409;
         inline constexpr uintptr_t RawJoinData = 0x1a0;
         inline constexpr uintptr_t SimulationRadius = 0x3e8;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t Teleported = 0x40a;
         inline constexpr uintptr_t TeleportedIn = 0x40b;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882a570;
         inline constexpr uintptr_t User = 0xa0;
         inline constexpr uintptr_t UserId = 0xb8;
         inline constexpr uintptr_t VREnabled = 0x40d;
         inline constexpr uintptr_t VTableRva = 0x74e7030;
         inline constexpr uintptr_t VoiceChatVolume = 0x3f8;
    }

    namespace PlayerConfigurer {
         inline constexpr uintptr_t Pointer = 0x99e51a0;
    }

    namespace PlayerEmulatorService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a80c30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8793a50;
         inline constexpr uintptr_t VTableRva = 0x73f0b70;
    }

    namespace PlayerGui {
         inline constexpr uintptr_t BaseClassRva = 0x8831248;
         inline constexpr uintptr_t Creator = 0x99f75b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8831120;
         inline constexpr uintptr_t VTableRva = 0x75077d8;
    }

    namespace PlayerHydrationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a05c60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881d7c0;
         inline constexpr uintptr_t VTableRva = 0x74b9a28;
    }

    namespace PlayerMouse {
         inline constexpr uintptr_t Icon = 0xb0;
         inline constexpr uintptr_t Workspace = 0x138;
    }

    namespace PlayerScripts {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a03f20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882a100;
         inline constexpr uintptr_t VTableRva = 0x74e5c28;
    }

    namespace Players {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882a088;
         inline constexpr uintptr_t VTableRva = 0x74e5988;
    }

    namespace PointsService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a1ca90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8803d00;
         inline constexpr uintptr_t VTableRva = 0x747fc08;
    }

    namespace PolicyService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a809e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8793998;
         inline constexpr uintptr_t VTableRva = 0x73f05f8;
    }

    namespace Primitive {
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t Flags = 0x1be;
         inline constexpr uintptr_t Geometry = 0x210;
         inline constexpr uintptr_t Material = 0x256;
         inline constexpr uintptr_t MaterialType = 0x256;
         inline constexpr uintptr_t Orientation = 0xb0;
         inline constexpr uintptr_t Owner = 0x220;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t PrimitiveFlags = 0x1be;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Size = 0x1c4;
         inline constexpr uintptr_t Validate = 0x6;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x2;
         inline constexpr uintptr_t CanCollide = 0x8;
         inline constexpr uintptr_t CanQuery = 0x20;
         inline constexpr uintptr_t CanTouch = 0x10;
    }

    namespace PropertyDescriptor {
         inline constexpr uintptr_t Accessor = 0xb8;
         inline constexpr uintptr_t Getter = 0x8;
         inline constexpr uintptr_t Name = 0x8;
         inline constexpr uintptr_t Owner = 0x30;
         inline constexpr uintptr_t Setter = 0x10;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x98;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a1c0b0;
         inline constexpr uintptr_t Enabled = 0x13e;
         inline constexpr uintptr_t GamepadKeyCode = 0x124;
         inline constexpr uintptr_t HoldDuration = 0x128;
         inline constexpr uintptr_t InputHoldBegin = 0x36e6990;
         inline constexpr uintptr_t InputHoldEnd = 0x36e6a70;
         inline constexpr uintptr_t KeyCode = 0x12c;
         inline constexpr uintptr_t MaxActivationDistance = 0x130;
         inline constexpr uintptr_t ObjectText = 0xd8;
         inline constexpr uintptr_t RequiresLineOfSight = 0x13f;
         inline constexpr uintptr_t Trigger = 0x36e6440;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8803948;
         inline constexpr uintptr_t VTableRva = 0x747e3b0;
    }

    namespace ProximityPromptService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a1be60;
         inline constexpr uintptr_t Enabled = 0xd0;
         inline constexpr uintptr_t MaxIndicatorsVisible = 0xc8;
         inline constexpr uintptr_t MaxPromptsVisible = 0xcc;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88037e8;
         inline constexpr uintptr_t VTableRva = 0x747dc08;
    }

    namespace RBXtransport {
         inline constexpr uintptr_t AppRTTI = 0x7b91d38;
         inline constexpr uintptr_t ClientDestructor = 0x4189d50;
         inline constexpr uintptr_t ClientRtti = 0x7c1c018;
         inline constexpr uintptr_t ClientVTable = 0x74b6e80;
    }

    namespace RakNet {
         inline constexpr uintptr_t Connect = 0x2e8ce10;
         inline constexpr uintptr_t ConvertItemEnumToString = 0x4ceaa40;
         inline constexpr uintptr_t DeallocatePacket = 0x2eb1840;
         inline constexpr uintptr_t Receive = 0x2e91070;
         inline constexpr uintptr_t Send = 0x2e90a50;
         inline constexpr uintptr_t Shutdown = 0x2e8cfa0;
         inline constexpr uintptr_t Startup = 0x2e8a540;
         inline constexpr uintptr_t VTableRva = 0x744fdf0;
    }

    namespace Raycast {
         inline constexpr uintptr_t BlockCast = 0xe0fb80;
         inline constexpr uintptr_t BoundDescName = 0x8;
         inline constexpr uintptr_t RaycastBoundDesc = 0x8a015b0;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
         inline constexpr uintptr_t RaycastBoundFnRva = 0xe0e4c0;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8a015b0;
    }

    namespace RbxAnalyticsService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a7d910;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8778430;
         inline constexpr uintptr_t VTableRva = 0x73e08e8;
    }

    namespace RecommendationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9af9aa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x884a110;
         inline constexpr uintptr_t VTableRva = 0x753b1a8;
    }

    namespace Reflection {
         inline constexpr uintptr_t ClassDescCreatable = 0x1c4;
         inline constexpr uintptr_t CreatorTable = 0x9a92608;
         inline constexpr uintptr_t EntryValue = 0x8;
         inline constexpr uintptr_t TableEmpty = 0x0;
         inline constexpr uintptr_t TableEnd = 0x8;
         inline constexpr uintptr_t TableStart = 0x0;
         inline constexpr uintptr_t TableStride = 0x10;
    }

    namespace RegionNode {
         inline constexpr uintptr_t Key = 0x10;
         inline constexpr uintptr_t SlotStride = 0x10;
         inline constexpr uintptr_t Slots = 0x68;
    }

    namespace RegionSlot {
         inline constexpr uintptr_t Entry = 0x8;
    }

    namespace RemoteEvent {
         inline constexpr uintptr_t BaseClassRva = 0x88112f8;
         inline constexpr uintptr_t Creator = 0x9a1ab80;
         inline constexpr uintptr_t FireServer = 0x3ac3b20;
         inline constexpr uintptr_t InstanceArgumentMeta0 = 0x9a92700;
         inline constexpr uintptr_t InstanceArgumentMeta1 = 0x99c40e0;
         inline constexpr uintptr_t OnClientEvent = 0x3ac2c10;
         inline constexpr uintptr_t OnServerEvent = 0x3ac2bc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8811f58;
         inline constexpr uintptr_t VTableRva = 0x74ac680;
    }

    namespace RemoteFunction {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a1a930;
         inline constexpr uintptr_t InvokeServer = 0x3b8e9d0;
         inline constexpr uintptr_t OnClientInvoke = 0x3b8f140;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8811e10;
         inline constexpr uintptr_t VTableRva = 0x74ac130;
    }

    namespace RemoteSpy {
         inline constexpr uintptr_t RemoteEventVTableRva = 0x74ac680;
    }

    namespace RenderJob {
         inline constexpr uintptr_t FakeDataModel = 0x38;
         inline constexpr uintptr_t FrameDt = 0xc0;
         inline constexpr uintptr_t FrameDtAlt = 0xb8;
         inline constexpr uintptr_t RealDataModel = 0x1f0;
         inline constexpr uintptr_t RenderView = 0x1e0;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x10;
         inline constexpr uintptr_t LightingValid = 0x0;
         inline constexpr uintptr_t RenderValid = 0x0;
         inline constexpr uintptr_t SkyValid = 0x28d;
         inline constexpr uintptr_t SkyboxValid = 0x28d;
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace ReplicatedFirst {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a1a490;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88035b0;
         inline constexpr uintptr_t VTableRva = 0x747d380;
    }

    namespace ReplicatedStorage {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a06f40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882b6f0;
         inline constexpr uintptr_t VTableRva = 0x74eaa20;
    }

    namespace RigidConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8606e38;
         inline constexpr uintptr_t Creator = 0x9a4f990;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87212c8;
         inline constexpr uintptr_t VTableRva = 0x738d6c8;
    }

    namespace RobloxReplicatedStorage {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a06cf0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882b628;
         inline constexpr uintptr_t VTableRva = 0x74ea7a8;
    }

    namespace RobloxServerStorage {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a06aa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882b550;
         inline constexpr uintptr_t VTableRva = 0x74ea288;
    }

    namespace RobloxString {
         inline constexpr uintptr_t Size = 0x10;
         inline constexpr uintptr_t SsoCapacity = 0xf;
    }

    namespace RtMessagingService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a66180;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87b01a0;
         inline constexpr uintptr_t VTableRva = 0x7417260;
    }

    namespace RunService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t HeartbeatFPS = 0xc8;
         inline constexpr uintptr_t HeartbeatTask = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8811d18;
         inline constexpr uintptr_t VTableRva = 0x74abe20;
    }

    namespace RunningAverageItemDouble {
         inline constexpr uintptr_t BaseClassRva = 0x86b6368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8801d98;
         inline constexpr uintptr_t VTableRva = 0x7474888;
    }

    namespace RunningAverageItemInt {
         inline constexpr uintptr_t BaseClassRva = 0x86b6368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8801a50;
         inline constexpr uintptr_t VTableRva = 0x7474b08;
    }

    namespace RuntimeContentService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a191b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8811a90;
         inline constexpr uintptr_t VTableRva = 0x74ab890;
    }

    namespace RuntimeScriptService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8747dd0;
         inline constexpr uintptr_t VTableRva = 0x73bfd48;
    }

    namespace SafetyService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a65cd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87c46b0;
         inline constexpr uintptr_t VTableRva = 0x74352e0;
    }

    namespace ScreenGui {
         inline constexpr uintptr_t BaseClassRva = 0x87743b8;
         inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
         inline constexpr uintptr_t Creator = 0x99f7110;
         inline constexpr uintptr_t DisplayOrder = 0x508;
         inline constexpr uintptr_t Enabled = 0x260;
         inline constexpr uintptr_t IgnoresTitleBarReservation = 0x515;
         inline constexpr uintptr_t OnTopOfCoreBlur = 0x516;
         inline constexpr uintptr_t ScreenInsets = 0x510;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88315a0;
         inline constexpr uintptr_t VTableRva = 0x750a168;
         inline constexpr uintptr_t ZIndexBehavior = 0x25c;
    }

    namespace ScreenshotHud {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t CloseButtonPosition = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88030b8;
         inline constexpr uintptr_t VTableRva = 0x747ba00;
    }

    namespace Script {
         inline constexpr uintptr_t BaseClassRva = 0x87bef90;
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t Creator = 0x9a650f0;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t Source = 0x170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87bf450;
         inline constexpr uintptr_t VTableRva = 0x742d3a8;
    }

    namespace ScriptContext {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a65a80;
         inline constexpr uintptr_t RequireBypass = 0x0;
         inline constexpr uintptr_t Resume = 0x207bfb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87befb8;
         inline constexpr uintptr_t VTable = 0x742c370;
         inline constexpr uintptr_t VTableRva = 0x742c370;
    }

    namespace ScriptProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a65340;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87bf4d0;
         inline constexpr uintptr_t VTableRva = 0x742d928;
    }

    namespace ScriptRegistrationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a64ea0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87bf418;
         inline constexpr uintptr_t VTableRva = 0x742cd60;
    }

    namespace ScriptService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87441b0;
         inline constexpr uintptr_t VTableRva = 0x73bdcd8;
    }

    namespace ScrollingFrame {
         inline constexpr uintptr_t BaseClassRva = 0x8824820;
         inline constexpr uintptr_t Creator = 0x99f6ec0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8831418;
         inline constexpr uintptr_t VTableRva = 0x7508478;
    }

    namespace Seat {
         inline constexpr uintptr_t BaseClassRva = 0x8720b08;
         inline constexpr uintptr_t Creator = 0x9a4e8c0;
         inline constexpr uintptr_t Occupant = 0x200;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8721008;
         inline constexpr uintptr_t VTableRva = 0x738ba98;
    }

    namespace Selection {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t ShowActiveInstanceHighlight = 0xb4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x860c5f8;
         inline constexpr uintptr_t VTableRva = 0x74616f0;
    }

    namespace ServiceProvider {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x860a908;
         inline constexpr uintptr_t VTableRva = 0x7452178;
    }

    namespace SessionService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x99f1110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x863af88;
         inline constexpr uintptr_t VTableRva = 0x72dea48;
    }

    namespace SharedTableRegistry {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a64770;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87bf2e8;
         inline constexpr uintptr_t VTableRva = 0x742c5f0;
    }

    namespace Shirt {
         inline constexpr uintptr_t BaseClassRva = 0x87b0110;
         inline constexpr uintptr_t Creator = 0x9a642d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87afe28;
         inline constexpr uintptr_t VTableRva = 0x74161a0;
    }

    namespace Signals {
         inline constexpr uintptr_t Disconnect = 0x1f6c6e0;
         inline constexpr uintptr_t FireMouseClick = 0xf8;
         inline constexpr uintptr_t FireMouseHoverEnter = 0x108;
         inline constexpr uintptr_t FireMouseHoverLeave = 0x110;
         inline constexpr uintptr_t FireRightMouseClick = 0x100;
         inline constexpr uintptr_t IsLegalSendEvent = 0x4357880;
    }

    namespace Sky {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t CelestialBodiesShown = 0x238;
         inline constexpr uintptr_t Creator = 0x9a16ba0;
         inline constexpr uintptr_t DrawSkyEnv = 0x3e56e10;
         inline constexpr uintptr_t MoonAngularSize = 0x22c;
         inline constexpr uintptr_t MoonTextureId = 0xb0;
         inline constexpr uintptr_t SkyboxBk = 0xe0;
         inline constexpr uintptr_t SkyboxDn = 0x110;
         inline constexpr uintptr_t SkyboxFt = 0x140;
         inline constexpr uintptr_t SkyboxLf = 0x170;
         inline constexpr uintptr_t SkyboxOrientation = 0x220;
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230;
         inline constexpr uintptr_t SunAngularSize = 0x234;
         inline constexpr uintptr_t SunTextureId = 0x200;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8827828;
         inline constexpr uintptr_t VTableRva = 0x74daa58;
    }

    namespace SlimAnimationReplicationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a166b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8802700;
         inline constexpr uintptr_t VTableRva = 0x74778a8;
    }

    namespace SlimContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8777618;
         inline constexpr uintptr_t Creator = 0x9a7d220;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87776f0;
         inline constexpr uintptr_t VTableRva = 0x73df708;
    }

    namespace SlimReplicationService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a16210;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88025a0;
         inline constexpr uintptr_t VTableRva = 0x7476ed8;
    }

    namespace SmoothClusterGeometry {
         inline constexpr uintptr_t GridOld = 0x48;
         inline constexpr uintptr_t RegionCount = 0xb0;
         inline constexpr uintptr_t Regions = 0xa8;
    }

    namespace Snap {
         inline constexpr uintptr_t BaseClassRva = 0x87228f0;
         inline constexpr uintptr_t Creator = 0x9a4ded0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87227c8;
         inline constexpr uintptr_t VTableRva = 0x739c810;
    }

    namespace SocialService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a158d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88118f8;
         inline constexpr uintptr_t VTableRva = 0x74aab50;
    }

    namespace SolidModelContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8777618;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8801fc0;
         inline constexpr uintptr_t VTableRva = 0x7475ce0;
    }

    namespace Sound {
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x114;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a5a150;
         inline constexpr uintptr_t IsPlaying = 0x118;
         inline constexpr uintptr_t LoopRegion = 0xe8;
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t MinDistance = 0x104;
         inline constexpr uintptr_t PlayOnRemove = 0x116;
         inline constexpr uintptr_t PlaybackRegion = 0x0;
         inline constexpr uintptr_t PlaybackRegionsEnabled = 0x117;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t Playing = 0x118;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t RollOffMode = 0x108;
         inline constexpr uintptr_t SoundGroup = 0xd0;
         inline constexpr uintptr_t SoundId = 0xb0;
         inline constexpr uintptr_t TimePositionReplicator = 0xe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x883bac0;
         inline constexpr uintptr_t VTableRva = 0x751c368;
         inline constexpr uintptr_t Volume = 0x110;
    }

    namespace SoundGroup {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a5a400;
         inline constexpr uintptr_t TypeDescriptorRva = 0x883c498;
         inline constexpr uintptr_t VTableRva = 0x7520958;
         inline constexpr uintptr_t Volume = 0xa0;
    }

    namespace SoundService {
         inline constexpr uintptr_t AcousticSimulationEnabled = 0x160;
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a153b0;
         inline constexpr uintptr_t DiffractionEnabled = 0x161;
         inline constexpr uintptr_t DistanceFactor = 0x14c;
         inline constexpr uintptr_t DopplerScale = 0x150;
         inline constexpr uintptr_t IsNewExpForAudioApiByDefault = 0x162;
         inline constexpr uintptr_t ListenerCFrame = 0x108;
         inline constexpr uintptr_t OcclusionEnabled = 0x163;
         inline constexpr uintptr_t RespectFilteringEnabled = 0x164;
         inline constexpr uintptr_t ReverbEnabled = 0x165;
         inline constexpr uintptr_t RolloffScale = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x883b018;
         inline constexpr uintptr_t VTableRva = 0x751beb8;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8;
         inline constexpr uintptr_t BaseClassRva = 0x8720b08;
         inline constexpr uintptr_t Creator = 0x9a4dc80;
         inline constexpr uintptr_t Duration = 0x1d0;
         inline constexpr uintptr_t Enabled = 0x174;
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
         inline constexpr uintptr_t Neutral = 0x1da;
         inline constexpr uintptr_t TeamColor = 0x1d4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8720c78;
         inline constexpr uintptr_t VTableRva = 0x7387960;
    }

    namespace SpawnerService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8720a60;
         inline constexpr uintptr_t VTableRva = 0x7387640;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t BaseClassRva = 0x881ef60;
         inline constexpr uintptr_t Creator = 0x99ffae0;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881eeb0;
         inline constexpr uintptr_t VTableRva = 0x74bbad8;
    }

    namespace StarterCharacterScripts {
         inline constexpr uintptr_t BaseClassRva = 0x882a298;
         inline constexpr uintptr_t Creator = 0x9a0b830;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882a1c8;
         inline constexpr uintptr_t VTableRva = 0x74e65c8;
    }

    namespace StarterGear {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a145b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8827550;
         inline constexpr uintptr_t VTableRva = 0x74d9308;
    }

    namespace StarterGui {
         inline constexpr uintptr_t BaseClassRva = 0x8831248;
         inline constexpr uintptr_t ProcessUserInput = 0x184;
         inline constexpr uintptr_t ResetPlayerGuiOnSpawn = 0x185;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88310c8;
         inline constexpr uintptr_t VTableRva = 0x7507ff0;
    }

    namespace StarterPack {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8827600;
         inline constexpr uintptr_t VTableRva = 0x74d99d8;
    }

    namespace StarterPlayer {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t CameraMaxZoomDistance = 0xc4;
         inline constexpr uintptr_t CameraMinZoomDistance = 0xc8;
         inline constexpr uintptr_t CharacterJumpHeight = 0xd0;
         inline constexpr uintptr_t CharacterMaxSlopeAngle = 0xd8;
         inline constexpr uintptr_t CharacterWalkSpeed = 0xdc;
         inline constexpr uintptr_t Creator = 0x9a05520;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882a6d0;
         inline constexpr uintptr_t VTableRva = 0x74e73e0;
    }

    namespace StarterPlayerScripts {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a039e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882a298;
         inline constexpr uintptr_t VTableRva = 0x74e6830;
    }

    namespace Stats {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8801e68;
         inline constexpr uintptr_t VTableRva = 0x7473e48;
    }

    namespace StatsItem {
         inline constexpr uintptr_t BaseClassRva = 0x86b6368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x880bc20;
         inline constexpr uintptr_t VTableRva = 0x749e9c8;
         inline constexpr uintptr_t Value = 0x98;
    }

    namespace Status {
         inline constexpr uintptr_t BaseClassRva = 0x86f5e90;
         inline constexpr uintptr_t Creator = 0x9a63be0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87afd28;
         inline constexpr uintptr_t VTableRva = 0x7414db0;
    }

    namespace StringValue {
         inline constexpr uintptr_t BaseClassRva = 0x86a4068;
         inline constexpr uintptr_t Creator = 0x9a487e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882d240;
         inline constexpr uintptr_t VTableRva = 0x74f1380;
    }

    namespace StudioData {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a13c40;
         inline constexpr uintptr_t EnableScriptCollabByDefaultOnLoad = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88019b8;
         inline constexpr uintptr_t VTableRva = 0x7472f50;
    }

    namespace StyleLink {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a861a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87a4718;
         inline constexpr uintptr_t VTableRva = 0x7400a58;
    }

    namespace StyleRule {
         inline constexpr uintptr_t BaseClassRva = 0x87a4480;
         inline constexpr uintptr_t Creator = 0x9a85f50;
         inline constexpr uintptr_t Index = 0x158;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87a4658;
         inline constexpr uintptr_t VTableRva = 0x7400300;
    }

    namespace StyleSheet {
         inline constexpr uintptr_t BaseClassRva = 0x87a4480;
         inline constexpr uintptr_t Creator = 0x9a85d00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87a45d0;
         inline constexpr uintptr_t VTableRva = 0x73ffdf0;
    }

    namespace StylingService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a85a90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87a40f0;
         inline constexpr uintptr_t VTableRva = 0x73ff910;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t BaseClassRva = 0x87fe058;
         inline constexpr uintptr_t Creator = 0x99fe610;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe0d8;
         inline constexpr uintptr_t VTableRva = 0x745f4b0;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x1d8;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Color = 0x1c0;
         inline constexpr uintptr_t ColorMap = 0xb0;
         inline constexpr uintptr_t ColorMapContent = 0xa0;
         inline constexpr uintptr_t Creator = 0x9a139f0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xe0;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc;
         inline constexpr uintptr_t EmissiveTint = 0x1cc;
         inline constexpr uintptr_t MetalnessMap = 0x110;
         inline constexpr uintptr_t NormalMap = 0x140;
         inline constexpr uintptr_t RoughnessMap = 0x170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8801928;
         inline constexpr uintptr_t VTableRva = 0x7472760;
    }

    namespace Task {
         inline constexpr uintptr_t Wait = 0x213d4f0;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t Creator = 0x9a132f0;
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t MaxFPS = 0xb0;
         inline constexpr uintptr_t Pointer = 0x9aae938;
    }

    namespace Team {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t BrickColor = 0xa0;
         inline constexpr uintptr_t Creator = 0x9a12e50;
         inline constexpr uintptr_t Score = 0x9c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88014a8;
         inline constexpr uintptr_t VTableRva = 0x74707b8;
    }

    namespace Teams {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a12c00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8801410;
         inline constexpr uintptr_t VTableRva = 0x7470260;
    }

    namespace TechniqueArray {
         inline constexpr uintptr_t EndOffset = 0x8;
         inline constexpr uintptr_t EntryStride = 0x88;
    }

    namespace TelemetryService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b3e2a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8861e90;
         inline constexpr uintptr_t VTableRva = 0x7555990;
    }

    namespace TeleportService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t CustomizedTeleportUI = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8810f30;
         inline constexpr uintptr_t VTableRva = 0x74a7a70;
    }

    namespace TemporaryCageMeshProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87afa20;
         inline constexpr uintptr_t VTableRva = 0x74146d8;
    }

    namespace Terrain {
         inline constexpr uintptr_t BaseClassRva = 0x86073a8;
         inline constexpr uintptr_t Creator = 0x9a0aef0;
         inline constexpr uintptr_t GrassLength = 0x1d8;
         inline constexpr uintptr_t MaterialColors = 0x4a8;
         inline constexpr uintptr_t SmoothVoxelsUpgraded = 0x1f2;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8811408;
         inline constexpr uintptr_t VTableRva = 0x74a8c10;
         inline constexpr uintptr_t WaterColor = 0x1c8;
         inline constexpr uintptr_t WaterReflectance = 0x1e0;
         inline constexpr uintptr_t WaterTransparency = 0x1e4;
         inline constexpr uintptr_t WaterWaveSize = 0x1e8;
         inline constexpr uintptr_t WaterWaveSpeed = 0x1ec;
    }

    namespace TerrainGrid {
         inline constexpr uintptr_t Grid = 0x238;
         inline constexpr uintptr_t MapHead = 0x30;
         inline constexpr uintptr_t MapSize = 0x38;
         inline constexpr uintptr_t NodeKey = 0x10;
         inline constexpr uintptr_t NodeOctMask = 0x8c;
         inline constexpr uintptr_t NodeRowIndices = 0x20;
         inline constexpr uintptr_t NodeRows = 0x28;
         inline constexpr uintptr_t NodeStride = 0x30;
         inline constexpr uintptr_t SharedRowsRva = 0x966fe70;
    }

    namespace TestService {
         inline constexpr uintptr_t AutoRuns = 0xf8;
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a11460;
         inline constexpr uintptr_t ErrorCount = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88116b8;
         inline constexpr uintptr_t VTableRva = 0x74a99a0;
    }

    namespace TextBox {
         inline constexpr uintptr_t BaseClassRva = 0x8824820;
         inline constexpr uintptr_t Confidential = 0xb59;
         inline constexpr uintptr_t ContentText = 0xa30;
         inline constexpr uintptr_t Creator = 0x99f6280;
         inline constexpr uintptr_t HasFocus = 0xb5a;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xa50;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xa70;
         inline constexpr uintptr_t LocalizedPlaceholderText = 0xa90;
         inline constexpr uintptr_t ManualFocusRelease = 0xb5b;
         inline constexpr uintptr_t OpenTypeFeatures = 0xaf8;
         inline constexpr uintptr_t OverlayNativeInput = 0xb5d;
         inline constexpr uintptr_t ShouldEmitReturnEvents = 0xb5f;
         inline constexpr uintptr_t ShouldEmitTabEvents = 0xb60;
         inline constexpr uintptr_t ShouldEmitUpAndDownArrowEvents = 0xb61;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882f1c8;
         inline constexpr uintptr_t VTableRva = 0x74f8c08;
    }

    namespace TextBoxService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a10fc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8800c80;
         inline constexpr uintptr_t VTableRva = 0x746f3f0;
    }

    namespace TextButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t BaseClassRva = 0x8830e88;
         inline constexpr uintptr_t Confidential = 0xda4;
         inline constexpr uintptr_t ContentText = 0xcb8;
         inline constexpr uintptr_t Creator = 0x99f6030;
         inline constexpr uintptr_t LineHeight = 0xd80;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xcd8;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xcf8;
         inline constexpr uintptr_t LocalizedText = 0xd18;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t OpenTypeFeatures = 0xd60;
         inline constexpr uintptr_t RichText = 0xda5;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Text = 0xd38;
         inline constexpr uintptr_t TextColor3 = 0xd68;
         inline constexpr uintptr_t TextDirection = 0xd88;
         inline constexpr uintptr_t TextScaled = 0xda7;
         inline constexpr uintptr_t TextSize = 0xd8c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd74;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd90;
         inline constexpr uintptr_t TextTransparency = 0xd94;
         inline constexpr uintptr_t TextTruncate = 0xd98;
         inline constexpr uintptr_t TextWrapped = 0xda8;
         inline constexpr uintptr_t TextXAlignment = 0xd9c;
         inline constexpr uintptr_t TextYAlignment = 0xda0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8830f08;
         inline constexpr uintptr_t VTableRva = 0x75057d0;
    }

    namespace TextChannel {
         inline constexpr uintptr_t AddPlayersOnJoin = 0xa8;
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a63490;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8851800;
         inline constexpr uintptr_t VTableRva = 0x7547440;
    }

    namespace TextChatCommand {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a62fa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88516b8;
         inline constexpr uintptr_t VTableRva = 0x7546468;
    }

    namespace TextChatConfigurations {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a62d50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8741e68;
         inline constexpr uintptr_t VTableRva = 0x73bbf40;
    }

    namespace TextChatService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t CreateDefaultTextChannels = 0x1ec;
         inline constexpr uintptr_t Creator = 0x9a62520;
         inline constexpr uintptr_t HasSeenDeprecationDialog = 0x1ed;
         inline constexpr uintptr_t IsLegacyChatDisabled = 0x1ee;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8850ab0;
         inline constexpr uintptr_t VTableRva = 0x75434e0;
    }

    namespace TextLabel {
         inline constexpr uintptr_t BaseClassRva = 0x882f340;
         inline constexpr uintptr_t Confidential = 0xb24;
         inline constexpr uintptr_t ContentText = 0xa38;
         inline constexpr uintptr_t Creator = 0x99f58f0;
         inline constexpr uintptr_t LineHeight = 0xb00;
         inline constexpr uintptr_t LocalizationMatchIdentifier = 0xa58;
         inline constexpr uintptr_t LocalizationMatchedSourceText = 0xa78;
         inline constexpr uintptr_t LocalizedText = 0xa98;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Text = 0xab8;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TextDirection = 0xb08;
         inline constexpr uintptr_t TextScaled = 0xb27;
         inline constexpr uintptr_t TextSize = 0xb0c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xaf4;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb10;
         inline constexpr uintptr_t TextTransparency = 0xb14;
         inline constexpr uintptr_t TextWrapped = 0xb28;
         inline constexpr uintptr_t TextXAlignment = 0xb1c;
         inline constexpr uintptr_t TextYAlignment = 0xb20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882f430;
         inline constexpr uintptr_t VTableRva = 0x74fa610;
    }

    namespace TextService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8830958;
         inline constexpr uintptr_t VTableRva = 0x75040b8;
    }

    namespace TextSource {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t CanSend = 0xe0;
         inline constexpr uintptr_t Creator = 0x9a622d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x860c658;
         inline constexpr uintptr_t UserId = 0xd8;
         inline constexpr uintptr_t VTableRva = 0x7542b00;
    }

    namespace Texture {
         inline constexpr uintptr_t BaseClassRva = 0x8827128;
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Creator = 0x9a108d0;
         inline constexpr uintptr_t StudsPerTileU = 0x2e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88271d0;
         inline constexpr uintptr_t VTableRva = 0x74d7588;
    }

    namespace Textures {
         inline constexpr uintptr_t Decal_Texture = 0x1c8;
         inline constexpr uintptr_t Texture_Texture = 0x1c8;
    }

    namespace ThirdPartyUserService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t HasActiveUser = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x881ed98;
         inline constexpr uintptr_t VTableRva = 0x74bb860;
    }

    namespace TimerService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a10420;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8800a70;
         inline constexpr uintptr_t VTableRva = 0x746e760;
    }

    namespace Tool {
         inline constexpr uintptr_t Activate = 0x3667740;
         inline constexpr uintptr_t BaseClassRva = 0x86f5ca0;
         inline constexpr uintptr_t CanBeDropped = 0x4b0;
         inline constexpr uintptr_t Creator = 0x9a101b0;
         inline constexpr uintptr_t Deactivate = 0x36677f0;
         inline constexpr uintptr_t Enabled = 0x4b1;
         inline constexpr uintptr_t Grip = 0x4a4;
         inline constexpr uintptr_t GripPos = 0x4a4;
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2;
         inline constexpr uintptr_t RequiresHandle = 0x4b3;
         inline constexpr uintptr_t TextureId = 0x358;
         inline constexpr uintptr_t Tooltip = 0x460;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88009a0;
         inline constexpr uintptr_t VTableRva = 0x746dca8;
    }

    namespace TotalCountTimeIntervalItem {
         inline constexpr uintptr_t BaseClassRva = 0x86b6368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8801c50;
         inline constexpr uintptr_t VTableRva = 0x7474d88;
    }

    namespace TouchInputService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8820e88;
         inline constexpr uintptr_t VTableRva = 0x74c3818;
    }

    namespace TouchTransmitter {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a0fd10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8821150;
         inline constexpr uintptr_t VTableRva = 0x74c4d00;
    }

    namespace TraceRouteService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9afb7b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8848b10;
         inline constexpr uintptr_t VTableRva = 0x7539cc0;
    }

    namespace TrackerLodController {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87af9f0;
         inline constexpr uintptr_t VTableRva = 0x74141d0;
    }

    namespace TriangleMesh {
         inline constexpr uintptr_t Data = 0x20;
    }

    namespace TriangleMeshPart {
         inline constexpr uintptr_t BaseClassRva = 0x86073a8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8720580;
         inline constexpr uintptr_t VTableRva = 0x7384930;
    }

    namespace TweenService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88518e0;
         inline constexpr uintptr_t VTableRva = 0x7547920;
    }

    namespace UIAspectRatioConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x882fec0;
         inline constexpr uintptr_t Creator = 0x99f5400;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88308f0;
         inline constexpr uintptr_t VTableRva = 0x7503468;
    }

    namespace UIBase {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882ff58;
         inline constexpr uintptr_t VTableRva = 0x7502f58;
    }

    namespace UIComponent {
         inline constexpr uintptr_t BaseClassRva = 0x882ff58;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882fee8;
         inline constexpr uintptr_t VTableRva = 0x7502588;
    }

    namespace UIConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882fec0;
         inline constexpr uintptr_t VTableRva = 0x75020a0;
    }

    namespace UICorner {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t CornerRadius = 0x0;
         inline constexpr uintptr_t Creator = 0x99f4840;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88307c0;
         inline constexpr uintptr_t VTableRva = 0x7501bb0;
    }

    namespace UIDragDetectorService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x99f4300;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8841f50;
         inline constexpr uintptr_t VTableRva = 0x752f900;
    }

    namespace UIFlexItem {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t Creator = 0x99f40b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88306f8;
         inline constexpr uintptr_t VTableRva = 0x75016b0;
    }

    namespace UIGradient {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t Creator = 0x99f3e60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88306a0;
         inline constexpr uintptr_t VTableRva = 0x75011c0;
    }

    namespace UIGridLayout {
         inline constexpr uintptr_t BaseClassRva = 0x8830070;
         inline constexpr uintptr_t Creator = 0x99f3c10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8830590;
         inline constexpr uintptr_t VTableRva = 0x7500ca0;
    }

    namespace UIGridStyleLayout {
         inline constexpr uintptr_t BaseClassRva = 0x88300c8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8830070;
         inline constexpr uintptr_t VTableRva = 0x75004e8;
    }

    namespace UILayout {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88300c8;
         inline constexpr uintptr_t VTableRva = 0x7515650;
    }

    namespace UIListLayout {
         inline constexpr uintptr_t BaseClassRva = 0x8830070;
         inline constexpr uintptr_t Creator = 0x99f3520;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8830568;
         inline constexpr uintptr_t VTableRva = 0x7500238;
         inline constexpr uintptr_t Wraps = 0x164;
    }

    namespace UIPadding {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t Creator = 0x99f32d0;
         inline constexpr uintptr_t PaddingLeft = 0xb8;
         inline constexpr uintptr_t PaddingRight = 0xc0;
         inline constexpr uintptr_t PaddingTop = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88304c0;
         inline constexpr uintptr_t VTableRva = 0x74ffaa0;
    }

    namespace UIScale {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t Creator = 0x99f2de0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8830398;
         inline constexpr uintptr_t VTableRva = 0x74ff080;
    }

    namespace UISizeConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x882fec0;
         inline constexpr uintptr_t Creator = 0x99f2940;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88301e8;
         inline constexpr uintptr_t VTableRva = 0x74fe688;
    }

    namespace UIStroke {
         inline constexpr uintptr_t BaseClassRva = 0x882fee8;
         inline constexpr uintptr_t Creator = 0x99f26f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88301c0;
         inline constexpr uintptr_t VTableRva = 0x74fe3f8;
         inline constexpr uintptr_t ZIndex = 0xe4;
    }

    namespace UITextSizeConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x882fec0;
         inline constexpr uintptr_t Creator = 0x99f2250;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882fe38;
         inline constexpr uintptr_t VTableRva = 0x74fd968;
    }

    namespace UnionOperation {
         inline constexpr uintptr_t AssetId = 0x310;
         inline constexpr uintptr_t BaseClassRva = 0x8721f80;
         inline constexpr uintptr_t Creator = 0x99ff890;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8722128;
         inline constexpr uintptr_t VTableRva = 0x73935c8;
    }

    namespace UserInputService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t BottomBarSize = 0xb0;
         inline constexpr uintptr_t Creator = 0x9a01910;
         inline constexpr uintptr_t LegacyInputEventsEnabled = 0xd8;
         inline constexpr uintptr_t NavBarSize = 0xb8;
         inline constexpr uintptr_t RightBarSize = 0xc0;
         inline constexpr uintptr_t StatusBarSize = 0xc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8820890;
         inline constexpr uintptr_t VTableRva = 0x74c1e08;
         inline constexpr uintptr_t WindowInputState = 0x288;
    }

    namespace UserService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a0e9d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88006f0;
         inline constexpr uintptr_t VTableRva = 0x746ccc8;
    }

    namespace VRService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a0c950;
         inline constexpr uintptr_t PointerHitCFrame = 0xd0;
         inline constexpr uintptr_t QuestDisplayRefreshRate = 0x114;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87fe4c0;
         inline constexpr uintptr_t VRDeviceName = 0xb0;
         inline constexpr uintptr_t VREnabled = 0x121;
         inline constexpr uintptr_t VRSessionActive = 0x122;
         inline constexpr uintptr_t VTableRva = 0x74611d8;
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ValueBase {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x86a4068;
         inline constexpr uintptr_t VTableRva = 0x73266b0;
    }

    namespace Vector3Value {
         inline constexpr uintptr_t BaseClassRva = 0x86a4068;
         inline constexpr uintptr_t Creator = 0x9a48590;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882d140;
         inline constexpr uintptr_t VTableRva = 0x74f09c0;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t BaseClassRva = 0x86073a8;
         inline constexpr uintptr_t Creator = 0x9a4c760;
         inline constexpr uintptr_t HeadsUpDisplay = 0x225;
         inline constexpr uintptr_t MaxSpeed = 0x210;
         inline constexpr uintptr_t SteerFloat = 0x214;
         inline constexpr uintptr_t ThrottleFloat = 0x218;
         inline constexpr uintptr_t Torque = 0x21c;
         inline constexpr uintptr_t TurnSpeed = 0x220;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8720228;
         inline constexpr uintptr_t VTableRva = 0x7382410;
    }

    namespace VideoCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a4b440;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882e080;
         inline constexpr uintptr_t VTableRva = 0x74f5f28;
    }

    namespace VideoScreenCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a4a660;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8824288;
         inline constexpr uintptr_t VTableRva = 0x74d1f60;
    }

    namespace VideoService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a4a3f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882dc58;
         inline constexpr uintptr_t VTableRva = 0x74f4728;
    }

    namespace ViewportFrame {
         inline constexpr uintptr_t BaseClassRva = 0x8824820;
         inline constexpr uintptr_t CameraCFrame = 0x678;
         inline constexpr uintptr_t CameraFieldOfView = 0x6d8;
         inline constexpr uintptr_t Creator = 0x99f1fb0;
         inline constexpr uintptr_t CurrentCamera = 0x4a0;
         inline constexpr uintptr_t IsMirrored = 0x6e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x882f4b8;
         inline constexpr uintptr_t VTableRva = 0x74fb8f8;
    }

    namespace Visit {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a0d730;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87ffd58;
         inline constexpr uintptr_t VTableRva = 0x7469a10;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t EntityManager = 0x790;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Pointer = 0x8d17838;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t SceneUpdater = 0xb40;
         inline constexpr uintptr_t ShaderList = 0x80;
         inline constexpr uintptr_t ShaderManager = 0xbb8;
         inline constexpr uintptr_t ShaderProgram = 0x28;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace VoiceChatInternal {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9b60260;
         inline constexpr uintptr_t TypeDescriptorRva = 0x886a188;
         inline constexpr uintptr_t VTableRva = 0x755b1e8;
    }

    namespace VoiceChatService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a0cdf0;
         inline constexpr uintptr_t EnableDefaultVoice = 0x1ec;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8869230;
         inline constexpr uintptr_t UseNewAudioApi = 0x1ed;
         inline constexpr uintptr_t UseNewControlPaths = 0x1ee;
         inline constexpr uintptr_t UseNewJoinFlow = 0x1ef;
         inline constexpr uintptr_t UseStreamSwitching = 0x1f0;
         inline constexpr uintptr_t VTableRva = 0x755a398;
         inline constexpr uintptr_t VoiceChatEnabledForPlaceOnRcc = 0x1f1;
         inline constexpr uintptr_t VoiceChatEnabledForUniverseOnRcc = 0x1f2;
    }

    namespace WebViewService {
         inline constexpr uintptr_t BaseClassRva = 0x8637118;
         inline constexpr uintptr_t Creator = 0x9a61e00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8821fb8;
         inline constexpr uintptr_t VTableRva = 0x74c8de8;
    }

    namespace Weld {
         inline constexpr uintptr_t BaseClassRva = 0x87228f0;
         inline constexpr uintptr_t Creator = 0x9a4bd80;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8722640;
         inline constexpr uintptr_t VTableRva = 0x739cab0;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a4bfd0;
         inline constexpr uintptr_t Enabled = 0xc0;
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8606e70;
         inline constexpr uintptr_t VTableRva = 0x7380be8;
    }

    namespace WindowInputState {
         inline constexpr uintptr_t CapsLock = 0x40;
         inline constexpr uintptr_t CurrentTextBox = 0x48;
    }

    namespace Wire {
         inline constexpr uintptr_t BaseClassRva = 0x86069f8;
         inline constexpr uintptr_t Creator = 0x9a0bd70;
         inline constexpr uintptr_t SourceName = 0xa0;
         inline constexpr uintptr_t TargetName = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x88270b8;
         inline constexpr uintptr_t VTableRva = 0x74d65e8;
    }

    namespace Workspace {
         inline constexpr uintptr_t BaseClassRva = 0x871fea8;
         inline constexpr uintptr_t CurrentCamera = 0x4b0;
         inline constexpr uintptr_t DistributedGameTime = 0x4d0;
         inline constexpr uintptr_t ReadOnlyGravity = 0xa00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8810d40;
         inline constexpr uintptr_t VTableRva = 0x74a67c0;
         inline constexpr uintptr_t World = 0x410;
    }

    namespace World {
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c;
         inline constexpr uintptr_t Gravity = 0x298;
         inline constexpr uintptr_t worldStepsPerSec = 0x8f8;
    }

    namespace WorldRoot {
         inline constexpr uintptr_t BaseClassRva = 0x86f5e90;
         inline constexpr uintptr_t RaycastBoundDesc = 0x8a015b0;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x871fea8;
         inline constexpr uintptr_t VTableRva = 0x737fc90;
         inline constexpr uintptr_t VbPtr = 0xa0;
    }

    namespace WrapContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8777618;
         inline constexpr uintptr_t Creator = 0x9a61bb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87af938;
         inline constexpr uintptr_t VTableRva = 0x7413948;
    }

    namespace WrapLayer {
         inline constexpr uintptr_t BaseClassRva = 0x87adb58;
         inline constexpr uintptr_t Creator = 0x9a61710;
         inline constexpr uintptr_t NonUniformScaleContent = 0x298;
         inline constexpr uintptr_t ReferenceMeshContent = 0x2c8;
         inline constexpr uintptr_t ReferenceOrigin = 0x3b8;
         inline constexpr uintptr_t RotateUniformScaleContent = 0x2f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87af540;
         inline constexpr uintptr_t VTableRva = 0x7412950;
    }

    namespace WrapTarget {
         inline constexpr uintptr_t BaseClassRva = 0x87adb58;
         inline constexpr uintptr_t Color = 0x298;
         inline constexpr uintptr_t Creator = 0x9a614a0;
         inline constexpr uintptr_t Stiffness = 0x2a8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x87af308;
         inline constexpr uintptr_t VTableRva = 0x7412158;
    }

    namespace btConvexHullShape {
         inline constexpr uintptr_t PointCount = 0x20;
         inline constexpr uintptr_t Points = 0x28;
    }

    namespace btGImpactCompoundShape {
         inline constexpr uintptr_t HullStride = 0x80;
         inline constexpr uintptr_t HullsBegin = 0x30;
         inline constexpr uintptr_t HullsEnd = 0x38;
    }

    namespace lua_State {
         inline constexpr uintptr_t Base = 0x20;
         inline constexpr uintptr_t Stack = 0x40;
         inline constexpr uintptr_t Top = 0x38;
    }

}
