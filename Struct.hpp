#pragma once
/*
  .▄▄ · ▄▄▄ .▄▄▄   ▌ ▐· ▄· ▄▌ ▄· ▄▌  
  ▐█ ▀. ▀▄.▀·▀▄ █·▪█·█▌▐█▪██▌▐█▪██▌  
  ▄▀▀▀█▄▐▀▀▪▄▐▀▀▄ ▐█▐█•▐█▌▐█▪▐█▌▐█▪  
  ▐█▄▪▐█▐█▄▄▌▐█•█▌ ███  ▐█▀·. ▐█▀·.  
   ▀▀▀▀  ▀▀▀ .▀  ▀. ▀    ▀ •   ▀ •   
*/
/* -------------------------------------------------------------
/*  Dumped by       : servyy <3                                 
/*  Roblox Version  : version-70bb79661b974de9
/*  Dumper Version  : 2.5.1
/*  Dumped At       : 23:18 10/12/2026 (GMT)
/*  Total Offsets   : 2430
/* -------------------------------------------------------------
/*  by servyy <3                                                
/* =============================================================
*/

#include <cstdint>
#include <string>
namespace Structs {
    inline std::string ClientVersion = "version-70bb79661b974de9";

    struct Accessory {
        char pad_0[0x748a938];
        unsigned int VTableRva; // 0x748a938
        char pad_1[0x137c788];
        unsigned int BaseClassRva; // 0x88070c0
        char pad_2[0x100];
        unsigned int TypeDescriptorRva; // 0x88071c0
        char pad_3[0x1240b40];
        uintptr_t Creator; // 0x9a47d00
    }; // sizeof = 9a47d08

    struct AccessoryDescription {
        char pad_0[0xa8];
        int AssetId; // 0xa8
        char pad_1[0x1c];
        Vector3 Scale; // 0xc8
        char pad_2[0x8];
        unknown Puffiness; // 0xdc
        char pad_3[0x4];
        bool IsLayered; // 0xe0
        char pad_4[0x741e4f7];
        unsigned int VTableRva; // 0x741e5d8
        char pad_5[0x11e8420];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_6[0x1aad00];
        unsigned int TypeDescriptorRva; // 0x87b16f8
        char pad_7[0x12c9da8];
        uintptr_t Creator; // 0x9a7b4a0
    }; // sizeof = 9a7b4a8

    struct Accoutrement {
        char pad_0[0x748abd8];
        unsigned int VTableRva; // 0x748abd8
        char pad_1[0x117be20];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x2006c8];
        unsigned int TypeDescriptorRva; // 0x88070c0
        char pad_3[0x12409f0];
        uintptr_t Creator; // 0x9a47ab0
    }; // sizeof = 9a47ab8

    struct AchievementService {
        char pad_0[0x749cca8];
        unsigned int VTableRva; // 0x749cca8
        char pad_1[0x119a470];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d4618];
        unsigned int TypeDescriptorRva; // 0x880b730
        char pad_3[0x126fb20];
        uintptr_t Creator; // 0x9a7b250
    }; // sizeof = 9a7b258

    struct AdService {
        char pad_0[0x73dc170];
        unsigned int VTableRva; // 0x73dc170
        char pad_1[0x125afa8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x13cc28];
        unsigned int TypeDescriptorRva; // 0x8773d40
        char pad_3[0x1308630];
        uintptr_t Creator; // 0x9a7c370
    }; // sizeof = 9a7c378

    struct Alloc {
        char pad_0[0x7540c0];
        uintptr_t Malloc; // 0x7540c0
        char pad_1[0x46fdb48];
        uintptr_t Free; // 0x4e51c10
        char pad_2[0x4c6f6b8];
        uintptr_t DefaultArena; // 0x9ac12d0
    }; // sizeof = 9ac12d8

    struct AnalyticsService {
        char pad_0[0x74ba9f0];
        unsigned int VTableRva; // 0x74ba9f0
        char pad_1[0x117c728];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1e6a48];
        unsigned int TypeDescriptorRva; // 0x881db60
        char pad_3[0x1229ab0];
        uintptr_t Creator; // 0x9a47610
    }; // sizeof = 9a47618

    struct Animation {
        char pad_0[0x740bfe0];
        unsigned int VTableRva; // 0x740bfe0
        char pad_1[0x11faa18];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x1a5d08];
        unsigned int TypeDescriptorRva; // 0x87ac700
        char pad_3[0x1242080];
        uintptr_t Creator; // 0x99ee780
    }; // sizeof = 99ee788

    struct AnimationClipProvider {
        char pad_0[0x740cdb0];
        unsigned int VTableRva; // 0x740cdb0
        char pad_1[0x122a368];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x175dd8];
        unsigned int TypeDescriptorRva; // 0x87acef0
    }; // sizeof = 87acef0

    struct AnimationConstraint {
        char pad_0[0x160];
        unknown LinearDamping; // 0x160
        char pad_1[0x8];
        unknown MaxForce; // 0x168
        char pad_2[0x730dd40];
        unsigned int VTableRva; // 0x730dea8
        char pad_3[0x12f8f90];
        unsigned int BaseClassRva; // 0x8606e38
        char pad_4[0x763e0];
        unsigned int TypeDescriptorRva; // 0x867d218
        char pad_5[0x13fdd98];
        uintptr_t Creator; // 0x9a7afb0
    }; // sizeof = 9a7afb8

    struct AnimationTrack {
        char pad_0[0xa0];
        uintptr_t Animation; // 0xa0
        char pad_1[0x14];
        float Speed; // 0xbc
        float TimePosition; // 0xc0
        char pad_2[0x9];
        bool Looped; // 0xcd
        char pad_3[0x2a];
        uintptr_t Animator; // 0xf8
        char pad_4[0x968];
        bool IsPlaying; // 0xa68
    }; // sizeof = a69

    struct Animator {
        char pad_0[0xd8];
        unknown AnimTrackPlayState0; // 0xd8
        char pad_1[0x10];
        unknown AnimTrackPlayState1; // 0xe8
        char pad_2[0x10];
        unknown AnimTrackPlayState10; // 0xf8
        char pad_3[0x10];
        unknown AnimTrackPlayState11; // 0x108
        char pad_4[0x10];
        unknown AnimTrackPlayState12; // 0x118
        char pad_5[0x10];
        unknown AnimTrackPlayState13; // 0x128
        char pad_6[0x10];
        unknown AnimTrackPlayState14; // 0x138
        char pad_7[0x10];
        unknown AnimTrackPlayState15; // 0x148
        char pad_8[0x10];
        unknown AnimTrackPlayState2; // 0x158
        char pad_9[0x10];
        unknown AnimTrackPlayState3; // 0x168
        char pad_10[0x10];
        unknown AnimTrackPlayState4; // 0x178
        char pad_11[0x10];
        unknown AnimTrackPlayState5; // 0x188
        char pad_12[0x10];
        unknown AnimTrackPlayState6; // 0x198
        char pad_13[0x10];
        unknown AnimTrackPlayState7; // 0x1a8
        char pad_14[0x10];
        unknown AnimTrackPlayState8; // 0x1b8
        char pad_15[0x10];
        unknown AnimTrackPlayState9; // 0x1c8
        char pad_16[0x10];
        unknown AnimTrackWeight0; // 0x1d8
        char pad_17[0x10];
        unknown AnimTrackWeight1; // 0x1e8
        char pad_18[0x10];
        unknown AnimTrackWeight10; // 0x1f8
        char pad_19[0x10];
        unknown AnimTrackWeight11; // 0x208
        char pad_20[0x10];
        unknown AnimTrackWeight12; // 0x218
        char pad_21[0x10];
        unknown AnimTrackWeight13; // 0x228
        char pad_22[0x10];
        unknown AnimTrackWeight14; // 0x238
        char pad_23[0x10];
        unknown AnimTrackWeight15; // 0x248
        char pad_24[0x10];
        unknown AnimTrackWeight2; // 0x258
        char pad_25[0x10];
        unknown AnimTrackWeight3; // 0x268
        char pad_26[0x10];
        unknown AnimTrackWeight4; // 0x278
        char pad_27[0x10];
        unknown AnimTrackWeight5; // 0x288
        char pad_28[0x10];
        unknown AnimTrackWeight6; // 0x298
        char pad_29[0x10];
        unknown AnimTrackWeight7; // 0x2a8
        char pad_30[0x10];
        unknown AnimTrackWeight8; // 0x2b8
        char pad_31[0x10];
        unknown AnimTrackWeight9; // 0x2c8
        char pad_32[0x10];
        int AnimationId0; // 0x2d8
        char pad_33[0x4];
        int AnimationId1; // 0x2e0
        char pad_34[0x4];
        int AnimationId10; // 0x2e8
        char pad_35[0x4];
        int AnimationId11; // 0x2f0
        char pad_36[0x4];
        int AnimationId12; // 0x2f8
        char pad_37[0x4];
        int AnimationId13; // 0x300
        char pad_38[0x4];
        int AnimationId14; // 0x308
        char pad_39[0x4];
        int AnimationId15; // 0x310
        char pad_40[0x4];
        int AnimationId2; // 0x318
        char pad_41[0x4];
        int AnimationId3; // 0x320
        char pad_42[0x4];
        int AnimationId4; // 0x328
        char pad_43[0x4];
        int AnimationId5; // 0x330
        char pad_44[0x4];
        int AnimationId6; // 0x338
        char pad_45[0x4];
        int AnimationId7; // 0x340
        char pad_46[0x4];
        int AnimationId8; // 0x348
        char pad_47[0x4];
        int AnimationId9; // 0x350
        char pad_48[0x4];
        unknown RootMotion; // 0x358
        char pad_49[0x30];
        unknown RootMotionWeight; // 0x388
        char pad_50[0x4];
        unknown AnimTrackMetadata0; // 0x38c
        char pad_51[0x4];
        unknown AnimTrackMetadata1; // 0x390
        char pad_52[0x4];
        unknown AnimTrackMetadata10; // 0x394
        char pad_53[0x4];
        unknown AnimTrackMetadata11; // 0x398
        char pad_54[0x4];
        unknown AnimTrackMetadata12; // 0x39c
        char pad_55[0x4];
        unknown AnimTrackMetadata13; // 0x3a0
        char pad_56[0x4];
        unknown AnimTrackMetadata14; // 0x3a4
        char pad_57[0x4];
        unknown AnimTrackMetadata15; // 0x3a8
        char pad_58[0x4];
        unknown AnimTrackMetadata2; // 0x3ac
        char pad_59[0x4];
        unknown AnimTrackMetadata3; // 0x3b0
        char pad_60[0x4];
        unknown AnimTrackMetadata4; // 0x3b4
        char pad_61[0x4];
        unknown AnimTrackMetadata5; // 0x3b8
        char pad_62[0x4];
        unknown AnimTrackMetadata6; // 0x3bc
        char pad_63[0x4];
        unknown AnimTrackMetadata7; // 0x3c0
        char pad_64[0x4];
        unknown AnimTrackMetadata8; // 0x3c4
        char pad_65[0x4];
        unknown AnimTrackMetadata9; // 0x3c8
        char pad_66[0x4];
        bool PreferLodEnabled; // 0x3cc
        char pad_67[0x553];
        uintptr_t ActiveAnimations; // 0x920
        char pad_68[0x7409e50];
        unsigned int VTableRva; // 0x740a778
        char pad_69[0x11fc280];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_70[0x1a51f8];
        unsigned int TypeDescriptorRva; // 0x87abbf0
        char pad_71[0x1241cb0];
        uintptr_t Creator; // 0x99ed8a0
    }; // sizeof = 99ed8a8

    struct AppLifecycleObserverService {
        char pad_0[0x753f4d8];
        unsigned int VTableRva; // 0x753f4d8
        char pad_1[0x10f7c40];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x218580];
        unsigned int TypeDescriptorRva; // 0x884f698
        char pad_3[0x122b228];
        uintptr_t Creator; // 0x9a7a8c0
    }; // sizeof = 9a7a8c8

    struct AppStorageService {
        char pad_0[0x74f0380];
        unsigned int VTableRva; // 0x74f0380
        char pad_1[0x133af88];
        unsigned int BaseClassRva; // 0x882b308
        char pad_2[0x1db0];
        unsigned int TypeDescriptorRva; // 0x882d0b8
    }; // sizeof = 882d0b8

    struct AppUpdateService {
        char pad_0[0x74982f0];
        unsigned int VTableRva; // 0x74982f0
        char pad_1[0x119ee28];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d3728];
        unsigned int TypeDescriptorRva; // 0x880a840
        char pad_3[0x12274a0];
        uintptr_t Creator; // 0x9a31ce0
    }; // sizeof = 9a31ce8

    struct AssetService {
        char pad_0[0x74a3618];
        unsigned int VTableRva; // 0x74a3618
        char pad_1[0x1193b00];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d8858];
        unsigned int TypeDescriptorRva; // 0x880f970
    }; // sizeof = 880f970

    struct Atmosphere {
        char pad_0[0xa0];
        Color3 Color; // 0xa0
        char pad_1[0xc];
        Color3 Decay; // 0xac
        char pad_2[0xc];
        float Density; // 0xb8
        float Glare; // 0xbc
        float Haze; // 0xc0
        float Offset; // 0xc4
        unknown StartDistance; // 0xc8
        char pad_3[0x74975d0];
        unsigned int VTableRva; // 0x7497698
        char pad_4[0x116f360];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_5[0x203a88];
        unsigned int TypeDescriptorRva; // 0x880a480
        char pad_6[0x12273c0];
        uintptr_t Creator; // 0x9a31840
    }; // sizeof = 9a31848

    struct Attachment {
        char pad_0[0xa0];
        Vector3 Axis; // 0xa0
        Vector3 Position; // 0xac
        Vector3 SecondaryAxis; // 0xb8
        char pad_1[0x73a6afc];
        unsigned int VTableRva; // 0x73a6bc0
        char pad_2[0x125fe38];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x418];
        unsigned int TypeDescriptorRva; // 0x8606e10
        char pad_4[0x14511c0];
        uintptr_t Creator; // 0x9a57fd0
    }; // sizeof = 9a57fd8

    struct AudioAnalyzer {
        char pad_0[0x752cf88];
        unsigned int VTableRva; // 0x752cf88
        char pad_1[0x10d9a70];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x239b18];
        unsigned int TypeDescriptorRva; // 0x8840510
        char pad_3[0x121f920];
        uintptr_t Creator; // 0x9a5fe30
    }; // sizeof = 9a5fe38

    struct AudioDeviceInput {
        char pad_0[0x15c];
        unknown Volume; // 0x15c
        char pad_1[0x4];
        bool Active; // 0x160
        char pad_2[0x3];
        bool Muted; // 0x164
        bool MutedByLocalUser; // 0x165
        bool NoiseSuppression; // 0x166
        char pad_3[0x752a9d9];
        unsigned int VTableRva; // 0x752ab40
        char pad_4[0x10dbeb8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_5[0x238fe0];
        unsigned int TypeDescriptorRva; // 0x883f9d8
        char pad_6[0x121f878];
        uintptr_t Creator; // 0x9a5f250
    }; // sizeof = 9a5f258

    struct AudioDeviceOutput {
        char pad_0[0x752a5e8];
        unsigned int VTableRva; // 0x752a5e8
        char pad_1[0x10dc410];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x238d98];
        unsigned int TypeDescriptorRva; // 0x883f790
        char pad_3[0x121f820];
        uintptr_t Creator; // 0x9a5efb0
    }; // sizeof = 9a5efb8

    struct AudioFocusService {
        char pad_0[0x757c590];
        unsigned int VTableRva; // 0x757c590
        char pad_1[0x10bab88];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x25fd08];
        unsigned int TypeDescriptorRva; // 0x8896e20
        char pad_3[0x12cc9b0];
        uintptr_t Creator; // 0x9b637d0
    }; // sizeof = 9b637d8

    struct AudioListener {
        char pad_0[0x138];
        unknown AudioInteractionGroup; // 0x138
        char pad_1[0x7525c80];
        unsigned int VTableRva; // 0x7525db8
        char pad_2[0x10e0c40];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x237a08];
        unsigned int TypeDescriptorRva; // 0x883e400
        char pad_4[0x121f3a0];
        uintptr_t Creator; // 0x9a5d7a0
    }; // sizeof = 9a5d7a8

    struct AvatarAbilityRules {
        char pad_0[0x9c];
        bool EnableClimbing; // 0x9c
        char pad_1[0x3];
        bool EnableHolding; // 0xa0
        char pad_2[0x7];
        bool HighFidelityMotionEnabled; // 0xa8
        char pad_3[0x741d9a7];
        unsigned int VTableRva; // 0x741da50
        char pad_4[0x11e8fa8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_5[0x1aaa98];
        unsigned int TypeDescriptorRva; // 0x87b1490
        char pad_6[0x12c0850];
        uintptr_t Creator; // 0x9a71ce0
    }; // sizeof = 9a71ce8

    struct AvatarAccessoryRules {
        char pad_0[0xa0];
        int CustomBackAccessoryId; // 0xa0
        char pad_1[0x4];
        int CustomFaceAccessoryId; // 0xa8
        char pad_2[0x4];
        int CustomFrontAccessoryId; // 0xb0
        char pad_3[0x4];
        int CustomHairAccessoryId; // 0xb8
        char pad_4[0x4];
        int CustomHeadAccessoryId; // 0xc0
        char pad_5[0x4];
        int CustomNeckAccessoryId; // 0xc8
        char pad_6[0x4];
        int CustomShoulderAccessoryId; // 0xd0
        char pad_7[0x4];
        int CustomWaistAccessoryId; // 0xd8
        char pad_8[0x5c];
        bool EnableEmissives; // 0x138
        char pad_9[0x741d6af];
        unsigned int VTableRva; // 0x741d7e8
        char pad_10[0x11e9210];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_11[0x1aaa30];
        unsigned int TypeDescriptorRva; // 0x87b1428
        char pad_12[0x12c0668];
        uintptr_t Creator; // 0x9a71a90
    }; // sizeof = 9a71a98

    struct AvatarAnimationRules {
        char pad_0[0xa8];
        int CustomClimbAnimationId; // 0xa8
        char pad_1[0x4];
        int CustomFallAnimationId; // 0xb0
        char pad_2[0x4];
        int CustomIdleAlt1AnimationId; // 0xb8
        char pad_3[0x4];
        int CustomIdleAlt2AnimationId; // 0xc0
        char pad_4[0x4];
        int CustomIdleAnimationId; // 0xc8
        char pad_5[0x4];
        int CustomJumpAnimationId; // 0xd0
        char pad_6[0x4];
        int CustomRunAnimationId; // 0xd8
        char pad_7[0x4];
        int CustomSwimAnimationId; // 0xe0
        char pad_8[0x4];
        int CustomSwimIdleAnimationId; // 0xe8
        char pad_9[0xc];
        int Dance2EmoteOverride; // 0xf8
        char pad_10[0x4];
        int Dance3EmoteOverride; // 0x100
        char pad_11[0x4];
        int DanceEmoteOverride; // 0x108
        char pad_12[0x24];
        int LaughEmoteOverride; // 0x130
        char pad_13[0xc];
        int PointEmoteOverride; // 0x140
        char pad_14[0x24];
        int WaveEmoteOverride; // 0x168
        char pad_15[0x741cf44];
        unsigned int VTableRva; // 0x741d0b0
        char pad_16[0x11e9948];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_17[0x1aa970];
        unsigned int TypeDescriptorRva; // 0x87b1368
        char pad_18[0x12c04d8];
        uintptr_t Creator; // 0x9a71840
    }; // sizeof = 9a71848

    struct AvatarBodyRules {
        char pad_0[0xa0];
        int CustomEyebrowId; // 0xa0
        char pad_1[0x4];
        int CustomEyelashId; // 0xa8
        char pad_2[0x4];
        int CustomFaceId; // 0xb0
        char pad_3[0x4];
        int CustomHeadId; // 0xb8
        char pad_4[0x4];
        int CustomLeftArmId; // 0xc0
        char pad_5[0x4];
        int CustomLeftLegId; // 0xc8
        char pad_6[0x4];
        int CustomMoodId; // 0xd0
        char pad_7[0x4];
        int CustomRightArmId; // 0xd8
        char pad_8[0x4];
        int CustomRightLegId; // 0xe0
        char pad_9[0x4];
        int CustomTorsoId; // 0xe8
        char pad_10[0x78];
        bool CustomEyebrowEnabled; // 0x164
        bool CustomEyelashEnabled; // 0x165
        bool CustomFaceEnabled; // 0x166
        bool CustomHeadEnabled; // 0x167
        char pad_11[0x2];
        bool CustomMoodEnabled; // 0x16a
        bool CustomRightArmEnabled; // 0x16b
        bool CustomRightLegEnabled; // 0x16c
        bool CustomTorsoEnabled; // 0x16d
        bool KeepPlayerHead; // 0x16e
        char pad_12[0x741ccd9];
        unsigned int VTableRva; // 0x741ce48
        char pad_13[0x11e9bb0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_14[0x1aa8b0];
        unsigned int TypeDescriptorRva; // 0x87b12a8
        char pad_15[0x12c0348];
        uintptr_t Creator; // 0x9a715f0
    }; // sizeof = 9a715f8

    struct AvatarChatService {
        char pad_0[0x741c8a0];
        unsigned int VTableRva; // 0x741c8a0
        char pad_1[0x121a878];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x17a0a0];
        unsigned int TypeDescriptorRva; // 0x87b11b8
        char pad_3[0x12c01e8];
        uintptr_t Creator; // 0x9a713a0
    }; // sizeof = 9a713a8

    struct AvatarClothingRules {
        char pad_0[0xb0];
        int CustomClassicPantsAccessoryId; // 0xb0
        char pad_1[0x4];
        int CustomClassicShirtsAccessoryId; // 0xb8
        char pad_2[0x4];
        int CustomClassicTShirtsAccessoryId; // 0xc0
        char pad_3[0x4];
        int CustomDressSkirtAccessoryId; // 0xc8
        char pad_4[0x4];
        int CustomJacketAccessoryId; // 0xd0
        char pad_5[0x4];
        int CustomLeftShoesAccessoryId; // 0xd8
        char pad_6[0x4];
        int CustomPantsAccessoryId; // 0xe0
        char pad_7[0x4];
        int CustomRightShoesAccessoryId; // 0xe8
        char pad_8[0xc];
        int CustomShortsAccessoryId; // 0xf8
        char pad_9[0x4];
        int CustomSweaterAccessoryId; // 0x100
        char pad_10[0x4];
        int CustomTShirtAccessoryId; // 0x108
        char pad_11[0x4c];
        Vector3 LimitBounds; // 0x158
        char pad_12[0x8];
        bool CustomClassicPantsAccessoryEnabled; // 0x16c
        bool CustomClassicShirtsAccessoryEnabled; // 0x16d
        bool CustomClassicTShirtsAccessoryEnabled; // 0x16e
        bool CustomDressSkirtAccessoryEnabled; // 0x16f
        bool CustomJacketAccessoryEnabled; // 0x170
        bool CustomLeftShoesAccessoryEnabled; // 0x171
        bool CustomPantsAccessoryEnabled; // 0x172
        bool CustomRightShoesAccessoryEnabled; // 0x173
        bool CustomShirtAccessoryEnabled; // 0x174
        bool CustomShortsAccessoryEnabled; // 0x175
        bool CustomSweaterAccessoryEnabled; // 0x176
        bool CustomTShirtAccessoryEnabled; // 0x177
        char pad_13[0x741c210];
        unsigned int VTableRva; // 0x741c388
        char pad_14[0x11ea670];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_15[0x1aa6e0];
        unsigned int TypeDescriptorRva; // 0x87b10d8
        char pad_16[0x12c0078];
        uintptr_t Creator; // 0x9a71150
    }; // sizeof = 9a71158

    struct AvatarCollisionRules {
        char pad_0[0xa4];
        Vector3 SingleColliderSize; // 0xa4
        char pad_1[0x741bb18];
        unsigned int VTableRva; // 0x741bbc8
        char pad_2[0x11eae30];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x1aa558];
        unsigned int TypeDescriptorRva; // 0x87b0f50
        char pad_4[0x12bffb0];
        uintptr_t Creator; // 0x9a70f00
    }; // sizeof = 9a70f08

    struct AvatarCreationService {
        char pad_0[0x740fed0];
        unsigned int VTableRva; // 0x740fed0
        char pad_1[0x1227248];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x177710];
        unsigned int TypeDescriptorRva; // 0x87ae828
        char pad_3[0x1282688];
        uintptr_t Creator; // 0x9a30eb0
    }; // sizeof = 9a30eb8

    struct AvatarEditorService {
        char pad_0[0x7410b08];
        unsigned int VTableRva; // 0x7410b08
        char pad_1[0x1226610];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x177950];
        unsigned int TypeDescriptorRva; // 0x87aea68
        char pad_3[0x12c21e8];
        uintptr_t Creator; // 0x9a70c50
    }; // sizeof = 9a70c58

    struct AvatarRules {
        char pad_0[0x741b960];
        unsigned int VTableRva; // 0x741b960
        char pad_1[0x11eb098];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x1aa4e0];
        unsigned int TypeDescriptorRva; // 0x87b0ed8
        char pad_3[0x12bfb28];
        uintptr_t Creator; // 0x9a70a00
    }; // sizeof = 9a70a08

    struct AvatarSettings {
        char pad_0[0xc8];
        unknown RulesSchemaVersion; // 0xc8
        char pad_1[0x741b140];
        unsigned int VTableRva; // 0x741b208
        char pad_2[0x121bf10];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x179cd0];
        unsigned int TypeDescriptorRva; // 0x87b0de8
        char pad_4[0x12bf9c8];
        uintptr_t Creator; // 0x9a707b0
    }; // sizeof = 9a707b8

    struct Backpack {
        char pad_0[0x74df040];
        unsigned int VTableRva; // 0x74df040
        char pad_1[0x11279b8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x221630];
        unsigned int TypeDescriptorRva; // 0x8828028
        char pad_3[0x1208538];
        uintptr_t Creator; // 0x9a30560
    }; // sizeof = 9a30568

    struct BackpackItem {
        char pad_0[0x735b738];
        unsigned int VTableRva; // 0x735b738
        char pad_1[0x139a568];
        unsigned int TypeDescriptorRva; // 0x86f5ca0
        char pad_2[0x1f0];
        unsigned int BaseClassRva; // 0x86f5e90
    }; // sizeof = 86f5e90

    struct BadgeService {
        char pad_0[0x7496a20];
        unsigned int VTableRva; // 0x7496a20
        char pad_1[0x11a06f8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d3100];
        unsigned int TypeDescriptorRva; // 0x880a218
        char pad_3[0x12260f8];
        uintptr_t Creator; // 0x9a30310
    }; // sizeof = 9a30318

    struct BallSocketConstraint {
        char pad_0[0x160];
        unknown Restitution; // 0x160
        char pad_1[0x8];
        unknown TwistUpperAngle; // 0x168
        char pad_2[0x73a6450];
        unsigned int VTableRva; // 0x73a65b8
        char pad_3[0x1260880];
        unsigned int BaseClassRva; // 0x8606e38
        char pad_4[0x11ce48];
        unsigned int TypeDescriptorRva; // 0x8723c80
        char pad_5[0x1334100];
        uintptr_t Creator; // 0x9a57d80
    }; // sizeof = 9a57d88

    struct BasePart {
        uintptr_t Shape; // 0x0
        char pad_0[0xec];
        float Reflectance; // 0xf4
        char pad_1[0x20];
        float Transparency; // 0x118
        unsigned char Color3; // 0x11c
        char pad_2[0x4];
        bool CastShadow; // 0x120
        bool Locked; // 0x121
        bool Massless; // 0x122
        char pad_3[0x55];
        uintptr_t Primitive; // 0x178
        uintptr_t ClusterNode; // 0x180
        char pad_4[0x73a5828];
        unsigned int VTableRva; // 0x73a59b0
        char pad_5[0x12619d0];
        unsigned int BaseClassRva; // 0x8607380
        char pad_6[0x28];
        unsigned int TypeDescriptorRva; // 0x86073a8
    }; // sizeof = 86073a8

    struct BasePlayerGui {
        char pad_0[0x7507a60];
        unsigned int VTableRva; // 0x7507a60
        char pad_1[0x10fef98];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x22a850];
        unsigned int TypeDescriptorRva; // 0x8831248
    }; // sizeof = 8831248

    struct BaseRemoteEvent {
        char pad_0[0x74a7ce8];
        unsigned int VTableRva; // 0x74a7ce8
        char pad_1[0x115ed10];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x20a900];
        unsigned int TypeDescriptorRva; // 0x88112f8
    }; // sizeof = 88112f8

    struct BaseScript {
        char pad_0[0x742b4e0];
        unsigned int VTableRva; // 0x742b4e0
        char pad_1[0x13939d8];
        unsigned int BaseClassRva; // 0x87beeb8
        char pad_2[0xd8];
        unsigned int TypeDescriptorRva; // 0x87bef90
    }; // sizeof = 87bef90

    struct BaseWrap {
        char pad_0[0x740ead0];
        unsigned int VTableRva; // 0x740ead0
        char pad_1[0x11f7f28];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x1a7160];
        unsigned int TypeDescriptorRva; // 0x87adb58
    }; // sizeof = 87adb58

    struct Beam {
        char pad_0[0xa0];
        unknown Transparency; // 0xa0
        char pad_1[0x40];
        unknown Color; // 0xe0
        char pad_2[0x48];
        string Texture; // 0x128
        char pad_3[0x20];
        uintptr_t Attachment0; // 0x148
        char pad_4[0x8];
        uintptr_t Attachment1; // 0x158
        char pad_5[0x8];
        float Brightness; // 0x168
        float CurveSize0; // 0x16c
        float CurveSize1; // 0x170
        float LightEmission; // 0x174
        float LightInfluence; // 0x178
        char pad_6[0x4];
        unknown Segments; // 0x180
        char pad_7[0x4];
        float TextureLength; // 0x184
        char pad_8[0x4];
        float TextureSpeed; // 0x18c
        float Width0; // 0x190
        float Width1; // 0x194
        float ZOffset; // 0x198
        char pad_9[0x74dec0c];
        unsigned int VTableRva; // 0x74deda8
        char pad_10[0x1127c50];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_11[0x2215c0];
        unsigned int TypeDescriptorRva; // 0x8827fb8
        char pad_12[0x12079b8];
        uintptr_t Creator; // 0x9a2f970
    }; // sizeof = 9a2f978

    struct BillboardGui {
        char pad_0[0x510];
        unknown Adornee; // 0x510
        char pad_1[0x58];
        Vector2 SizeOffset; // 0x568
        char pad_2[0x8];
        unknown DistanceLowerLimit; // 0x578
        char pad_3[0x14];
        bool Active; // 0x58c
        bool AlwaysOnTop; // 0x58d
        bool ClipsDescendants; // 0x58e
        char pad_4[0x75137d9];
        unsigned int VTableRva; // 0x7513d68
        char pad_5[0x1260650];
        unsigned int BaseClassRva; // 0x87743b8
        char pad_6[0xbdff0];
        unsigned int TypeDescriptorRva; // 0x88323a8
        char pad_7[0x11c8588];
        uintptr_t Creator; // 0x99fa930
    }; // sizeof = 99fa938

    struct BindableEvent {
        char pad_0[0x7495920];
        unsigned int VTableRva; // 0x7495920
        char pad_1[0x11710d8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x2037f8];
        unsigned int TypeDescriptorRva; // 0x880a1f0
        char pad_3[0x1225530];
        uintptr_t Creator; // 0x9a2f720
    }; // sizeof = 9a2f728

    struct BindableFunction {
        char pad_0[0x74956b8];
        unsigned int VTableRva; // 0x74956b8
        char pad_1[0x1171340];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x2036b8];
        unsigned int TypeDescriptorRva; // 0x880a0b0
        char pad_3[0x1225420];
        uintptr_t Creator; // 0x9a2f4d0
    }; // sizeof = 9a2f4d8

    struct BloomEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Intensity; // 0xa0
        float Size; // 0xa4
        float Threshold; // 0xa8
        char pad_2[0x74609ac];
        unsigned int VTableRva; // 0x7460a58
        char pad_3[0x139d600];
        unsigned int BaseClassRva; // 0x87fe058
        char pad_4[0x3b8];
        unsigned int TypeDescriptorRva; // 0x87fe410
        char pad_5[0x1201230];
        uintptr_t Creator; // 0x99ff640
    }; // sizeof = 99ff648

    struct BlurEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Size; // 0xa0
        char pad_2[0x74604e4];
        unsigned int VTableRva; // 0x7460588
        char pad_3[0x139dad0];
        unsigned int BaseClassRva; // 0x87fe058
        char pad_4[0x308];
        unsigned int TypeDescriptorRva; // 0x87fe360
        char pad_5[0x1201090];
        uintptr_t Creator; // 0x99ff3f0
    }; // sizeof = 99ff3f8

    struct BodyColors {
        char pad_0[0xac];
        Color3 HeadColor3; // 0xac
        char pad_1[0x7416714];
        unsigned int VTableRva; // 0x74167c0
        char pad_2[0x1399838];
        unsigned int TypeDescriptorRva; // 0x87afff8
        char pad_3[0x88];
        unsigned int BaseClassRva; // 0x87b0080
        char pad_4[0x12c0030];
        uintptr_t Creator; // 0x9a700b0
    }; // sizeof = 9a700b8

    struct BodyPartDescription {
        char pad_0[0xc8];
        int AssetId; // 0xc8
        char pad_1[0x741ab7c];
        unsigned int VTableRva; // 0x741ac48
        char pad_2[0x11ebdb0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x1aa330];
        unsigned int TypeDescriptorRva; // 0x87b0d28
        char pad_4[0x12bf0e8];
        uintptr_t Creator; // 0x9a6fe10
    }; // sizeof = 9a6fe18

    struct BodyVelocity {
        char pad_0[0x140];
        Vector3 Velocity; // 0x140
        char pad_1[0x9a56954];
        uintptr_t Creator; // 0x9a56aa0
    }; // sizeof = 9a56aa8

    struct BoolValue {
        char pad_0[0xa0];
        bool Value; // 0xa0
        char pad_1[0x74f3eef];
        unsigned int VTableRva; // 0x74f3f90
        char pad_2[0x11b00d8];
        unsigned int BaseClassRva; // 0x86a4068
        char pad_3[0x189698];
        unsigned int TypeDescriptorRva; // 0x882d700
        char pad_4[0x121c850];
        uintptr_t Creator; // 0x9a49f50
    }; // sizeof = 9a49f58

    struct BoundFuncDescriptor {
        char pad_0[0x8];
        uintptr_t Name; // 0x8
        char pad_1[0xa0];
        uintptr_t Function; // 0xb0
    }; // sizeof = b8

    struct BoxHandleAdornment {
        char pad_0[0x1a0];
        bool DoubleSided; // 0x1a0
        char pad_1[0x7462f9f];
        unsigned int VTableRva; // 0x7463140
        char pad_2[0x139b460];
        unsigned int BaseClassRva; // 0x87fe5a0
        char pad_3[0x490];
        unsigned int TypeDescriptorRva; // 0x87fea30
        char pad_4[0x1230850];
        uintptr_t Creator; // 0x9a2f280
    }; // sizeof = 9a2f288

    struct BrowserService {
        char pad_0[0x745de28];
        unsigned int VTableRva; // 0x745de28
        char pad_1[0x11d92f0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c6ae8];
        unsigned int TypeDescriptorRva; // 0x87fdc00
    }; // sizeof = 87fdc00

    struct BubbleChatConfiguration {
        char pad_0[0xd0];
        int TextSize; // 0xd0
        char pad_1[0x30];
        unknown MaxBubbles; // 0x104
        char pad_2[0xc];
        unknown VerticalStudsOffset; // 0x110
        char pad_3[0x4];
        bool Enabled; // 0x114
        bool TailVisible; // 0x115
        char pad_4[0x75454e2];
        unsigned int VTableRva; // 0x75455f8
        char pad_5[0x11fc870];
        unsigned int BaseClassRva; // 0x8741e68
        char pad_6[0x10f520];
        unsigned int TypeDescriptorRva; // 0x8851388
        char pad_7[0x121e838];
        uintptr_t Creator; // 0x9a6fbc0
    }; // sizeof = 9a6fbc8

    struct ByteCode {
        char pad_0[0x18];
        uintptr_t Pointer; // 0x18
        char pad_1[0x8];
        uintptr_t Size; // 0x28
        char pad_2[0x2df5110];
        uintptr_t DestroyString; // 0x2df5140
    }; // sizeof = 2df5148

    struct CSGDictionaryService {
        char pad_0[0x74be310];
        unsigned int VTableRva; // 0x74be310
        char pad_1[0x1354640];
        unsigned int BaseClassRva; // 0x8812950
        char pad_2[0xcd90];
        unsigned int TypeDescriptorRva; // 0x881f6e0
        char pad_3[0x11e1b30];
        uintptr_t Creator; // 0x9a01210
    }; // sizeof = 9a01218

    struct CacheableContentProvider {
        char pad_0[0x73e5230];
        unsigned int VTableRva; // 0x73e5230
        char pad_1[0x1251ee8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x140500];
        unsigned int TypeDescriptorRva; // 0x8777618
    }; // sizeof = 8777618

    struct CachedItem {
        char pad_0[0x28];
        uintptr_t FileMeshData; // 0x28
    }; // sizeof = 30

    struct Camera {
        char pad_0[0xb0];
        uintptr_t CameraSubject; // 0xb0
        char pad_1[0x8];
        Matrix3x3 CFrame; // 0xc0
        Matrix3x3 Rotation; // 0xc0
        Vector3 Position; // 0xe4
        unknown Focus; // 0xf0
        char pad_2[0xc];
        int CameraType; // 0x120
        char pad_3[0x4];
        float FieldOfView; // 0x128
        char pad_4[0xc];
        unknown NearPlaneZ; // 0x138
        char pad_5[0x14c];
        short Viewport; // 0x284
        uintptr_t ViewportInt16; // 0x284
        char pad_6[0x38];
        Vector2 ViewportSize; // 0x2c4
        char pad_7[0x8];
        float ImagePlaneDepth; // 0x2d4
        char pad_8[0x74a5830];
        unsigned int VTableRva; // 0x74a5b08
        char pad_9[0x1161878];
        unsigned int BaseClassRva; // 0x8607380
        char pad_10[0x1f8c20];
        unsigned int TypeDescriptorRva; // 0x87fffa0
        char pad_11[0x122ede0];
        uintptr_t Creator; // 0x9a2ed80
    }; // sizeof = 9a2ed88

    struct CanvasGroup {
        char pad_0[0x670];
        unknown ResolutionScale; // 0x670
        char pad_1[0x7513110];
        unsigned int VTableRva; // 0x7513780
        char pad_2[0x13110a0];
        unsigned int BaseClassRva; // 0x8824820
        char pad_3[0xdb60];
        unsigned int TypeDescriptorRva; // 0x8832380
        char pad_4[0x11c8360];
        uintptr_t Creator; // 0x99fa6e0
    }; // sizeof = 99fa6e8

    struct CaptureService {
        char pad_0[0x7512688];
        unsigned int VTableRva; // 0x7512688
        char pad_1[0x1124a90];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1fb0d0];
        unsigned int TypeDescriptorRva; // 0x88321e8
        char pad_3[0x11c8268];
        uintptr_t Creator; // 0x99fa450
    }; // sizeof = 99fa458

    struct ChangeHistoryService {
        char pad_0[0x74948e0];
        unsigned int VTableRva; // 0x74948e0
        char pad_1[0x11a2838];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d2e18];
        unsigned int TypeDescriptorRva; // 0x8809f30
        char pad_3[0x1224510];
        uintptr_t Creator; // 0x9a2e440
    }; // sizeof = 9a2e448

    struct ChannelTabsConfiguration {
        char pad_0[0xa0];
        unknown BackgroundTransparency; // 0xa0
        char pad_1[0x10];
        int TextSize; // 0xb0
        char pad_2[0xc];
        Color3 BackgroundColor3; // 0xc0
        char pad_3[0x7544d88];
        unsigned int VTableRva; // 0x7544e48
        char pad_4[0x11fd020];
        unsigned int BaseClassRva; // 0x8741e68
        char pad_5[0x10f558];
        unsigned int TypeDescriptorRva; // 0x88513c0
        char pad_6[0x121dec0];
        uintptr_t Creator; // 0x9a6f280
    }; // sizeof = 9a6f288

    struct CharacterMesh {
        char pad_0[0xb0];
        string BaseTextureId; // 0xb0
        char pad_1[0x30];
        string MeshId; // 0xe0
        char pad_2[0x30];
        string OverlayTextureId; // 0x110
        char pad_3[0x20];
        int BodyPart; // 0x130
        char pad_4[0x7411174];
        unsigned int VTableRva; // 0x74112a8
        char pad_5[0x139db30];
        unsigned int TypeDescriptorRva; // 0x87aedd8
        char pad_6[0x28];
        unsigned int BaseClassRva; // 0x87aee00
        char pad_7[0x12bffe0];
        uintptr_t Creator; // 0x9a6ede0
    }; // sizeof = 9a6ede8

    struct Chat {
        char pad_0[0x745eab0];
        unsigned int VTableRva; // 0x745eab0
        char pad_1[0x11d8668];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c6d60];
        unsigned int TypeDescriptorRva; // 0x87fde78
        char pad_3[0x1230378];
        uintptr_t Creator; // 0x9a2e1f0
    }; // sizeof = 9a2e1f8

    struct ChatInputBarConfiguration {
        char pad_0[0xd0];
        int TextSize; // 0xd0
        char pad_1[0x3c];
        Vector2 AbsolutePosition; // 0x110
        char pad_2[0xc];
        bool AutocompleteEnabled; // 0x124
        bool Enabled; // 0x125
        bool IsFocused; // 0x126
        char pad_3[0x7545249];
        unsigned int VTableRva; // 0x7545370
        char pad_4[0x11fcaf8];
        unsigned int BaseClassRva; // 0x8741e68
        char pad_5[0x10f670];
        unsigned int TypeDescriptorRva; // 0x88514d8
        char pad_6[0x121d618];
        uintptr_t Creator; // 0x9a6eaf0
    }; // sizeof = 9a6eaf8

    struct ChatWindowConfiguration {
        char pad_0[0xa0];
        unknown BackgroundTransparency; // 0xa0
        char pad_1[0x10];
        int TextSize; // 0xb0
        char pad_2[0xc];
        Color3 BackgroundColor3; // 0xc0
        char pad_3[0x44];
        unknown WidthScale; // 0x104
        char pad_4[0x7544fc4];
        unsigned int VTableRva; // 0x75450c8
        char pad_5[0x11fcda0];
        unsigned int BaseClassRva; // 0x8741e68
        char pad_6[0x10f718];
        unsigned int TypeDescriptorRva; // 0x8851580
        char pad_7[0x121d320];
        uintptr_t Creator; // 0x9a6e8a0
    }; // sizeof = 9a6e8a8

    struct ChunkEntry {
        char pad_0[0x4];
        int Y; // 0x4
        int Z; // 0x8
        int State; // 0xc
        uintptr_t Shape; // 0x10
    }; // sizeof = 18

    struct ChunkMeshShape {
        char pad_0[0x20];
        uintptr_t Vertices; // 0x20
        char pad_1[0x8];
        unsigned int VertexCount; // 0x30
        char pad_2[0x8];
        uintptr_t Indices; // 0x38
        unsigned int TriangleCount; // 0x40
    }; // sizeof = 40

    struct ClassDescriptor {
        char pad_0[0x8];
        string Name; // 0x8
        char pad_1[0x8];
        uintptr_t PropertyStride; // 0x10
        char pad_2[0x28];
        uintptr_t PropertyTable; // 0x40
        uintptr_t PropertyCount; // 0x48
        char pad_3[0x80];
        uintptr_t FunctionDescriptors; // 0xd0
    }; // sizeof = d8

    struct ClickDetector {
        char pad_0[0xb0];
        string MouseIcon; // 0xb0
        char pad_1[0x20];
        float MaxActivationDistance; // 0xd0
        char pad_2[0x74c48ec];
        unsigned int VTableRva; // 0x74c49c0
        char pad_3[0x1142038];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_4[0x21a628];
        unsigned int TypeDescriptorRva; // 0x8821020
        char pad_5[0x11e2400];
        uintptr_t Creator; // 0x9a03420
    }; // sizeof = 9a03428

    struct ClientReplicator {
        char pad_0[0x7533430];
        unsigned int VTableRva; // 0x7533430
        char pad_1[0x1311338];
        unsigned int BaseClassRva; // 0x8844768
        char pad_2[0x480];
        unsigned int TypeDescriptorRva; // 0x8844be8
    }; // sizeof = 8844be8

    struct Clothing {
        char pad_0[0xe8];
        string Template; // 0xe8
        char pad_1[0x20];
        Color3 Color3; // 0x108
        char pad_2[0x7416ea8];
        unsigned int VTableRva; // 0x7416fb0
        char pad_3[0x1397e50];
        unsigned int BaseClassRva; // 0x87aee00
        char pad_4[0x1310];
        unsigned int TypeDescriptorRva; // 0x87b0110
    }; // sizeof = 87b0110

    struct CloudClientService {
        char pad_0[0xb0];
        unknown SessionTimeLimit; // 0xb0
        char pad_1[0x8];
        bool IsCloudClient; // 0xb8
        char pad_2[0x1];
        bool RobloxRealityFilterEnabled; // 0xba
        char pad_3[0x753ff75];
        unsigned int VTableRva; // 0x7540030
        char pad_4[0x10f70e8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_5[0x218e18];
        unsigned int TypeDescriptorRva; // 0x884ff30
        char pad_6[0x12bc140];
        uintptr_t Creator; // 0x9b0c070
    }; // sizeof = 9b0c078

    struct CloudLocalizationTable {
        char pad_0[0x73f2e80];
        unsigned int VTableRva; // 0x73f2e80
        char pad_1[0x13a1f28];
        unsigned int BaseClassRva; // 0x8794da8
        char pad_2[0x1078];
        unsigned int TypeDescriptorRva; // 0x8795e20
    }; // sizeof = 8795e20

    struct CollectionService {
        char pad_0[0x7494380];
        unsigned int VTableRva; // 0x7494380
        char pad_1[0x11a2d98];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d2ae0];
        unsigned int TypeDescriptorRva; // 0x8809bf8
    }; // sizeof = 8809bf8

    struct ColorCorrectionEffect {
        char pad_0[0x7f];
        float Contrast; // 0x7f
        char pad_1[0x15];
        bool Enabled; // 0x98
        char pad_2[0x37];
        Color3 TintColor; // 0xd0
        char pad_3[0xc];
        float Brightness; // 0xdc
        unknown ColorLutIntensity; // 0xe0
        char pad_4[0x8];
        unknown Saturation; // 0xe8
        char pad_5[0x7460238];
        unsigned int VTableRva; // 0x7460320
        char pad_6[0x139dd38];
        unsigned int BaseClassRva; // 0x87fe058
        char pad_7[0x270];
        unsigned int TypeDescriptorRva; // 0x87fe2c8
        char pad_8[0x1200ed8];
        uintptr_t Creator; // 0x99ff1a0
    }; // sizeof = 99ff1a8

    struct ColorGradingEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        int TonemapperPreset; // 0xa0
        char pad_2[0x745fb44];
        unsigned int VTableRva; // 0x745fbe8
        char pad_3[0x139e470];
        unsigned int BaseClassRva; // 0x87fe058
        char pad_4[0x170];
        unsigned int TypeDescriptorRva; // 0x87fe1c8
        char pad_5[0x1200d88];
        uintptr_t Creator; // 0x99fef50
    }; // sizeof = 99fef58

    struct CommerceService {
        char pad_0[0x73ec9b8];
        unsigned int VTableRva; // 0x73ec9b8
        char pad_1[0x124a760];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1554b8];
        unsigned int TypeDescriptorRva; // 0x878c5d0
        char pad_3[0x12f3e10];
        uintptr_t Creator; // 0x9a803e0
    }; // sizeof = 9a803e8

    struct Content {
        uintptr_t AssetId; // 0x0
        uintptr_t SourceType; // 0x0
    }; // sizeof = 10

    struct ContentId {
        std::string Name; // 0x0
        char pad_0[0x20];
        unsigned int Scope; // 0x20
    }; // sizeof = 20

    struct ContentProvider {
        char pad_0[0x121e810];
        uintptr_t Preload; // 0x121e810
        char pad_1[0x61c63c8];
        unsigned int VTableRva; // 0x73e4be0
        char pad_2[0x1252538];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x145e38];
        unsigned int TypeDescriptorRva; // 0x877cf50
    }; // sizeof = 877cf50

    struct ContextActionService {
        char pad_0[0x7516a08];
        unsigned int VTableRva; // 0x7516a08
        char pad_1[0x1120710];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1fe048];
        unsigned int TypeDescriptorRva; // 0x8835160
    }; // sizeof = 8835160

    struct Controller {
        char pad_0[0x746bfa8];
        unsigned int VTableRva; // 0x746bfa8
        char pad_1[0x119aa50];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x1f9aa0];
        unsigned int TypeDescriptorRva; // 0x8800498
    }; // sizeof = 8800498

    struct ControllerService {
        char pad_0[0x746c728];
        unsigned int VTableRva; // 0x746c728
        char pad_1[0x11ca9f0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c9480];
        unsigned int TypeDescriptorRva; // 0x8800598
    }; // sizeof = 8800598

    struct CookiesService {
        char pad_0[0x7492c80];
        unsigned int VTableRva; // 0x7492c80
        char pad_1[0x11a4498];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d18c0];
        unsigned int TypeDescriptorRva; // 0x88089d8
    }; // sizeof = 88089d8

    struct CoreGui {
        char pad_0[0x7507ce8];
        unsigned int VTableRva; // 0x7507ce8
        char pad_1[0x1329460];
        unsigned int TypeDescriptorRva; // 0x8831148
        char pad_2[0x100];
        unsigned int BaseClassRva; // 0x8831248
    }; // sizeof = 8831248

    struct CorePackages {
        char pad_0[0x74af3e0];
        unsigned int VTableRva; // 0x74af3e0
        char pad_1[0x1187d38];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1dba18];
        unsigned int TypeDescriptorRva; // 0x8812b30
    }; // sizeof = 8812b30

    struct CoreScript {
        char pad_0[0x7432ae0];
        unsigned int VTableRva; // 0x7432ae0
        char pad_1[0x138c4b0];
        unsigned int BaseClassRva; // 0x87bef90
        char pad_2[0x3858];
        unsigned int TypeDescriptorRva; // 0x87c27e8
    }; // sizeof = 87c27e8

    struct Coroutine {
        char pad_0[0x24c5aa0];
        uintptr_t Status; // 0x24c5aa0
        char pad_1[0x1308];
        uintptr_t Create; // 0x24c6db0
        char pad_2[0x578];
        uintptr_t Wrap; // 0x24c7330
        char pad_3[0x268];
        uintptr_t Yield; // 0x24c75a0
        char pad_4[0x58];
        uintptr_t Running; // 0x24c7600
        char pad_5[0x68];
        uintptr_t IsYieldable; // 0x24c7670
        char pad_6[0x1418];
        uintptr_t Finally; // 0x24c8a90
    }; // sizeof = 24c8a98

    struct CreatorStoreService {
        char pad_0[0x73f9650];
        unsigned int VTableRva; // 0x73f9650
        char pad_1[0x123dac8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x167818];
        unsigned int TypeDescriptorRva; // 0x879e930
        char pad_3[0x12e5b90];
        uintptr_t Creator; // 0x9a844c0
    }; // sizeof = 9a844c8

    struct DataModel {
        char pad_0[0x8];
        uintptr_t ToRenderView2; // 0x8
        char pad_1[0x18];
        uintptr_t ToRenderView3; // 0x28
        char pad_2[0xd8];
        string JobId; // 0x108
        char pad_3[0x60];
        uintptr_t Workspace; // 0x168
        char pad_4[0x28];
        uintptr_t CreatorId; // 0x198
        uintptr_t GameId; // 0x1a0
        uintptr_t PlaceId; // 0x1a8
        char pad_5[0x14];
        int PlaceVersion; // 0x1c4
        char pad_6[0x18];
        uintptr_t ToRenderView1; // 0x1e0
        char pad_7[0x228];
        uintptr_t PrimitiveCount; // 0x410
        char pad_8[0x28];
        uintptr_t ScriptContext; // 0x440
        char pad_9[0x188];
        string ServerIP; // 0x5d0
        char pad_10[0xa0];
        bool GameLoaded; // 0x670
        char pad_11[0x7516c37];
        unsigned int VTableRva; // 0x75172a8
        char pad_12[0x10f3068];
        unsigned int TypeDescriptorRva; // 0x860a310
        char pad_13[0x22b220];
        unsigned int BaseClassRva; // 0x8835530
    }; // sizeof = 8835530

    struct DataModelMesh {
        char pad_0[0x74bd930];
        unsigned int VTableRva; // 0x74bd930
        char pad_1[0x11490c8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x6c798];
        unsigned int TypeDescriptorRva; // 0x8673190
    }; // sizeof = 8673190

    struct Debris {
        char pad_0[0xb0];
        unknown MaxItems; // 0xb0
        char pad_1[0x74924f0];
        unsigned int VTableRva; // 0x74925a0
        char pad_2[0x11a4b78];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x1d16c8];
        unsigned int TypeDescriptorRva; // 0x88087e0
    }; // sizeof = 88087e0

    struct Decal {
        char pad_0[0xc8];
        unknown EmissiveMaskContent; // 0xc8
        char pad_1[0x54];
        uintptr_t Color3; // 0x11c
        char pad_2[0x4];
        unknown MetalnessMapContent; // 0x128
        char pad_3[0xc0];
        unknown TexturePackContent; // 0x1e8
        char pad_4[0x8c];
        unknown Specular; // 0x274
        char pad_5[0x8];
        unknown ZIndex; // 0x27c
        char pad_6[0x74d68d4];
        unsigned int VTableRva; // 0x74d6b50
        char pad_7[0x124c7e0];
        unsigned int BaseClassRva; // 0x8723330
        char pad_8[0x103df8];
        unsigned int TypeDescriptorRva; // 0x8827128
        char pad_9[0x1204278];
        uintptr_t Creator; // 0x9a2b3a0
    }; // sizeof = 9a2b3a8

    struct DeferredAssetManagerService {
        char pad_0[0xb0];
        int JoiningPlaceId; // 0xb0
        char pad_1[0x4];
        int JoiningUniverseId; // 0xb8
        char pad_2[0x4];
        bool PregameLoadingScreenOnly; // 0xc0
        char pad_3[0x754f39f];
        unsigned int VTableRva; // 0x754f460
        char pad_4[0x10e7cb8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_5[0x2248a0];
        unsigned int TypeDescriptorRva; // 0x885b9b8
        char pad_6[0x12ce828];
        uintptr_t Creator; // 0x9b2a1e0
    }; // sizeof = 9b2a1e8

    struct DepthOfFieldEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float FarIntensity; // 0xa0
        float FocusDistance; // 0xa4
        float InFocusRadius; // 0xa8
        float NearIntensity; // 0xac
        char pad_2[0x745f8d0];
        unsigned int VTableRva; // 0x745f980
        char pad_3[0x139e6d8];
        unsigned int BaseClassRva; // 0x87fe058
        char pad_4[0xe0];
        unsigned int TypeDescriptorRva; // 0x87fe138
        char pad_5[0x1200bc8];
        uintptr_t Creator; // 0x99fed00
    }; // sizeof = 99fed08

    struct Descriptor {
        char pad_0[0x8];
        unknown Name; // 0x8
        char pad_1[0x28];
        uintptr_t Owner; // 0x30
        char pad_2[0x78];
        unknown Invoke; // 0xb0
        char pad_3[0x8];
        uintptr_t SelfAdjust; // 0xb8
    }; // sizeof = c0

    struct DeviceD3D11 {
        char pad_0[0x80];
        uintptr_t SwapChainPtr; // 0x80
        char pad_1[0x110];
        uintptr_t DevicePtr; // 0x198
        uintptr_t Context; // 0x1a0
        uintptr_t ContextPtr; // 0x1a0
        char pad_2[0x40];
        uintptr_t ContextObj; // 0x1f0
        char pad_3[0x744f150];
        uintptr_t VTableRva; // 0x744f348
    }; // sizeof = 744f350

    struct DragDetector {
        char pad_0[0xb0];
        string CursorIcon; // 0xb0
        char pad_1[0x20];
        float MaxActivationDistance; // 0xd0
        char pad_2[0xb4];
        string ActivatedCursorIcon; // 0x188
        char pad_3[0x30];
        uintptr_t ReferenceInstance; // 0x1b8
        char pad_4[0x74];
        Vector3 MaxDragTranslation; // 0x234
        Vector3 MinDragTranslation; // 0x240
        char pad_5[0x24];
        float MaxDragAngle; // 0x270
        float MaxForce; // 0x274
        float MaxTorque; // 0x278
        float MinDragAngle; // 0x27c
        char pad_6[0x8];
        float Responsiveness; // 0x288
        char pad_7[0xc];
        bool ApplyAtCenterOfMass; // 0x298
        char pad_8[0x75305ff];
        unsigned int VTableRva; // 0x7530898
        char pad_9[0x12f0788];
        unsigned int BaseClassRva; // 0x8821020
        char pad_10[0x21218];
        unsigned int TypeDescriptorRva; // 0x8842238
        char pad_11[0x11e8308];
        uintptr_t Creator; // 0x9a2a540
    }; // sizeof = 9a2a548

    struct EditableService {
        char pad_0[0x7490358];
        unsigned int VTableRva; // 0x7490358
        char pad_1[0x11a6dc0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d1138];
        unsigned int TypeDescriptorRva; // 0x8808250
        char pad_3[0x1221e50];
        uintptr_t Creator; // 0x9a2a0a0
    }; // sizeof = 9a2a0a8

    struct EventIngestService {
        char pad_0[0x73e3760];
        unsigned int VTableRva; // 0x73e3760
        char pad_1[0x12539b8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x142e60];
        unsigned int TypeDescriptorRva; // 0x8779f78
        char pad_3[0x13049e8];
        uintptr_t Creator; // 0x9a7e960
    }; // sizeof = 9a7e968

    struct ExperienceAuthService {
        char pad_0[0x734ff38];
        unsigned int VTableRva; // 0x734ff38
        char pad_1[0x12e71e0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0xad7f8];
        unsigned int TypeDescriptorRva; // 0x86e4910
        char pad_3[0x13452f0];
        uintptr_t Creator; // 0x9a29c00
    }; // sizeof = 9a29c08

    struct ExperienceNotificationService {
        char pad_0[0x734f140];
        unsigned int VTableRva; // 0x734f140
        char pad_1[0x12e7fd8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0xad1a0];
        unsigned int TypeDescriptorRva; // 0x86e42b8
        char pad_3[0x13454a8];
        uintptr_t Creator; // 0x9a29760
    }; // sizeof = 9a29768

    struct ExperienceService {
        char pad_0[0x751a920];
        unsigned int VTableRva; // 0x751a920
        char pad_1[0x111c7f8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x202750];
        unsigned int TypeDescriptorRva; // 0x8839868
        char pad_3[0x12bdb08];
        uintptr_t Creator; // 0x9af7370
    }; // sizeof = 9af7378

    struct ExperienceStateCaptureService {
        char pad_0[0xac];
        bool HiddenSelectionEnabled; // 0xac
        char pad_1[0x73aac03];
        unsigned int VTableRva; // 0x73aacb0
        char pad_2[0x128c468];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0xeff80];
        unsigned int TypeDescriptorRva; // 0x8727098
        char pad_4[0x1332358];
        uintptr_t Creator; // 0x9a593f0
    }; // sizeof = 9a593f8

    struct FFlagList {
        char pad_0[0x8];
        uintptr_t Head; // 0x8
        string NodeName; // 0x10
        char pad_1[0x10];
        uintptr_t ValueOffset; // 0x20
        char pad_2[0x8];
        uintptr_t NodeValue; // 0x30
        char pad_3[0x897eaf0];
        uintptr_t Pointer; // 0x897eb28
    }; // sizeof = 897eb30

    struct FaceAnimatorService {
        char pad_0[0x7419d88];
        unsigned int VTableRva; // 0x7419d88
        char pad_1[0x121d390];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x179ab8];
        unsigned int TypeDescriptorRva; // 0x87b0bd0
        char pad_3[0x12bc080];
        uintptr_t Creator; // 0x9a6cc50
    }; // sizeof = 9a6cc58

    struct FaceControls {
        char pad_0[0xa0];
        unknown InternalOverrideFACSData; // 0xa0
        char pad_1[0x28];
        unknown ChinRaiser; // 0xc8
        char pad_2[0x4];
        unknown ChinRaiserUpperLip; // 0xcc
        char pad_3[0x4];
        unknown Corrugator; // 0xd0
        char pad_4[0x4];
        unknown EyesLookDown; // 0xd4
        char pad_5[0x4];
        unknown EyesLookLeft; // 0xd8
        char pad_6[0x4];
        unknown EyesLookRight; // 0xdc
        char pad_7[0x4];
        unknown EyesLookUp; // 0xe0
        char pad_8[0x18];
        unknown LeftBrowLowerer; // 0xf8
        char pad_9[0xc];
        unknown LeftDimpler; // 0x104
        char pad_10[0x4];
        unknown LeftEyeClosed; // 0x108
        char pad_11[0x4];
        unknown LeftEyeUpperLidRaiser; // 0x10c
        char pad_12[0x4];
        unknown LeftInnerBrowRaiser; // 0x110
        char pad_13[0x4];
        unknown LeftLipCornerDown; // 0x114
        char pad_14[0x4];
        unknown LeftLipCornerPuller; // 0x118
        char pad_15[0x4];
        unknown LeftLipStretcher; // 0x11c
        char pad_16[0x4];
        unknown LeftLowerLipDepressor; // 0x120
        char pad_17[0x8];
        unknown LeftOuterBrowRaiser; // 0x128
        char pad_18[0x14];
        unknown MouthLeft; // 0x13c
        char pad_19[0x4];
        unknown MouthRight; // 0x140
        char pad_20[0x4];
        unknown Pucker; // 0x144
        char pad_21[0x8];
        unknown RightCheekPuff; // 0x14c
        char pad_22[0x4];
        unknown RightCheekRaiser; // 0x150
        char pad_23[0x4];
        unknown RightDimpler; // 0x154
        char pad_24[0x4];
        unknown RightEyeClosed; // 0x158
        char pad_25[0x4];
        unknown RightEyeUpperLidRaiser; // 0x15c
        char pad_26[0x8];
        unknown RightLipCornerDown; // 0x164
        char pad_27[0x1c];
        unknown TongueDown; // 0x180
        char pad_28[0x8];
        unknown TongueUp; // 0x188
        char pad_29[0x7419400];
        unsigned int VTableRva; // 0x7419588
        char pad_30[0x11ed470];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_31[0x1a9ff8];
        unsigned int TypeDescriptorRva; // 0x87b09f0
        char pad_32[0x12bc010];
        uintptr_t Creator; // 0x9a6ca00
    }; // sizeof = 9a6ca08

    struct FaceInstance {
        char pad_0[0x73a1ac8];
        unsigned int VTableRva; // 0x73a1ac8
        char pad_1[0x1264f30];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x11c938];
        unsigned int TypeDescriptorRva; // 0x8723330
    }; // sizeof = 8723330

    struct FacialAgeEstimationService {
        char pad_0[0x749b3f8];
        unsigned int VTableRva; // 0x749b3f8
        char pad_1[0x119bd20];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d41a0];
        unsigned int TypeDescriptorRva; // 0x880b2b8
        char pad_3[0x12614f8];
        uintptr_t Creator; // 0x9a6c7b0
    }; // sizeof = 9a6c7b8

    struct FakeDataModel {
        char pad_0[0x1f8];
        uintptr_t RealDataModel; // 0x1f8
        char pad_1[0x9b20818];
        uintptr_t Pointer; // 0x9b20a18
    }; // sizeof = 9b20a20

    struct FastCluster {
        char pad_0[0x48];
        uintptr_t EntityBeginVote; // 0x48
        uintptr_t EntityEndVote; // 0x50
        char pad_1[0x38];
        int BindingSubobject; // 0x90
        char pad_2[0x74b4cf4];
        uintptr_t VTableRva; // 0x74b4d88
        char pad_3[0x18];
        uintptr_t VTableRvaSub; // 0x74b4da8
    }; // sizeof = 74b4db0

    struct FastClusterBinding {
        char pad_0[0x60];
        uintptr_t Owner; // 0x60
    }; // sizeof = 68

    struct FastClusterEntity {
        char pad_0[0x8];
        uintptr_t ContextPtr; // 0x8
        uintptr_t PrimitivePtr; // 0x8
        uintptr_t RenderQueueId; // 0x10
        uintptr_t AlphaByte; // 0x14
        uintptr_t MaterialPtr; // 0x20
        uintptr_t MaterialControlBlock; // 0x28
        char pad_1[0x10];
        uintptr_t DecalMaterialPtr; // 0x48
        uintptr_t VertexBuffer; // 0x50
        char pad_2[0x18];
        uintptr_t TechniqueArrayPtr; // 0x70
        char pad_3[0x8];
        uintptr_t PrimitiveIndexArrayPtr; // 0x80
        char pad_4[0x10];
        uintptr_t BBoxMinX; // 0x98
        uintptr_t BBoxMinY; // 0x9c
        uintptr_t BBoxMinZ; // 0xa0
        uintptr_t BBoxMaxX; // 0xa4
        uintptr_t BBoxMaxY; // 0xa8
        uintptr_t BBoxMaxZ; // 0xac
        char pad_5[0x74b6118];
        uintptr_t EntityVTableVote; // 0x74b61e0
        uintptr_t VTableRva; // 0x74b61e0
        char pad_6[0x38];
        uintptr_t MeshVTableRva; // 0x74b6228
    }; // sizeof = 74b6230

    struct FastClusterMeshGenerator {
        char pad_0[0x74b6228];
        uintptr_t VTableRva; // 0x74b6228
    }; // sizeof = 74b6230

    struct FeatureRestrictionManager {
        char pad_0[0x748f828];
        unsigned int VTableRva; // 0x748f828
        char pad_1[0x11a78f0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d0e48];
        unsigned int TypeDescriptorRva; // 0x8807f60
        char pad_3[0x12215b0];
        uintptr_t Creator; // 0x9a29510
    }; // sizeof = 9a29518

    struct FileMesh {
        char pad_0[0x74bd280];
        unsigned int VTableRva; // 0x74bd280
        char pad_1[0x11b5f10];
        unsigned int BaseClassRva; // 0x8673190
        char pad_2[0x1abdd0];
        unsigned int TypeDescriptorRva; // 0x881ef60
        char pad_3[0x11e1960];
        uintptr_t Creator; // 0x9a008c0
    }; // sizeof = 9a008c8

    struct FileMeshData {
        unknown Vertices; // 0x0
        char pad_0[0x8];
        unknown VerticesEnd; // 0x8
        char pad_1[0x28];
        unknown Faces; // 0x30
        char pad_2[0x8];
        unknown FacesEnd; // 0x38
        char pad_3[0x148];
        unknown AABBMin; // 0x180
        char pad_4[0xc];
        unknown AABBMax; // 0x18c
    }; // sizeof = 18c

    struct FlyweightService {
        char pad_0[0x74ae2a8];
        unsigned int VTableRva; // 0x74ae2a8
        char pad_1[0x1188e70];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1db838];
        unsigned int TypeDescriptorRva; // 0x8812950
        char pad_3[0x1215d80];
        uintptr_t Creator; // 0x9a286d0
    }; // sizeof = 9a286d8

    struct Folder {
        char pad_0[0x745e320];
        unsigned int VTableRva; // 0x745e320
        char pad_1[0x11a86d8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x1f7308];
        unsigned int TypeDescriptorRva; // 0x87fdd00
        char pad_3[0x122a780];
        uintptr_t Creator; // 0x9a28480
    }; // sizeof = 9a28488

    struct FormFactorPart {
        char pad_0[0x73959f8];
        unsigned int VTableRva; // 0x73959f8
        char pad_1[0x12719b0];
        unsigned int BaseClassRva; // 0x86073a8
        char pad_2[0x119780];
        unsigned int TypeDescriptorRva; // 0x8720b28
    }; // sizeof = 8720b28

    struct Frame {
        char pad_0[0x7511558];
        unsigned int VTableRva; // 0x7511558
        char pad_1[0x13132c8];
        unsigned int BaseClassRva; // 0x8824820
        char pad_2[0xd7e0];
        unsigned int TypeDescriptorRva; // 0x8832000
        char pad_3[0x11c7f50];
        uintptr_t Creator; // 0x99f9f50
    }; // sizeof = 99f9f58

    struct FriendService {
        char pad_0[0x7465a58];
        unsigned int VTableRva; // 0x7465a58
        char pad_1[0x11d16c0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c7ca0];
        unsigned int TypeDescriptorRva; // 0x87fedb8
        char pad_3[0x1228d88];
        uintptr_t Creator; // 0x9a27b40
    }; // sizeof = 9a27b48

    struct FunctionDescriptor {
        char pad_0[0xb0];
        uintptr_t Function; // 0xb0
    }; // sizeof = b8

    struct Functions {
        char pad_0[0x2132cb0];
        uintptr_t GlobalCollectGarbage; // 0x2132cb0
        char pad_1[0x8c8];
        uintptr_t GlobalDelay; // 0x2133580
        char pad_2[0x728];
        uintptr_t GlobalElapsedTime; // 0x2133cb0
        char pad_3[0x78];
        uintptr_t GlobalLoadstring; // 0x2133d30
        char pad_4[0x6b8];
        uintptr_t GlobalPluginManager; // 0x21343f0
        char pad_5[0x518];
        uintptr_t GlobalPrint; // 0x2134910
        char pad_6[0x18];
        uintptr_t GlobalPrintIdentity; // 0x2134930
        char pad_7[0xf8];
        uintptr_t GlobalRequire; // 0x2134a30
        char pad_8[0x5c8];
        uintptr_t GlobalSettings; // 0x2135000
        char pad_9[0x4d8];
        uintptr_t GlobalSpawn; // 0x21354e0
        char pad_10[0x708];
        uintptr_t GlobalStats; // 0x2135bf0
        char pad_11[0x568];
        uintptr_t GlobalTick; // 0x2136160
        char pad_12[0x78];
        uintptr_t GlobalTime; // 0x21361e0
        char pad_13[0x1e8];
        uintptr_t GlobalUserSettings; // 0x21363d0
        char pad_14[0x458];
        uintptr_t GlobalVersion; // 0x2136830
        char pad_15[0xe8];
        uintptr_t GlobalWait; // 0x2136920
        char pad_16[0x1d8];
        uintptr_t GlobalWarn; // 0x2136b00
        char pad_17[0x818];
        uintptr_t GlobalGetFenv; // 0x2137320
        char pad_18[0x138];
        uintptr_t GlobalSetFenv; // 0x2137460
    }; // sizeof = 2137468

    struct GamePassService {
        char pad_0[0x73ec3c8];
        unsigned int VTableRva; // 0x73ec3c8
        char pad_1[0x124ad50];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1553f8];
        unsigned int TypeDescriptorRva; // 0x878c510
        char pad_3[0x12f3c80];
        uintptr_t Creator; // 0x9a80190
    }; // sizeof = 9a80198

    struct GamepadService {
        char pad_0[0xb0];
        bool GamepadCursorEnabled; // 0xb0
        char pad_1[0x74c2a3f];
        unsigned int VTableRva; // 0x74c2af0
        char pad_2[0x1174628];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x1e98d8];
        unsigned int TypeDescriptorRva; // 0x88209f0
        char pad_4[0x11e2580];
        uintptr_t Creator; // 0x9a02f70
    }; // sizeof = 9a02f78

    struct GenerationService {
        char pad_0[0x7541080];
        unsigned int VTableRva; // 0x7541080
        char pad_1[0x10f6098];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x219100];
        unsigned int TypeDescriptorRva; // 0x8850218
        char pad_3[0x121bc58];
        uintptr_t Creator; // 0x9a6be70
    }; // sizeof = 9a6be78

    struct GenericChallengeService {
        char pad_0[0x748cb70];
        unsigned int VTableRva; // 0x748cb70
        char pad_1[0x11aa5a8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d0908];
        unsigned int TypeDescriptorRva; // 0x8807a20
        char pad_3[0x121f7e0];
        uintptr_t Creator; // 0x9a27200
    }; // sizeof = 9a27208

    struct GeometryD3D11 {
        char pad_0[0x744f8d0];
        uintptr_t VTableRva; // 0x744f8d0
    }; // sizeof = 744f8d8

    struct GetHit {
        char pad_0[0xa17930];
        uintptr_t FallbackOriginalGetterRva; // 0xa17930
        char pad_1[0x7f540a0];
        uintptr_t GetImplPtrRva; // 0x896b9d8
        char pad_2[0x9c8];
        uintptr_t GetImplPtrRva2; // 0x896c3a8
    }; // sizeof = 896c3b0

    struct GroupService {
        char pad_0[0x748c790];
        unsigned int VTableRva; // 0x748c790
        char pad_1[0x11aa988];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d07a8];
        unsigned int TypeDescriptorRva; // 0x88078c0
        char pad_3[0x121efd0];
        uintptr_t Creator; // 0x9a26890
    }; // sizeof = 9a26898

    struct GuiBase {
        char pad_0[0x750b548];
        unsigned int VTableRva; // 0x750b548
        char pad_1[0x10fb4b0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x54270];
        unsigned int TypeDescriptorRva; // 0x865ac68
    }; // sizeof = 865ac68

    struct GuiBase2D {
        char pad_0[0xd0];
        float AbsoluteRotation; // 0xd0
        char pad_1[0x20];
        float AbsolutePosition; // 0xf4
        char pad_2[0x4];
        float AbsoluteSize; // 0xfc
    }; // sizeof = 100

    struct GuiBase2d {
        char pad_0[0x74f77e8];
        unsigned int VTableRva; // 0x74f77e8
        char pad_1[0x1163480];
        unsigned int BaseClassRva; // 0x865ac68
        char pad_2[0x1197d8];
        unsigned int TypeDescriptorRva; // 0x8774440
    }; // sizeof = 8774440

    struct GuiBase3d {
        char pad_0[0x75111a8];
        unsigned int VTableRva; // 0x75111a8
        char pad_1[0x1149ac0];
        unsigned int BaseClassRva; // 0x865ac68
        char pad_2[0x1a3ea0];
        unsigned int TypeDescriptorRva; // 0x87feb08
    }; // sizeof = 87feb08

    struct GuiButton {
        char pad_0[0x7510258];
        unsigned int VTableRva; // 0x7510258
        char pad_1[0x13145c8];
        unsigned int BaseClassRva; // 0x8824820
        char pad_2[0xc668];
        unsigned int TypeDescriptorRva; // 0x8830e88
    }; // sizeof = 8830e88

    struct GuiLabel {
        char pad_0[0x74fc6a8];
        unsigned int VTableRva; // 0x74fc6a8
        char pad_1[0x1328178];
        unsigned int BaseClassRva; // 0x8824820
        char pad_2[0xab20];
        unsigned int TypeDescriptorRva; // 0x882f340
    }; // sizeof = 882f340

    struct GuiObject {
        char pad_0[0xd0];
        float Rotation; // 0xd0
        char pad_1[0x18c];
        bool ScreenGui_Enabled; // 0x260
        char pad_2[0x47];
        UDim2 Position; // 0x2a8
        char pad_3[0x10];
        UDim2 Size; // 0x2c8
        Color3 BackgroundColor3; // 0x2d8
        char pad_4[0xc];
        Color3 BorderColor3; // 0x2e4
        char pad_5[0xc];
        Vector2 AnchorPoint; // 0x2f0
        int AutomaticSize; // 0x2f8
        float BackgroundTransparency; // 0x2fc
        int BorderMode; // 0x300
        int BorderSizePixel; // 0x304
        char pad_6[0x8];
        unknown GuiState; // 0x310
        char pad_7[0x4];
        int LayoutOrder; // 0x314
        char pad_8[0x18];
        int SelectionOrder; // 0x330
        char pad_9[0x4];
        unknown SizeConstraint; // 0x338
        char pad_10[0x4];
        int ZIndex; // 0x33c
        bool Active; // 0x340
        bool ClipsDescendants; // 0x341
        char pad_11[0x1];
        bool Interactable; // 0x343
        bool Selectable; // 0x344
        bool Visible; // 0x345
        char pad_12[0x32a];
        string Image; // 0x670
        char pad_13[0x154];
        Vector2 ImageRectOffset; // 0x7c4
        char pad_14[0x4];
        string RichText; // 0x7d0
        char pad_15[0x268];
        string Text; // 0xa38
        char pad_16[0xb0];
        Color3 TextColor3; // 0xae8
        char pad_17[0x74fc758];
        unsigned int VTableRva; // 0x74fd240
        char pad_18[0x1277200];
        unsigned int BaseClassRva; // 0x8774440
        char pad_19[0xb03e0];
        unsigned int TypeDescriptorRva; // 0x8824820
    }; // sizeof = 8824820

    struct GuiService {
        char pad_0[0xd0];
        unknown FullscreenViewport; // 0xd0
        char pad_1[0x10];
        unknown ScreenContextTopbarInset; // 0xe0
        char pad_2[0x20];
        Vector2 CoreUISafeAreaInsetBottomRight; // 0x100
        Vector2 CoreUISafeAreaInsetTopLeft; // 0x108
        Vector2 HardwareSafeAreaInsetBottomRight; // 0x110
        Vector2 HardwareSafeAreaInsetTopLeft; // 0x118
        Vector2 ViewportSizeInMM; // 0x120
        char pad_3[0x4];
        unknown ScreenContextRawScreenScale; // 0x12c
        char pad_4[0x8];
        bool GuiNavigationEnabled; // 0x134
        bool MenuIsOpen; // 0x135
        bool TouchControlsEnabled; // 0x136
        char pad_5[0x74f6f59];
        unsigned int VTableRva; // 0x74f7090
        char pad_6[0x1140088];
        unsigned int BaseClassRva; // 0x8637118
        char pad_7[0x1f77a0];
        unsigned int TypeDescriptorRva; // 0x882e8b8
    }; // sizeof = 882e8b8

    struct GuidRegistryService {
        char pad_0[0x749b178];
        unsigned int VTableRva; // 0x749b178
        char pad_1[0x119bfa0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d40e0];
        unsigned int TypeDescriptorRva; // 0x880b1f8
    }; // sizeof = 880b1f8

    struct HSRDataContentProvider {
        char pad_0[0x7418180];
        unsigned int VTableRva; // 0x7418180
        char pad_1[0x135f498];
        unsigned int BaseClassRva; // 0x8777618
        char pad_2[0x39028];
        unsigned int TypeDescriptorRva; // 0x87b0640
    }; // sizeof = 87b0640

    struct HandleAdornment {
        char pad_0[0x100];
        CFrame CFrame; // 0x100
        char pad_1[0x7463700];
        unsigned int VTableRva; // 0x7463800
        char pad_2[0x139ada0];
        unsigned int TypeDescriptorRva; // 0x87fe5a0
        char pad_3[0x410];
        unsigned int BaseClassRva; // 0x87fe9b0
    }; // sizeof = 87fe9b0

    struct HapticService {
        char pad_0[0x74c5bb0];
        unsigned int VTableRva; // 0x74c5bb0
        char pad_1[0x1171568];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1ea2b0];
        unsigned int TypeDescriptorRva; // 0x88213c8
        char pad_3[0x1204b38];
        uintptr_t Creator; // 0x9a25f00
    }; // sizeof = 9a25f08

    struct HeapProfilerService {
        char pad_0[0x74310c0];
        unsigned int VTableRva; // 0x74310c0
        char pad_1[0x1206058];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x18b378];
        unsigned int TypeDescriptorRva; // 0x87c2490
        char pad_3[0x12a9530];
        uintptr_t Creator; // 0x9a6b9c0
    }; // sizeof = 9a6b9c8

    struct HeatmapService {
        char pad_0[0x74b9f48];
        unsigned int VTableRva; // 0x74b9f48
        char pad_1[0x117d1d0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1e67c0];
        unsigned int TypeDescriptorRva; // 0x881d8d8
        char pad_3[0x1207ce8];
        uintptr_t Creator; // 0x9a255c0
    }; // sizeof = 9a255c8

    struct Highlight {
        char pad_0[0xa0];
        uintptr_t Adornee; // 0xa0
        char pad_1[0x8];
        Color3 FillColor; // 0xb0
        char pad_2[0xc];
        Color3 OutlineColor; // 0xbc
        char pad_3[0xc];
        unknown DepthMode; // 0xc8
        char pad_4[0x4];
        float FillTransparency; // 0xcc
        unknown LineThickness; // 0xd0
        char pad_5[0x4];
        float OutlineTransparency; // 0xd4
        char pad_6[0x4];
        bool Enabled; // 0xdc
        char pad_7[0x74dc453];
        unsigned int VTableRva; // 0x74dc530
        char pad_8[0x112a4c8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_9[0x221268];
        unsigned int TypeDescriptorRva; // 0x8827c60
        char pad_10[0x11fd470];
        uintptr_t Creator; // 0x9a250d0
    }; // sizeof = 9a250d8

    struct HttpRbxApiService {
        char pad_0[0x74c86c8];
        unsigned int VTableRva; // 0x74c86c8
        char pad_1[0x116ea50];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1eacc8];
        unsigned int TypeDescriptorRva; // 0x8821de0
        char pad_3[0x12029a0];
        uintptr_t Creator; // 0x9a24780
    }; // sizeof = 9a24788

    struct HttpService {
        char pad_0[0x74c7ef8];
        unsigned int VTableRva; // 0x74c7ef8
        char pad_1[0x116f220];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1ea750];
        unsigned int TypeDescriptorRva; // 0x8821868
        char pad_3[0x1202a78];
        uintptr_t Creator; // 0x9a242e0
    }; // sizeof = 9a242e8

    struct Humanoid {
        char pad_0[0x20];
        int HumanoidStateID; // 0x20
        char pad_1[0x7c];
        string DisplayName; // 0xa0
        char pad_2[0x50];
        uintptr_t SeatPart; // 0xf0
        char pad_3[0x8];
        uintptr_t MoveToPart; // 0x100
        char pad_4[0x8];
        Vector3 CameraOffset; // 0x110
        Vector3 InternalAvatarRulesRootPartSize; // 0x11c
        Vector3 InternalBodyScale; // 0x128
        Vector3 MoveDirection; // 0x134
        Vector3 TargetPoint; // 0x140
        Vector3 WalkDirection; // 0x14c
        Vector3 MoveToPoint; // 0x158
        Vector3 WalkToPoint; // 0x158
        unknown CameraMaxDistance; // 0x164
        char pad_5[0x4];
        int DisplayDistanceType; // 0x174
        int FloorMaterial; // 0x178
        float HealthDisplayDistance; // 0x17c
        int HealthDisplayType; // 0x180
        float Health; // 0x184
        unknown HipHeight; // 0x188
        char pad_6[0xc];
        unknown InternalOriginalHipHeight; // 0x194
        char pad_7[0x4];
        float JumpHeight; // 0x198
        float JumpPower; // 0x19c
        float MaxHealth; // 0x1a0
        float MaxSlopeAngle; // 0x1a4
        float NameDisplayDistance; // 0x1a8
        int NameOcclusion; // 0x1ac
        char pad_8[0x8];
        unknown RigType; // 0x1b8
        char pad_9[0x10];
        float Walkspeed; // 0x1c8
        bool AutoJumpEnabled; // 0x1cc
        bool AutoRotate; // 0x1cd
        bool AutomaticScalingEnabled; // 0x1ce
        bool BodyPartsCollidableOnDeath; // 0x1cf
        bool BreakJointsOnDeath; // 0x1d0
        bool EvaluateStateMachine; // 0x1d1
        bool FinishedState; // 0x1d2
        bool InternalAvatarRulesRootPartSizeScalesWithBody; // 0x1d3
        bool Jump; // 0x1d4
        bool PlatformStand; // 0x1d5
        bool RequiresNeck; // 0x1d6
        bool Sit; // 0x1d7
        bool Strafe; // 0x1d8
        bool UseJumpPower; // 0x1d9
        char pad_10[0x1c2];
        float WalkspeedCheck; // 0x39c
        char pad_11[0x48];
        double WalkTimer; // 0x3e8
        char pad_12[0x70];
        uintptr_t HumanoidRootPart; // 0x460
        char pad_13[0x440];
        uintptr_t HumanoidState; // 0x8a8
        uintptr_t PlatformStatePointer; // 0x8a8
        char pad_14[0x186];
        bool IsWalking; // 0xa3e
        char pad_15[0x740d371];
        unsigned int VTableRva; // 0x740ddb0
        char pad_16[0x11f8c48];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_17[0x1a6e40];
        unsigned int TypeDescriptorRva; // 0x87ad838
        char pad_18[0x12bd7e8];
        uintptr_t Creator; // 0x9a6b020
    }; // sizeof = 9a6b028

    struct HumanoidController {
        char pad_0[0x746c4a8];
        unsigned int VTableRva; // 0x746c4a8
        char pad_1[0x1393ff0];
        unsigned int BaseClassRva; // 0x8800498
        char pad_2[0xa0];
        unsigned int TypeDescriptorRva; // 0x8800538
        char pad_3[0x1223b58];
        uintptr_t Creator; // 0x9a24090
    }; // sizeof = 9a24098

    struct HumanoidDescription {
        char pad_0[0xc0];
        int ClimbAnimation; // 0xc0
        char pad_1[0x4];
        int Face; // 0xc8
        char pad_2[0x4];
        int FallAnimation; // 0xd0
        char pad_3[0x4];
        int GraphicTShirt; // 0xd8
        char pad_4[0x4];
        int IdleAnimation; // 0xe0
        char pad_5[0x4];
        int JumpAnimation; // 0xe8
        char pad_6[0xc];
        int Pants; // 0xf8
        char pad_7[0x4];
        int RunAnimation; // 0x100
        char pad_8[0x4];
        int Shirt; // 0x108
        char pad_9[0x4];
        int SwimAnimation; // 0x110
        char pad_10[0x4];
        int WalkAnimation; // 0x118
        char pad_11[0x4];
        unknown BodyTypeScale; // 0x120
        char pad_12[0x8];
        unknown HeadScale; // 0x128
        char pad_13[0x740d398];
        unsigned int VTableRva; // 0x740d4c0
        char pad_14[0x11f9538];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_15[0x1a6690];
        unsigned int TypeDescriptorRva; // 0x87ad088
        char pad_16[0x12be238];
        uintptr_t Creator; // 0x9a6b2c0
    }; // sizeof = 9a6b2c8

    struct IXPService {
        char pad_0[0x7487cb0];
        unsigned int VTableRva; // 0x7487cb0
        char pad_1[0x11af468];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cf460];
        unsigned int TypeDescriptorRva; // 0x8806578
        char pad_3[0x121bc68];
        uintptr_t Creator; // 0x9a221e0
    }; // sizeof = 9a221e8

    struct ImageButton {
        char pad_0[0xaa4];
        Vector2 ImageRectOffset; // 0xaa4
        Vector2 ImageRectSize; // 0xaac
        char pad_1[0xc];
        unknown SliceScale; // 0xac0
        char pad_2[0x750f088];
        unsigned int VTableRva; // 0x750fb48
        char pad_3[0x1321340];
        unsigned int BaseClassRva; // 0x8830e88
        char pad_4[0xeb8];
        unsigned int TypeDescriptorRva; // 0x8831d40
        char pad_5[0x11c6ba0];
        uintptr_t Creator; // 0x99f88e0
    }; // sizeof = 99f88e8

    struct ImageLabel {
        char pad_0[0x670];
        ContentId Image; // 0x670
        char pad_1[0x120];
        unknown SliceCenter; // 0x790
        char pad_2[0x10];
        unknown TileSize; // 0x7a0
        char pad_3[0x1c];
        Vector2 ContentImageSize; // 0x7bc
        Vector2 ImageRectOffset; // 0x7c4
        Vector2 ImageRectSize; // 0x7cc
        unknown ImageTransparency; // 0x7d4
        char pad_4[0xc];
        unknown SliceScale; // 0x7e0
        char pad_5[0x750dfd8];
        unsigned int VTableRva; // 0x750e7b8
        char pad_6[0x1320b88];
        unsigned int BaseClassRva; // 0x882f340
        char pad_7[0x2958];
        unsigned int TypeDescriptorRva; // 0x8831c98
        char pad_8[0x11c69f8];
        uintptr_t Creator; // 0x99f8690
    }; // sizeof = 99f8698

    struct InsertService {
        char pad_0[0x74ae030];
        unsigned int VTableRva; // 0x74ae030
        char pad_1[0x11890e8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1db780];
        unsigned int TypeDescriptorRva; // 0x8812898
        char pad_3[0x1210c68];
        uintptr_t Creator; // 0x9a23500
    }; // sizeof = 9a23508

    struct Instance {
        uintptr_t CloneSlot; // 0x0
        uintptr_t Creator_create; // 0x0
        uintptr_t Name; // 0x0
        uintptr_t Tags; // 0x0
        uintptr_t ChildrenEnd; // 0x8
        string ClassName; // 0x8
        uintptr_t This; // 0x8
        uintptr_t Creator_isCreatable; // 0x10
        uintptr_t Ctrl; // 0x10
        uintptr_t ClassDescriptor; // 0x18
        char pad_0[0x18];
        uintptr_t Parent; // 0x60
        uintptr_t NameContainer; // 0x68
        uintptr_t ChildrenStart; // 0x70
        char pad_1[0x1c];
        BYTE Flags; // 0x94
        char pad_2[0x123];
        uintptr_t ClassBase; // 0x1b8
        char pad_3[0x150a1b0];
        uintptr_t Clone; // 0x150a370
        char pad_4[0x246a8];
        uintptr_t ClassByName; // 0x152ea20
        char pad_5[0x86cda8];
        uintptr_t SetParent; // 0x1d9b7d0
        char pad_6[0x6b28];
        uintptr_t SetAttribute; // 0x1da2300
        char pad_7[0x1858];
        uintptr_t GetAttribute; // 0x1da3b60
        char pad_8[0x2b7c88];
        uintptr_t New; // 0x205b7f0
        char pad_9[0x10b8];
        uintptr_t FromExisting; // 0x205c8b0
        char pad_10[0x1832148];
        uintptr_t CreatorFromClass; // 0x388ea00
        char pad_11[0x3b98de0];
        unsigned int VTableRva; // 0x74277e8
        char pad_12[0x11df210];
        unsigned int TypeDescriptorRva; // 0x86069f8
        char pad_13[0x1e538];
        unsigned int BaseClassRva; // 0x8624f30
    }; // sizeof = 8624f30

    struct IntValue {
        char pad_0[0xa0];
        int Value; // 0xa0
        char pad_1[0x74f217c];
        unsigned int VTableRva; // 0x74f2220
        char pad_2[0x11b1e48];
        unsigned int BaseClassRva; // 0x86a4068
        char pad_3[0x189358];
        unsigned int TypeDescriptorRva; // 0x882d3c0
        char pad_4[0x121bdb0];
        uintptr_t Creator; // 0x9a49170
    }; // sizeof = 9a49178

    struct JointInstance {
        char pad_0[0x100];
        uintptr_t Part0; // 0x100
        char pad_1[0x8];
        uintptr_t Part1; // 0x110
        char pad_2[0x739c458];
        unsigned int VTableRva; // 0x739c570
        char pad_3[0x126a488];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_4[0x11bef8];
        unsigned int TypeDescriptorRva; // 0x87228f0
    }; // sizeof = 87228f0

    struct JointsService {
        char pad_0[0x73991d8];
        unsigned int VTableRva; // 0x73991d8
        char pad_1[0x129df40];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0xeb338];
        unsigned int TypeDescriptorRva; // 0x8722450
    }; // sizeof = 8722450

    struct KeyboardService {
        char pad_0[0x74c44d0];
        unsigned int VTableRva; // 0x74c44d0
        char pad_1[0x1172c48];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1e9e50];
        unsigned int TypeDescriptorRva; // 0x8820f68
    }; // sizeof = 8820f68

    struct KeyframeSequenceProvider {
        char pad_0[0x7404d00];
        unsigned int VTableRva; // 0x7404d00
        char pad_1[0x1232418];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x172bd8];
        unsigned int TypeDescriptorRva; // 0x87a9cf0
    }; // sizeof = 87a9cf0

    struct LRUHolder {
        char pad_0[0x20];
        unknown MemEnforcedLRUCache; // 0x20
    }; // sizeof = 20

    struct LRUNode {
        uintptr_t Next; // 0x0
        char pad_0[0x8];
        unknown AssetID; // 0x10
        char pad_1[0x28];
        uintptr_t CachedItem; // 0x38
    }; // sizeof = 40

    struct Lighting {
        char pad_0[0xb0];
        float ClockTime; // 0xb0
        char pad_1[0x4];
        Color3 Ambient; // 0xb8
        char pad_2[0xc];
        Color3 ColorShift_Bottom; // 0xc4
        char pad_3[0xc];
        Color3 ColorShift_Top; // 0xd0
        char pad_4[0xc];
        Color3 FogColor; // 0xdc
        char pad_5[0xc];
        Color3 OutdoorAmbient; // 0xe8
        char pad_6[0x1c];
        float Brightness; // 0x104
        float EnvironmentDiffuseScale; // 0x108
        float EnvironmentSpecularScale; // 0x10c
        float ExposureCompensation; // 0x110
        char pad_7[0x4];
        float FogEnd; // 0x118
        float FogStart; // 0x11c
        float GeographicLatitude; // 0x120
        char pad_8[0x8];
        float ShadowSoftness; // 0x12c
        char pad_9[0x4];
        bool GlobalShadows; // 0x134
        bool Outlines; // 0x135
        bool PrioritizeLightingQuality; // 0x136
        char pad_10[0x9];
        Color3 GradientTop; // 0x140
        char pad_11[0xc];
        Color3 LightColor; // 0x14c
        char pad_12[0xc];
        Vector3 LightDirection; // 0x158
        int Source; // 0x164
        Vector3 SunPosition; // 0x168
        Vector3 MoonPosition; // 0x174
        Color3 GradientBottom; // 0x180
        char pad_13[0x38];
        uintptr_t Sky; // 0x1b8
        char pad_14[0x7487710];
        unsigned int VTableRva; // 0x74878d0
        char pad_15[0x11af848];
        unsigned int BaseClassRva; // 0x8637118
        char pad_16[0x1cf2a0];
        unsigned int TypeDescriptorRva; // 0x88063b8
        char pad_17[0x121bb88];
        uintptr_t Creator; // 0x9a21f40
    }; // sizeof = 9a21f48

    struct LightingParameters {
        char pad_0[0x120];
        float GeographicLatitude; // 0x120
        char pad_1[0x1c];
        Color3 SkyAmbient; // 0x140
        char pad_2[0xc];
        Color3 LightColor; // 0x14c
        char pad_3[0xc];
        Vector3 LightDirection; // 0x158
        int Source; // 0x164
        Vector3 TrueSunPosition; // 0x168
        Vector3 TrueMoonPosition; // 0x174
    }; // sizeof = 180

    struct LineHandleAdornment {
        char pad_0[0x194];
        unknown Thickness; // 0x194
        char pad_1[0x746293c];
        unsigned int VTableRva; // 0x7462ad0
        char pad_2[0x139bad0];
        unsigned int BaseClassRva; // 0x87fe5a0
        char pad_3[0x1d8];
        unsigned int TypeDescriptorRva; // 0x87fe778
        char pad_4[0x1223328];
        uintptr_t Creator; // 0x9a21aa0
    }; // sizeof = 9a21aa8

    struct LinkingService {
        char pad_0[0x7557c40];
        unsigned int VTableRva; // 0x7557c40
        char pad_1[0x10df4d8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x22e6b0];
        unsigned int TypeDescriptorRva; // 0x88657c8
        char pad_3[0x12f9ce8];
        uintptr_t Creator; // 0x9b5f4b0
    }; // sizeof = 9b5f4b8

    struct LocalScript {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xc0];
        uintptr_t ByteCode; // 0x178
        char pad_2[0x8];
        string Hash; // 0x188
        char pad_3[0x74305b0];
        unsigned int VTableRva; // 0x7430738
        char pad_4[0x138ed18];
        unsigned int BaseClassRva; // 0x87bf450
        char pad_5[0x2ef0];
        unsigned int TypeDescriptorRva; // 0x87c2340
        char pad_6[0x12a83a0];
        uintptr_t Creator; // 0x9a6a6e0
    }; // sizeof = 9a6a6e8

    struct LocalStorageService {
        char pad_0[0x74ed408];
        unsigned int VTableRva; // 0x74ed408
        char pad_1[0x1149d10];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f41f0];
        unsigned int TypeDescriptorRva; // 0x882b308
    }; // sizeof = 882b308

    struct LocalizationService {
        char pad_0[0x121];
        bool ShouldUseCloudTable; // 0x121
        bool ShouldUseImageLocalizationTable; // 0x122
        char pad_1[0x73f244d];
        unsigned int VTableRva; // 0x73f2570
        char pad_2[0x1244ba8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x15eb98];
        unsigned int TypeDescriptorRva; // 0x8795cb0
        char pad_4[0x12eb470];
        uintptr_t Creator; // 0x9a81120
    }; // sizeof = 9a81128

    struct LocalizationTable {
        char pad_0[0xa0];
        unknown SourceLocaleId; // 0xa0
        char pad_1[0x73f1888];
        unsigned int VTableRva; // 0x73f1928
        char pad_2[0x12150d0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x18e3b0];
        unsigned int TypeDescriptorRva; // 0x8794da8
        char pad_4[0x12ec0d8];
        uintptr_t Creator; // 0x9a80e80
    }; // sizeof = 9a80e88

    struct LodDataService {
        char pad_0[0x7486c40];
        unsigned int VTableRva; // 0x7486c40
        char pad_1[0x11b04d8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cf1a0];
        unsigned int TypeDescriptorRva; // 0x88062b8
        char pad_3[0x121b2a8];
        uintptr_t Creator; // 0x9a21560
    }; // sizeof = 9a21568

    struct LogService {
        char pad_0[0x74ad8b0];
        unsigned int VTableRva; // 0x74ad8b0
        char pad_1[0x1189868];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1db4a0];
        unsigned int TypeDescriptorRva; // 0x88125b8
        char pad_3[0x120e8a8];
        uintptr_t Creator; // 0x9a20e60
    }; // sizeof = 9a20e68

    struct LuaB {
        char pad_0[0x2494740];
        uintptr_t LuaBPrint; // 0x2494740
        char pad_1[0xb8];
        uintptr_t LuaBTonumber; // 0x2494800
        char pad_2[0x388];
        uintptr_t LuaBError; // 0x2494b90
        char pad_3[0xf28];
        uintptr_t LuaBGetMetatable; // 0x2495ac0
        char pad_4[0x178];
        uintptr_t LuaBSetMetatable; // 0x2495c40
        char pad_5[0xa18];
        uintptr_t LuaBGetFenv; // 0x2496660
        char pad_6[0xb8];
        uintptr_t LuaBSetFenv; // 0x2496720
        char pad_7[0x228];
        uintptr_t LuaBRawEqual; // 0x2496950
        char pad_8[0x108];
        uintptr_t LuaBRawGet; // 0x2496a60
        char pad_9[0x578];
        uintptr_t LuaBRawSet; // 0x2496fe0
        char pad_10[0x7a8];
        uintptr_t LuaBRawLen; // 0x2497790
        char pad_11[0x98];
        uintptr_t LuaBGcinfo; // 0x2497830
        char pad_12[0x18];
        uintptr_t LuaBType; // 0x2497850
        char pad_13[0xa88];
        uintptr_t LuaBTypeof; // 0x24982e0
        char pad_14[0xa78];
        uintptr_t LuaBNext; // 0x2498d60
        char pad_15[0xad8];
        uintptr_t LuaBAssert; // 0x2499840
        char pad_16[0xa8];
        uintptr_t LuaBSelect; // 0x24998f0
        char pad_17[0xad8];
        uintptr_t LuaBTostring; // 0x249a3d0
        char pad_18[0x58];
        uintptr_t LuaBNewProxy; // 0x249a430
    }; // sizeof = 249a438

    struct LuaCoroutine {
        char pad_0[0x24c5aa0];
        uintptr_t Status; // 0x24c5aa0
        char pad_1[0x1308];
        uintptr_t Create; // 0x24c6db0
        char pad_2[0x578];
        uintptr_t Wrap; // 0x24c7330
        char pad_3[0x268];
        uintptr_t Yield; // 0x24c75a0
        char pad_4[0x58];
        uintptr_t Running; // 0x24c7600
        char pad_5[0x68];
        uintptr_t IsYieldable; // 0x24c7670
        char pad_6[0x1418];
        uintptr_t Finally; // 0x24c8a90
    }; // sizeof = 24c8a98

    struct LuaSourceContainer {
        char pad_0[0x742bd60];
        unsigned int VTableRva; // 0x742bd60
        char pad_1[0x11dac98];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x1b84c0];
        unsigned int TypeDescriptorRva; // 0x87beeb8
    }; // sizeof = 87beeb8

    struct LuaState {
        char pad_0[0x18];
        uintptr_t CiTop; // 0x18
        uintptr_t Base; // 0x20
        char pad_1[0x10];
        uintptr_t Top; // 0x38
        uintptr_t Stack; // 0x40
    }; // sizeof = 48

    struct Luau {
        uintptr_t TValue_Value; // 0x0
        uintptr_t TString_Tag; // 0x1
        int TValue_TagNumber; // 0x3
        int TValue_TagString; // 0x5
        int TValue_TagTable; // 0x6
        uintptr_t TValue_Tag; // 0x8
        uintptr_t TString_Hash; // 0x10
        uintptr_t TValueSize; // 0x10
        uintptr_t TValue_Size; // 0x10
        uintptr_t TString_Length; // 0x14
        uintptr_t CallInfoTop; // 0x18
        uintptr_t TString_Data; // 0x18
        uintptr_t StateBase; // 0x20
        uintptr_t StateTop; // 0x38
        char pad_0[0x1f646dc];
        uintptr_t lua_checkstack; // 0x1f64740
        char pad_1[0x1ce568];
        uintptr_t collectgarbage_wrap; // 0x2132cb0
        char pad_2[0x1078];
        uintptr_t loadstring; // 0x2133d30
        char pad_3[0xbd8];
        uintptr_t print_wrap; // 0x2134910
        char pad_4[0x118];
        uintptr_t require; // 0x2134a30
        char pad_5[0x35fd08];
        uintptr_t luaB_print; // 0x2494740
        char pad_6[0xb8];
        uintptr_t luaB_tonumber; // 0x2494800
        char pad_7[0x388];
        uintptr_t luaB_error; // 0x2494b90
        char pad_8[0xf28];
        uintptr_t luaB_getmetatable; // 0x2495ac0
        char pad_9[0x178];
        uintptr_t luaB_setmetatable; // 0x2495c40
        char pad_10[0xa18];
        uintptr_t luaB_getfenv; // 0x2496660
        char pad_11[0xb8];
        uintptr_t luaB_setfenv; // 0x2496720
        char pad_12[0x228];
        uintptr_t luaB_rawequal; // 0x2496950
        char pad_13[0x108];
        uintptr_t luaB_rawget; // 0x2496a60
        char pad_14[0x578];
        uintptr_t luaB_rawset; // 0x2496fe0
        char pad_15[0x7a8];
        uintptr_t luaB_rawlen; // 0x2497790
        char pad_16[0x98];
        uintptr_t luaB_gcinfo; // 0x2497830
        char pad_17[0x18];
        uintptr_t luaB_type; // 0x2497850
        char pad_18[0xa88];
        uintptr_t luaB_typeof; // 0x24982e0
        char pad_19[0xa78];
        uintptr_t luaB_next; // 0x2498d60
        char pad_20[0xad8];
        uintptr_t luaB_assert; // 0x2499840
        char pad_21[0xa8];
        uintptr_t luaB_select; // 0x24998f0
        char pad_22[0xad8];
        uintptr_t luaB_tostring; // 0x249a3d0
        char pad_23[0x58];
        uintptr_t luaB_newproxy; // 0x249a430
    }; // sizeof = 249a438

    struct LuauObject {
        char pad_0[0x20];
        unsigned int page_size; // 0x20
        char pad_1[0x4];
        unsigned int page_block; // 0x24
        char pad_2[0x1c];
        uintptr_t page_data; // 0x40
    }; // sizeof = 48

    struct MarketplaceService {
        char pad_0[0x73eb4b0];
        unsigned int VTableRva; // 0x73eb4b0
        char pad_1[0x124bc68];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x154988];
        unsigned int TypeDescriptorRva; // 0x878baa0
        char pad_3[0x12f44a0];
        uintptr_t Creator; // 0x9a7ff40
    }; // sizeof = 9a7ff48

    struct MaterialColors {
        char pad_0[0x6];
        ColorUint_8 Grass; // 0x6
        char pad_1[0x3];
        ColorUint_8 Slate; // 0x9
        char pad_2[0x3];
        ColorUint_8 Concrete; // 0xc
        char pad_3[0x3];
        ColorUint_8 Brick; // 0xf
        char pad_4[0x3];
        ColorUint_8 Sand; // 0x12
        char pad_5[0x3];
        ColorUint_8 WoodPlanks; // 0x15
        char pad_6[0x3];
        ColorUint_8 Rock; // 0x18
        char pad_7[0x3];
        ColorUint_8 Glacier; // 0x1b
        char pad_8[0x3];
        ColorUint_8 Snow; // 0x1e
        char pad_9[0x3];
        ColorUint_8 Sandstone; // 0x21
        char pad_10[0x3];
        ColorUint_8 Mud; // 0x24
        char pad_11[0x3];
        ColorUint_8 Basalt; // 0x27
        char pad_12[0x3];
        ColorUint_8 Ground; // 0x2a
        char pad_13[0x3];
        ColorUint_8 CrackedLava; // 0x2d
        char pad_14[0x3];
        ColorUint_8 Asphalt; // 0x30
        char pad_15[0x3];
        ColorUint_8 Cobblestone; // 0x33
        char pad_16[0x3];
        ColorUint_8 Ice; // 0x36
        char pad_17[0x3];
        ColorUint_8 LeafyGrass; // 0x39
        char pad_18[0x3];
        ColorUint_8 Salt; // 0x3c
        char pad_19[0x3];
        ColorUint_8 Limestone; // 0x3f
        char pad_20[0x3];
        ColorUint_8 Pavement; // 0x42
    }; // sizeof = 42

    struct MaterialLayer {
        char pad_0[0x11];
        BYTE FillModeByte; // 0x11
        char pad_1[0x6];
        int MatFlags; // 0x18
        int Param; // 0x1c
        int Flags2; // 0x20
        int ColorData; // 0x24
        char pad_2[0x60];
        uintptr_t Stride; // 0x88
    }; // sizeof = 90

    struct MaterialService {
        char pad_0[0x7485f70];
        unsigned int VTableRva; // 0x7485f70
        char pad_1[0x11b11a8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cef00];
        unsigned int TypeDescriptorRva; // 0x8806018
        char pad_3[0x121a9a8];
        uintptr_t Creator; // 0x9a209c0
    }; // sizeof = 9a209c8

    struct MaterialVariant {
        uintptr_t Value; // 0x0
    }; // sizeof = 8

    struct MemEnforcedLRUCache {
        char pad_0[0x8];
        unknown Head; // 0x8
    }; // sizeof = 8

    struct MemStorageConnection {
        char pad_0[0x74ecc38];
        unsigned int VTableRva; // 0x74ecc38
        char pad_1[0x1119dc0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x225758];
        unsigned int TypeDescriptorRva; // 0x882c150
    }; // sizeof = 882c150

    struct MemStorageService {
        char pad_0[0x74eceb0];
        unsigned int VTableRva; // 0x74eceb0
        char pad_1[0x114a268];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f4f78];
        unsigned int TypeDescriptorRva; // 0x882c090
        char pad_3[0x11db370];
        uintptr_t Creator; // 0x9a07400
    }; // sizeof = 9a07408

    struct MeshContentProvider {
        uintptr_t Load; // 0x0
        uintptr_t Preload; // 0x0
        uintptr_t Request; // 0x0
        uintptr_t AssetID; // 0x10
        uintptr_t LRUCache; // 0x20
        char pad_0[0x18];
        uintptr_t MeshData; // 0x40
        uintptr_t ToMeshData; // 0x40
        char pad_1[0x70];
        uintptr_t Cache; // 0xc0
        unknown LRUHolder; // 0xc0
        char pad_2[0x73e13f0];
        unsigned int VTableRva; // 0x73e14b8
        char pad_3[0x1396160];
        unsigned int BaseClassRva; // 0x8777618
        char pad_4[0x1070];
        unsigned int TypeDescriptorRva; // 0x8778688
    }; // sizeof = 8778688

    struct MeshData {
        uintptr_t VertexStart; // 0x0
        uintptr_t VertexEnd; // 0x8
        char pad_0[0x20];
        uintptr_t FaceStart; // 0x30
        uintptr_t FaceEnd; // 0x38
    }; // sizeof = 40

    struct MeshPart {
        char pad_0[0x208];
        Vector3 MeshSize; // 0x208
        char pad_1[0xec];
        unknown MeshContent; // 0x300
        char pad_2[0x10];
        string MeshId; // 0x310
        char pad_3[0x20];
        unknown TextureContent; // 0x330
        char pad_4[0x10];
        string Texture; // 0x340
        char pad_5[0x28];
        Vector3 JointOffset; // 0x368
        unknown RenderFidelity; // 0x374
        char pad_6[0x4];
        unknown VertexCount; // 0x378
        char pad_7[0x7397900];
        unsigned int VTableRva; // 0x7397c78
        char pad_8[0x1388908];
        unsigned int BaseClassRva; // 0x8720580
        char pad_9[0x1cd0];
        unsigned int TypeDescriptorRva; // 0x8722250
        char pad_10[0x132fff0];
        uintptr_t Creator; // 0x9a52240
    }; // sizeof = 9a52248

    struct MessageBusService {
        char pad_0[0x73f4f70];
        unsigned int VTableRva; // 0x73f4f70
        char pad_1[0x12421a8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x161428];
        unsigned int TypeDescriptorRva; // 0x8798540
        char pad_3[0x12e9c30];
        uintptr_t Creator; // 0x9a82170
    }; // sizeof = 9a82178

    struct MicroProfilerService {
        char pad_0[0x7542548];
        unsigned int VTableRva; // 0x7542548
        char pad_1[0x10f4bd0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x219718];
        unsigned int TypeDescriptorRva; // 0x8850830
        char pad_3[0x1219520];
        uintptr_t Creator; // 0x9a69d50
    }; // sizeof = 9a69d58

    struct Misc {
        char pad_0[0x10];
        int StringLength; // 0x10
        char pad_1[0x8c];
        string Value; // 0xa0
        char pad_2[0x8];
        string AnimationId; // 0xa8
        char pad_3[0x30];
        uintptr_t Adornee; // 0xd8
        char pad_4[0x2134850];
        uintptr_t PrintIdentity; // 0x2134930
    }; // sizeof = 2134938

    struct Model {
        char pad_0[0xe0];
        unknown ModelMeshData; // 0xe0
        char pad_1[0x8];
        unknown SlimHash; // 0xe8
        char pad_2[0x8];
        unknown SlimNormalizationData; // 0xf0
        char pad_3[0x8];
        unknown WorldPivotData; // 0xf8
        char pad_4[0x4c];
        float Scale; // 0x144
        char pad_5[0x110];
        uintptr_t PrimaryPart; // 0x258
        char pad_6[0x74a7180];
        unsigned int VTableRva; // 0x74a73e0
        char pad_7[0x115ffa0];
        unsigned int BaseClassRva; // 0x8607380
        char pad_8[0xeeb10];
        unsigned int TypeDescriptorRva; // 0x86f5e90
        char pad_9[0x135c070];
        uintptr_t Creator; // 0x9a51f00
    }; // sizeof = 9a51f08

    struct ModerationService {
        char pad_0[0x7482a00];
        unsigned int VTableRva; // 0x7482a00
        char pad_1[0x11b4718];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cddf0];
        unsigned int TypeDescriptorRva; // 0x8804f08
        char pad_3[0x121a118];
        uintptr_t Creator; // 0x9a1f020
    }; // sizeof = 9a1f028

    struct ModuleScript {
        char pad_0[0x95];
        bool IsCoreScript; // 0x95
        char pad_1[0x22];
        string GUID; // 0xb8
        char pad_2[0x48];
        string LinkedSource; // 0x100
        char pad_3[0x18];
        unknown Source; // 0x118
        char pad_4[0x8];
        uintptr_t ByteCode; // 0x120
        char pad_5[0x220];
        uintptr_t Hash; // 0x348
        char pad_6[0x742f5b8];
        unsigned int VTableRva; // 0x742f908
        char pad_7[0x138f5b0];
        unsigned int BaseClassRva; // 0x87beeb8
        char pad_8[0x2f90];
        unsigned int TypeDescriptorRva; // 0x87c1e48
        char pad_9[0x12a7cb8];
        uintptr_t Creator; // 0x9a69b00
    }; // sizeof = 9a69b08

    struct Motor {
        char pad_0[0x739b4c0];
        unsigned int VTableRva; // 0x739b4c0
        char pad_1[0x13873a0];
        unsigned int TypeDescriptorRva; // 0x8722860
        char pad_2[0x90];
        unsigned int BaseClassRva; // 0x87228f0
        char pad_3[0x132ef20];
        uintptr_t Creator; // 0x9a51810
    }; // sizeof = 9a51818

    struct Motor6D {
        char pad_0[0x198];
        bool EnableSkinning; // 0x198
        char pad_1[0x739b6e7];
        unsigned int VTableRva; // 0x739b880
        char pad_2[0x1386fe0];
        unsigned int BaseClassRva; // 0x8722860
        char pad_3[0x68];
        unsigned int TypeDescriptorRva; // 0x87228c8
        char pad_4[0x132f3e8];
        uintptr_t Creator; // 0x9a51cb0
    }; // sizeof = 9a51cb8

    struct MouseHit {
        char pad_0[0xa17930];
        uintptr_t Getter; // 0xa17930
        char pad_1[0x7f540a0];
        uintptr_t GetImplHit; // 0x896b9d8
        char pad_2[0x9c8];
        uintptr_t GetImplHitLegacy; // 0x896c3a8
    }; // sizeof = 896c3b0

    struct MouseService {
        uintptr_t SensitivityPointer; // 0x0
        char pad_0[0xb4];
        Vector2 MousePosition; // 0xbc
        char pad_1[0x24];
        uintptr_t InputObject; // 0xe8
        char pad_2[0x8];
        uintptr_t InputObject2; // 0xf8
        char pad_3[0x114];
        float Sensitivity; // 0x214
        char pad_4[0x74c3388];
        unsigned int VTableRva; // 0x74c35a0
        char pad_5[0x1173b78];
        unsigned int BaseClassRva; // 0x8637118
        char pad_6[0x1e9cc0];
        unsigned int TypeDescriptorRva; // 0x8820dd8
        char pad_7[0x11e1008];
        uintptr_t Creator; // 0x9a01de0
    }; // sizeof = 9a01de8

    struct NetworkClient {
        char pad_0[0x7535908];
        unsigned int VTableRva; // 0x7535908
        char pad_1[0x1310740];
        unsigned int TypeDescriptorRva; // 0x8846048
        char pad_2[0x80];
        unsigned int BaseClassRva; // 0x88460c8
        char pad_3[0x12b4698];
        uintptr_t Creator; // 0x9afa760
    }; // sizeof = 9afa768

    struct NoCollisionConstraint {
        char pad_0[0xc0];
        bool Enabled; // 0xc0
        char pad_1[0x7396b5f];
        unsigned int VTableRva; // 0x7396c20
        char pad_2[0x126fdd8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x4b0];
        unsigned int TypeDescriptorRva; // 0x8606ea8
        char pad_4[0x144a6c8];
        uintptr_t Creator; // 0x9a51570
    }; // sizeof = 9a51578

    struct NonReplicatedCSGDictionaryService {
        char pad_0[0x74bc508];
        unsigned int VTableRva; // 0x74bc508
        char pad_1[0x1356448];
        unsigned int BaseClassRva; // 0x8812950
        char pad_2[0xc6f0];
        unsigned int TypeDescriptorRva; // 0x881f040
        char pad_3[0x11e0cf0];
        uintptr_t Creator; // 0x99ffd30
    }; // sizeof = 99ffd38

    struct NotificationService {
        char pad_0[0x7481e58];
        unsigned int VTableRva; // 0x7481e58
        char pad_1[0x118aa70];
        unsigned int TypeDescriptorRva; // 0x860c8c8
        char pad_2[0x2a850];
        unsigned int BaseClassRva; // 0x8637118
    }; // sizeof = 8637118

    struct NumberValue {
        char pad_0[0xa0];
        unknown Value; // 0xa0
        char pad_1[0x74f1c90];
        unsigned int VTableRva; // 0x74f1d30
        char pad_2[0x11b2338];
        unsigned int BaseClassRva; // 0x86a4068
        char pad_3[0x1892d8];
        unsigned int TypeDescriptorRva; // 0x882d340
        char pad_4[0x121bbe0];
        uintptr_t Creator; // 0x9a48f20
    }; // sizeof = 9a48f28

    struct Object {
        char pad_0[0x7426cf8];
        unsigned int VTableRva; // 0x7426cf8
        char pad_1[0x11fe200];
        unsigned int BaseClassRva; // 0x8624ef8
        char pad_2[0x38];
        unsigned int TypeDescriptorRva; // 0x8624f30
    }; // sizeof = 8624f30

    struct ObjectValue {
        char pad_0[0xa8];
        unknown Value; // 0xa8
        char pad_1[0x74f1050];
        unsigned int VTableRva; // 0x74f10f8
        char pad_2[0x11b2f70];
        unsigned int BaseClassRva; // 0x86a4068
        char pad_3[0x189158];
        unsigned int TypeDescriptorRva; // 0x882d1c0
        char pad_4[0x121bac0];
        uintptr_t Creator; // 0x9a48c80
    }; // sizeof = 9a48c88

    struct PVAdornment {
        char pad_0[0x749d918];
        unsigned int VTableRva; // 0x749d918
        char pad_1[0x1361098];
        unsigned int TypeDescriptorRva; // 0x87fe9b0
        char pad_2[0x158];
        unsigned int BaseClassRva; // 0x87feb08
    }; // sizeof = 87feb08

    struct PVInstance {
        char pad_0[0x7396718];
        unsigned int VTableRva; // 0x7396718
        char pad_1[0x12702e0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x988];
        unsigned int TypeDescriptorRva; // 0x8607380
    }; // sizeof = 8607380

    struct Packages {
        char pad_0[0xb0];
        bool IsDehydrated; // 0xb0
        char pad_1[0x749a65f];
        unsigned int VTableRva; // 0x749a710
        char pad_2[0x119ca08];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x1d3f58];
        unsigned int TypeDescriptorRva; // 0x880b070
        char pad_4[0x125dea0];
        uintptr_t Creator; // 0x9a68f10
    }; // sizeof = 9a68f18

    struct Pants {
        char pad_0[0x7415ee8];
        unsigned int VTableRva; // 0x7415ee8
        char pad_1[0x1399f20];
        unsigned int TypeDescriptorRva; // 0x87afe08
        char pad_2[0x308];
        unsigned int BaseClassRva; // 0x87b0110
        char pad_3[0x12b8bb0];
        uintptr_t Creator; // 0x9a68cc0
    }; // sizeof = 9a68cc8

    struct Part {
        char pad_0[0x73960d0];
        unsigned int VTableRva; // 0x73960d0
        char pad_1[0x138aa38];
        unsigned int TypeDescriptorRva; // 0x8720b08
        char pad_2[0x20];
        unsigned int BaseClassRva; // 0x8720b28
        char pad_3[0x1330358];
        uintptr_t Creator; // 0x9a50e80
    }; // sizeof = 9a50e88

    struct PartOperation {
        char pad_0[0x7393200];
        unsigned int VTableRva; // 0x7393200
        char pad_1[0x138d380];
        unsigned int BaseClassRva; // 0x8720580
        char pad_2[0x1a00];
        unsigned int TypeDescriptorRva; // 0x8721f80
        char pad_3[0x132f150];
        uintptr_t Creator; // 0x9a510d0
    }; // sizeof = 9a510d8

    struct ParticleEmitter {
        char pad_0[0x498];
        string Texture; // 0x498
        char pad_1[0x50];
        Vector3 Acceleration; // 0x4e8
        char pad_2[0x18];
        Vector2 Lifetime; // 0x50c
        float RotSpeed; // 0x514
        char pad_3[0x4];
        float Rotation; // 0x51c
        char pad_4[0x4];
        float Speed; // 0x524
        char pad_5[0x4];
        Vector2 SpreadAngle; // 0x52c
        char pad_6[0x10];
        float Brightness; // 0x544
        float Drag; // 0x548
        char pad_7[0x14];
        float LightEmission; // 0x560
        float LightInfluence; // 0x564
        char pad_8[0x8];
        float Rate; // 0x570
        char pad_9[0x10];
        float TimeScale; // 0x584
        float VelocityInheritance; // 0x588
        float ZOffset; // 0x58c
        char pad_10[0x745ea30];
        unsigned int VTableRva; // 0x745efc0
        char pad_11[0x11a7a38];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_12[0x1f7528];
        unsigned int TypeDescriptorRva; // 0x87fdf20
        char pad_13[0x121fbc0];
        uintptr_t Creator; // 0x9a1dae0
    }; // sizeof = 9a1dae8

    struct PathfindingService {
        char pad_0[0x72dbfc0];
        unsigned int VTableRva; // 0x72dbfc0
        char pad_1[0x135b158];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x13b8];
        unsigned int TypeDescriptorRva; // 0x86384d0
        char pad_3[0x13b78e0];
        uintptr_t Creator; // 0x99efdb0
    }; // sizeof = 99efdb8

    struct PermissionsService {
        char pad_0[0x7480878];
        unsigned int VTableRva; // 0x7480878
        char pad_1[0x11b68a0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cce88];
        unsigned int TypeDescriptorRva; // 0x8803fa0
    }; // sizeof = 8803fa0

    struct PhysicsService {
        char pad_0[0x736f660];
        unsigned int VTableRva; // 0x736f660
        char pad_1[0x12c7ab8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0xd90a8];
        unsigned int TypeDescriptorRva; // 0x87101c0
    }; // sizeof = 87101c0

    struct PlaceSettings {
        char pad_0[0x7499f88];
        unsigned int VTableRva; // 0x7499f88
        char pad_1[0x119d190];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1d3ed0];
        unsigned int TypeDescriptorRva; // 0x880afe8
        char pad_3[0x125da88];
        uintptr_t Creator; // 0x9a68a70
    }; // sizeof = 9a68a78

    struct PlatformCloudStorageService {
        char pad_0[0x75545e0];
        unsigned int VTableRva; // 0x75545e0
        char pad_1[0x10e2b38];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x229650];
        unsigned int TypeDescriptorRva; // 0x8860768
        char pad_3[0x12dd408];
        uintptr_t Creator; // 0x9b3db70
    }; // sizeof = 9b3db78

    struct PlatformFriendsService {
        char pad_0[0x7554bd0];
        unsigned int VTableRva; // 0x7554bd0
        char pad_1[0x10e2548];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x229b70];
        unsigned int TypeDescriptorRva; // 0x8860c88
        char pad_3[0x12dd138];
        uintptr_t Creator; // 0x9b3ddc0
    }; // sizeof = 9b3ddc8

    struct PlatformLibraries {
        char pad_0[0x7480100];
        unsigned int VTableRva; // 0x7480100
        char pad_1[0x11b7018];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1ccca0];
        unsigned int TypeDescriptorRva; // 0x8803db8
        char pad_3[0x12193d8];
        uintptr_t Creator; // 0x9a1d190
    }; // sizeof = 9a1d198

    struct Player {
        char pad_0[0xa0];
        unknown User; // 0xa0
        char pad_1[0x18];
        uintptr_t UserId; // 0xb8
        char pad_2[0x58];
        uintptr_t LocalPlayer; // 0x118
        string DisplayName; // 0x120
        char pad_3[0x80];
        unknown RawJoinData; // 0x1a0
        char pad_4[0x130];
        uintptr_t ModelInstance; // 0x2d0
        unknown Character; // 0x2d8
        char pad_5[0x38];
        uintptr_t Team; // 0x310
        char pad_6[0x20];
        int CharacterAppearanceId; // 0x338
        char pad_7[0x4];
        int FollowUserId; // 0x340
        char pad_8[0xc];
        unknown CloudEditCameraCoordinateFrame; // 0x350
        char pad_9[0x30];
        Vector3 ChararacterRegionId; // 0x380
        Vector2 CameraViewportSize; // 0x38c
        int AccountAge; // 0x394
        char pad_10[0x4];
        unknown CameraFieldOfView; // 0x39c
        char pad_11[0x4];
        unknown CameraMaxZoomDistance; // 0x3a0
        float MaxZoomDistance; // 0x3a0
        float MinZoomDistance; // 0x3a4
        unknown CameraMinZoomDistance; // 0x3a4
        int CameraMode; // 0x3a8
        char pad_12[0x4];
        unknown DataComplexityLimit; // 0x3b0
        char pad_13[0x20];
        float HealthDisplayDistance; // 0x3d0
        unknown InputLatency; // 0x3d4
        char pad_14[0x4];
        unknown MaximumSimulationRadius; // 0x3d8
        char pad_15[0x8];
        float NameDisplayDistance; // 0x3e0
        char pad_16[0x4];
        unknown SimulationRadius; // 0x3e8
        char pad_17[0x4];
        int TeamColor; // 0x3ec
        char pad_18[0x8];
        unknown VoiceChatVolume; // 0x3f8
        char pad_19[0x4];
        bool AppearanceDidLoad; // 0x3fc
        bool AutoJumpEnabled; // 0x3fd
        bool CameraFrustumRequested; // 0x3fe
        bool CanLoadCharacterAppearance; // 0x3ff
        bool CloudEditPlayerActive; // 0x400
        bool DataReady; // 0x401
        bool DevEnableMouseLock; // 0x402
        bool GameplayPaused; // 0x403
        bool HasRobloxSubscription; // 0x404
        bool HasVerifiedBadge; // 0x405
        bool InternalCharacterAppearanceLoaded; // 0x406
        bool InternalSpawnEffectPlayed; // 0x407
        bool NeedRegionalFallback; // 0x408
        bool Neutral; // 0x409
        bool Teleported; // 0x40a
        bool TeleportedIn; // 0x40b
        char pad_20[0x1];
        bool VREnabled; // 0x40d
        char pad_21[0x382];
        string LocaleId; // 0x790
        char pad_22[0xbd0];
        uintptr_t Mouse; // 0x1360
        char pad_23[0x74e5cc8];
        unsigned int VTableRva; // 0x74e7030
        char pad_24[0x111f9c8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_25[0x223b78];
        unsigned int TypeDescriptorRva; // 0x882a570
        char pad_26[0x11d9c00];
        uintptr_t Creator; // 0x9a04170
    }; // sizeof = 9a04178

    struct PlayerConfigurer {
        char pad_0[0x99e51a0];
        uintptr_t Pointer; // 0x99e51a0
    }; // sizeof = 99e51a8

    struct PlayerEmulatorService {
        char pad_0[0x73f0b70];
        unsigned int VTableRva; // 0x73f0b70
        char pad_1[0x12465a8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x15c938];
        unsigned int TypeDescriptorRva; // 0x8793a50
        char pad_3[0x12ed1e0];
        uintptr_t Creator; // 0x9a80c30
    }; // sizeof = 9a80c38

    struct PlayerGui {
        char pad_0[0x75077d8];
        unsigned int VTableRva; // 0x75077d8
        char pad_1[0x1329948];
        unsigned int TypeDescriptorRva; // 0x8831120
        char pad_2[0x128];
        unsigned int BaseClassRva; // 0x8831248
        char pad_3[0x11c6368];
        uintptr_t Creator; // 0x99f75b0
    }; // sizeof = 99f75b8

    struct PlayerHydrationService {
        char pad_0[0x74b9a28];
        unsigned int VTableRva; // 0x74b9a28
        char pad_1[0x117d6f0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1e66a8];
        unsigned int TypeDescriptorRva; // 0x881d7c0
        char pad_3[0x11e84a0];
        uintptr_t Creator; // 0x9a05c60
    }; // sizeof = 9a05c68

    struct PlayerMouse {
        char pad_0[0xb0];
        string Icon; // 0xb0
        char pad_1[0x88];
        uintptr_t Workspace; // 0x138
    }; // sizeof = 140

    struct PlayerScripts {
        char pad_0[0x74e5c28];
        unsigned int VTableRva; // 0x74e5c28
        char pad_1[0x1120dd0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x223708];
        unsigned int TypeDescriptorRva; // 0x882a100
        char pad_3[0x11d9e20];
        uintptr_t Creator; // 0x9a03f20
    }; // sizeof = 9a03f28

    struct Players {
        char pad_0[0x118];
        unknown LocalPlayer; // 0x118
        char pad_1[0x74e5870];
        unsigned int VTableRva; // 0x74e5988
        char pad_2[0x1151790];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x1f2f70];
        unsigned int TypeDescriptorRva; // 0x882a088
    }; // sizeof = 882a088

    struct PointsService {
        char pad_0[0x747fc08];
        unsigned int VTableRva; // 0x747fc08
        char pad_1[0x11b7510];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1ccbe8];
        unsigned int TypeDescriptorRva; // 0x8803d00
        char pad_3[0x1218d90];
        uintptr_t Creator; // 0x9a1ca90
    }; // sizeof = 9a1ca98

    struct PolicyService {
        char pad_0[0x73f05f8];
        unsigned int VTableRva; // 0x73f05f8
        char pad_1[0x1246b20];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x15c880];
        unsigned int TypeDescriptorRva; // 0x8793998
        char pad_3[0x12ed048];
        uintptr_t Creator; // 0x9a809e0
    }; // sizeof = 9a809e8

    struct Primitive {
        char pad_0[0x6];
        uintptr_t Validate; // 0x6
        char pad_1[0xa2];
        Matrix3x3 Orientation; // 0xb0
        Matrix3x3 Rotation; // 0xb0
        Vector3 Position; // 0xd4
        Vector3 AssemblyLinearVelocity; // 0xe0
        Vector3 AssemblyAngularVelocity; // 0xec
        char pad_2[0xa2];
        BYTE Flags; // 0x1be
        BYTE PrimitiveFlags; // 0x1be
        char pad_3[0x4];
        Vector3 Size; // 0x1c4
        char pad_4[0x40];
        uintptr_t Geometry; // 0x210
        char pad_5[0x8];
        uintptr_t Owner; // 0x220
        char pad_6[0x2e];
        unsigned short Material; // 0x256
        uint16_t MaterialType; // 0x256
    }; // sizeof = 256

    struct PrimitiveFlags {
        char pad_0[0x2];
        unknown Anchored; // 0x2
        char pad_1[0x6];
        unknown CanCollide; // 0x8
        char pad_2[0x8];
        unknown CanTouch; // 0x10
        char pad_3[0x10];
        unknown CanQuery; // 0x20
    }; // sizeof = 20

    struct PropertyDescriptor {
        char pad_0[0x8];
        uintptr_t Getter; // 0x8
        string Name; // 0x8
        uintptr_t Setter; // 0x10
        char pad_1[0x18];
        uintptr_t Owner; // 0x30
        char pad_2[0x80];
        uintptr_t Accessor; // 0xb8
    }; // sizeof = c0

    struct ProximityPrompt {
        char pad_0[0x98];
        string ActionText; // 0x98
        char pad_1[0x40];
        string ObjectText; // 0xd8
        char pad_2[0x4c];
        int GamepadKeyCode; // 0x124
        float HoldDuration; // 0x128
        int KeyCode; // 0x12c
        float MaxActivationDistance; // 0x130
        char pad_3[0xa];
        bool Enabled; // 0x13e
        bool RequiresLineOfSight; // 0x13f
        char pad_4[0x36e6300];
        uintptr_t Trigger; // 0x36e6440
        char pad_5[0x548];
        uintptr_t InputHoldBegin; // 0x36e6990
        char pad_6[0xd8];
        uintptr_t InputHoldEnd; // 0x36e6a70
        char pad_7[0x3d97938];
        unsigned int VTableRva; // 0x747e3b0
        char pad_8[0x1188648];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_9[0x1fcf50];
        unsigned int TypeDescriptorRva; // 0x8803948
        char pad_10[0x1218768];
        uintptr_t Creator; // 0x9a1c0b0
    }; // sizeof = 9a1c0b8

    struct ProximityPromptService {
        char pad_0[0xc8];
        unknown MaxIndicatorsVisible; // 0xc8
        char pad_1[0x4];
        unknown MaxPromptsVisible; // 0xcc
        char pad_2[0x4];
        bool Enabled; // 0xd0
        char pad_3[0x747db37];
        unsigned int VTableRva; // 0x747dc08
        char pad_4[0x11b9510];
        unsigned int BaseClassRva; // 0x8637118
        char pad_5[0x1cc6d0];
        unsigned int TypeDescriptorRva; // 0x88037e8
        char pad_6[0x1218678];
        uintptr_t Creator; // 0x9a1be60
    }; // sizeof = 9a1be68

    struct RBXtransport {
        char pad_0[0x4189d50];
        uintptr_t ClientDestructor; // 0x4189d50
        char pad_1[0x332d128];
        uintptr_t ClientVTable; // 0x74b6e80
        char pad_2[0x6daeb0];
        uintptr_t AppRTTI; // 0x7b91d38
        char pad_3[0x8a2d8];
        uintptr_t ClientRtti; // 0x7c1c018
    }; // sizeof = 7c1c020

    struct RakNet {
        char pad_0[0x2e8a540];
        uintptr_t Startup; // 0x2e8a540
        char pad_1[0x28c8];
        uintptr_t Connect; // 0x2e8ce10
        char pad_2[0x188];
        uintptr_t Shutdown; // 0x2e8cfa0
        char pad_3[0x3aa8];
        uintptr_t Send; // 0x2e90a50
        char pad_4[0x618];
        uintptr_t Receive; // 0x2e91070
        char pad_5[0x207c8];
        uintptr_t DeallocatePacket; // 0x2eb1840
        char pad_6[0x1e391f8];
        uintptr_t ConvertItemEnumToString; // 0x4ceaa40
        char pad_7[0x27653a8];
        uintptr_t VTableRva; // 0x744fdf0
    }; // sizeof = 744fdf8

    struct Raycast {
        char pad_0[0x8];
        uintptr_t BoundDescName; // 0x8
        char pad_1[0xa0];
        uintptr_t RaycastBoundFn; // 0xb0
        char pad_2[0xe0e408];
        uintptr_t RaycastBoundFnRva; // 0xe0e4c0
        char pad_3[0x16b8];
        uintptr_t BlockCast; // 0xe0fb80
        char pad_4[0x7bf1a28];
        uintptr_t RaycastBoundDesc; // 0x8a015b0
        uintptr_t RaycastDescriptorRva; // 0x8a015b0
    }; // sizeof = 8a015c0

    struct RbxAnalyticsService {
        char pad_0[0x73e08e8];
        unsigned int VTableRva; // 0x73e08e8
        char pad_1[0x1256830];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x141318];
        unsigned int TypeDescriptorRva; // 0x8778430
        char pad_3[0x13054e0];
        uintptr_t Creator; // 0x9a7d910
    }; // sizeof = 9a7d918

    struct RecommendationService {
        char pad_0[0x753b1a8];
        unsigned int VTableRva; // 0x753b1a8
        char pad_1[0x10fbf70];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x212ff8];
        unsigned int TypeDescriptorRva; // 0x884a110
        char pad_3[0x12af990];
        uintptr_t Creator; // 0x9af9aa0
    }; // sizeof = 9af9aa8

    struct Reflection {
        uintptr_t TableEmpty; // 0x0
        uintptr_t TableStart; // 0x0
        uintptr_t EntryValue; // 0x8
        uintptr_t TableEnd; // 0x8
        uintptr_t TableStride; // 0x10
        char pad_0[0x19c];
        bool ClassDescCreatable; // 0x1c4
        char pad_1[0x9a92443];
        uintptr_t CreatorTable; // 0x9a92608
    }; // sizeof = 9a92610

    struct RegionNode {
        char pad_0[0x10];
        int Key; // 0x10
        uintptr_t SlotStride; // 0x10
        char pad_1[0x4c];
        uintptr_t Slots; // 0x68
    }; // sizeof = 70

    struct RegionSlot {
        char pad_0[0x8];
        uintptr_t Entry; // 0x8
    }; // sizeof = 10

    struct RemoteEvent {
        char pad_0[0x3ac2bc0];
        uintptr_t OnServerEvent; // 0x3ac2bc0
        char pad_1[0x48];
        uintptr_t OnClientEvent; // 0x3ac2c10
        char pad_2[0xf08];
        uintptr_t FireServer; // 0x3ac3b20
        char pad_3[0x39e8b58];
        unsigned int VTableRva; // 0x74ac680
        char pad_4[0x1364c78];
        unsigned int BaseClassRva; // 0x88112f8
        char pad_5[0xc60];
        unsigned int TypeDescriptorRva; // 0x8811f58
        char pad_6[0x11b2188];
        uintptr_t InstanceArgumentMeta1; // 0x99c40e0
        char pad_7[0x56a98];
        uintptr_t Creator; // 0x9a1ab80
        char pad_8[0x77b78];
        uintptr_t InstanceArgumentMeta0; // 0x9a92700
    }; // sizeof = 9a92708

    struct RemoteFunction {
        char pad_0[0x3b8e9d0];
        uintptr_t InvokeServer; // 0x3b8e9d0
        char pad_1[0x768];
        uintptr_t OnClientInvoke; // 0x3b8f140
        char pad_2[0x391cfe8];
        unsigned int VTableRva; // 0x74ac130
        char pad_3[0x115a8c8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_4[0x20b418];
        unsigned int TypeDescriptorRva; // 0x8811e10
        char pad_5[0x1208b20];
        uintptr_t Creator; // 0x9a1a930
    }; // sizeof = 9a1a938

    struct RemoteSpy {
        char pad_0[0x74ac680];
        unsigned int RemoteEventVTableRva; // 0x74ac680
    }; // sizeof = 74ac680

    struct RenderJob {
        char pad_0[0x38];
        uintptr_t FakeDataModel; // 0x38
        char pad_1[0x78];
        double FrameDtAlt; // 0xb8
        double FrameDt; // 0xc0
        char pad_2[0x118];
        uintptr_t RenderView; // 0x1e0
        char pad_3[0x8];
        uintptr_t RealDataModel; // 0x1f0
    }; // sizeof = 1f8

    struct RenderView {
        uintptr_t LightingValid; // 0x0
        uintptr_t RenderValid; // 0x0
        uintptr_t DeviceD3D11; // 0x10
        char pad_0[0x8];
        uintptr_t VisualEngine; // 0x20
        char pad_1[0x265];
        unsigned short SkyValid; // 0x28d
        unsigned short SkyboxValid; // 0x28d
    }; // sizeof = 28d

    struct ReplicatedFirst {
        char pad_0[0x747d380];
        unsigned int VTableRva; // 0x747d380
        char pad_1[0x11b9d98];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cc498];
        unsigned int TypeDescriptorRva; // 0x88035b0
        char pad_3[0x1216ee0];
        uintptr_t Creator; // 0x9a1a490
    }; // sizeof = 9a1a498

    struct ReplicatedStorage {
        char pad_0[0x74eaa20];
        unsigned int VTableRva; // 0x74eaa20
        char pad_1[0x114c6f8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f45d8];
        unsigned int TypeDescriptorRva; // 0x882b6f0
        char pad_3[0x11db850];
        uintptr_t Creator; // 0x9a06f40
    }; // sizeof = 9a06f48

    struct RigidConstraint {
        char pad_0[0x738d6c8];
        unsigned int VTableRva; // 0x738d6c8
        char pad_1[0x1279770];
        unsigned int BaseClassRva; // 0x8606e38
        char pad_2[0x11a490];
        unsigned int TypeDescriptorRva; // 0x87212c8
        char pad_3[0x132e6c8];
        uintptr_t Creator; // 0x9a4f990
    }; // sizeof = 9a4f998

    struct RobloxReplicatedStorage {
        char pad_0[0x74ea7a8];
        unsigned int VTableRva; // 0x74ea7a8
        char pad_1[0x114c970];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f4510];
        unsigned int TypeDescriptorRva; // 0x882b628
        char pad_3[0x11db6c8];
        uintptr_t Creator; // 0x9a06cf0
    }; // sizeof = 9a06cf8

    struct RobloxServerStorage {
        char pad_0[0x74ea288];
        unsigned int VTableRva; // 0x74ea288
        char pad_1[0x114ce90];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f4438];
        unsigned int TypeDescriptorRva; // 0x882b550
        char pad_3[0x11db550];
        uintptr_t Creator; // 0x9a06aa0
    }; // sizeof = 9a06aa8

    struct RobloxString {
        char pad_0[0xf];
        unsigned int SsoCapacity; // 0xf
        char pad_1[0x1];
        uintptr_t Size; // 0x10
    }; // sizeof = 18

    struct RtMessagingService {
        char pad_0[0x7417260];
        unsigned int VTableRva; // 0x7417260
        char pad_1[0x121feb8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x179088];
        unsigned int TypeDescriptorRva; // 0x87b01a0
        char pad_3[0x12b5fe0];
        uintptr_t Creator; // 0x9a66180
    }; // sizeof = 9a66188

    struct RunService {
        char pad_0[0xc8];
        double HeartbeatFPS; // 0xc8
        char pad_1[0x8];
        uintptr_t HeartbeatTask; // 0xd8
        char pad_2[0x74abd40];
        unsigned int VTableRva; // 0x74abe20
        char pad_3[0x118b2f8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_4[0x1dac00];
        unsigned int TypeDescriptorRva; // 0x8811d18
    }; // sizeof = 8811d18

    struct RunningAverageItemDouble {
        char pad_0[0x7474888];
        unsigned int VTableRva; // 0x7474888
        char pad_1[0x1241ae0];
        unsigned int BaseClassRva; // 0x86b6368
        char pad_2[0x14ba30];
        unsigned int TypeDescriptorRva; // 0x8801d98
    }; // sizeof = 8801d98

    struct RunningAverageItemInt {
        char pad_0[0x7474b08];
        unsigned int VTableRva; // 0x7474b08
        char pad_1[0x1241860];
        unsigned int BaseClassRva; // 0x86b6368
        char pad_2[0x14b6e8];
        unsigned int TypeDescriptorRva; // 0x8801a50
    }; // sizeof = 8801a50

    struct RuntimeContentService {
        char pad_0[0x74ab890];
        unsigned int VTableRva; // 0x74ab890
        char pad_1[0x118b888];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1da978];
        unsigned int TypeDescriptorRva; // 0x8811a90
        char pad_3[0x1207720];
        uintptr_t Creator; // 0x9a191b0
    }; // sizeof = 9a191b8

    struct RuntimeScriptService {
        char pad_0[0x73bfd48];
        unsigned int VTableRva; // 0x73bfd48
        char pad_1[0x12773d0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x110cb8];
        unsigned int TypeDescriptorRva; // 0x8747dd0
    }; // sizeof = 8747dd0

    struct SafetyService {
        char pad_0[0x74352e0];
        unsigned int VTableRva; // 0x74352e0
        char pad_1[0x1201e38];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x18d598];
        unsigned int TypeDescriptorRva; // 0x87c46b0
        char pad_3[0x12a1620];
        uintptr_t Creator; // 0x9a65cd0
    }; // sizeof = 9a65cd8

    struct ScreenGui {
        char pad_0[0x25c];
        unknown ZIndexBehavior; // 0x25c
        char pad_1[0x4];
        bool Enabled; // 0x260
        char pad_2[0x2a7];
        unknown DisplayOrder; // 0x508
        char pad_3[0x8];
        unknown ScreenInsets; // 0x510
        char pad_4[0x4];
        bool ClipToDeviceSafeArea; // 0x514
        bool IgnoresTitleBarReservation; // 0x515
        bool OnTopOfCoreBlur; // 0x516
        char pad_5[0x7509c51];
        unsigned int VTableRva; // 0x750a168
        char pad_6[0x126a250];
        unsigned int BaseClassRva; // 0x87743b8
        char pad_7[0xbd1e8];
        unsigned int TypeDescriptorRva; // 0x88315a0
        char pad_8[0x11c5b70];
        uintptr_t Creator; // 0x99f7110
    }; // sizeof = 99f7118

    struct ScreenshotHud {
        char pad_0[0xd8];
        unknown CloseButtonPosition; // 0xd8
        char pad_1[0x747b928];
        unsigned int VTableRva; // 0x747ba00
        char pad_2[0x118aff8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x1fc6c0];
        unsigned int TypeDescriptorRva; // 0x88030b8
    }; // sizeof = 88030b8

    struct Script {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xb8];
        unknown Source; // 0x170
        char pad_2[0x8];
        uintptr_t ByteCode; // 0x178
        char pad_3[0x8];
        string Hash; // 0x188
        char pad_4[0x742d220];
        unsigned int VTableRva; // 0x742d3a8
        char pad_5[0x1391be8];
        unsigned int BaseClassRva; // 0x87bef90
        char pad_6[0x4c0];
        unsigned int TypeDescriptorRva; // 0x87bf450
        char pad_7[0x12a5ca0];
        uintptr_t Creator; // 0x9a650f0
    }; // sizeof = 9a650f8

    struct ScriptContext {
        uintptr_t RequireBypass; // 0x0
        char pad_0[0x207bfa8];
        uintptr_t Resume; // 0x207bfb0
        char pad_1[0x53b03b8];
        uintptr_t VTable; // 0x742c370
        unsigned int VTableRva; // 0x742c370
        char pad_2[0x120ada0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x187ea0];
        unsigned int TypeDescriptorRva; // 0x87befb8
        char pad_4[0x12a6ac8];
        uintptr_t Creator; // 0x9a65a80
    }; // sizeof = 9a65a88

    struct ScriptProfilerService {
        char pad_0[0x742d928];
        unsigned int VTableRva; // 0x742d928
        char pad_1[0x12097f0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1883b8];
        unsigned int TypeDescriptorRva; // 0x87bf4d0
        char pad_3[0x12a5e70];
        uintptr_t Creator; // 0x9a65340
    }; // sizeof = 9a65348

    struct ScriptRegistrationService {
        char pad_0[0x742cd60];
        unsigned int VTableRva; // 0x742cd60
        char pad_1[0x120a3b8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x188300];
        unsigned int TypeDescriptorRva; // 0x87bf418
        char pad_3[0x12a5a88];
        uintptr_t Creator; // 0x9a64ea0
    }; // sizeof = 9a64ea8

    struct ScriptService {
        char pad_0[0x73bdcd8];
        unsigned int VTableRva; // 0x73bdcd8
        char pad_1[0x1279440];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x10d098];
        unsigned int TypeDescriptorRva; // 0x87441b0
    }; // sizeof = 87441b0

    struct ScrollingFrame {
        char pad_0[0x7508478];
        unsigned int VTableRva; // 0x7508478
        char pad_1[0x131c3a8];
        unsigned int BaseClassRva; // 0x8824820
        char pad_2[0xcbf8];
        unsigned int TypeDescriptorRva; // 0x8831418
        char pad_3[0x11c5aa8];
        uintptr_t Creator; // 0x99f6ec0
    }; // sizeof = 99f6ec8

    struct Seat {
        char pad_0[0x200];
        uintptr_t Occupant; // 0x200
        char pad_1[0x738b890];
        unsigned int VTableRva; // 0x738ba98
        char pad_2[0x1395070];
        unsigned int BaseClassRva; // 0x8720b08
        char pad_3[0x500];
        unsigned int TypeDescriptorRva; // 0x8721008
        char pad_4[0x132d8b8];
        uintptr_t Creator; // 0x9a4e8c0
    }; // sizeof = 9a4e8c8

    struct Selection {
        char pad_0[0xb4];
        bool ShowActiveInstanceHighlight; // 0xb4
        char pad_1[0x746163b];
        unsigned int VTableRva; // 0x74616f0
        char pad_2[0x11aaf08];
        unsigned int TypeDescriptorRva; // 0x860c5f8
        char pad_3[0x2ab20];
        unsigned int BaseClassRva; // 0x8637118
    }; // sizeof = 8637118

    struct ServiceProvider {
        char pad_0[0x7452178];
        unsigned int VTableRva; // 0x7452178
        char pad_1[0x11b4880];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x3f10];
        unsigned int TypeDescriptorRva; // 0x860a908
    }; // sizeof = 860a908

    struct SessionService {
        char pad_0[0x72dea48];
        unsigned int VTableRva; // 0x72dea48
        char pad_1[0x13586d0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x3e70];
        unsigned int TypeDescriptorRva; // 0x863af88
        char pad_3[0x13b6188];
        uintptr_t Creator; // 0x99f1110
    }; // sizeof = 99f1118

    struct SharedTableRegistry {
        char pad_0[0x742c5f0];
        unsigned int VTableRva; // 0x742c5f0
        char pad_1[0x120ab28];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1881d0];
        unsigned int TypeDescriptorRva; // 0x87bf2e8
        char pad_3[0x12a5488];
        uintptr_t Creator; // 0x9a64770
    }; // sizeof = 9a64778

    struct Shirt {
        char pad_0[0x74161a0];
        unsigned int VTableRva; // 0x74161a0
        char pad_1[0x1399c88];
        unsigned int TypeDescriptorRva; // 0x87afe28
        char pad_2[0x2e8];
        unsigned int BaseClassRva; // 0x87b0110
        char pad_3[0x12b41c0];
        uintptr_t Creator; // 0x9a642d0
    }; // sizeof = 9a642d8

    struct Signals {
        char pad_0[0xf8];
        uintptr_t FireMouseClick; // 0xf8
        uintptr_t FireRightMouseClick; // 0x100
        uintptr_t FireMouseHoverEnter; // 0x108
        uintptr_t FireMouseHoverLeave; // 0x110
        char pad_1[0x1f6c5c8];
        uintptr_t Disconnect; // 0x1f6c6e0
        char pad_2[0x23eb198];
        uintptr_t IsLegalSendEvent; // 0x4357880
    }; // sizeof = 4357888

    struct Sky {
        char pad_0[0xb0];
        string MoonTextureId; // 0xb0
        char pad_1[0x30];
        string SkyboxBk; // 0xe0
        char pad_2[0x30];
        string SkyboxDn; // 0x110
        char pad_3[0x30];
        string SkyboxFt; // 0x140
        char pad_4[0x30];
        string SkyboxLf; // 0x170
        char pad_5[0x30];
        string SkyboxRt; // 0x1a0
        char pad_6[0x30];
        string SkyboxUp; // 0x1d0
        char pad_7[0x30];
        string SunTextureId; // 0x200
        char pad_8[0x20];
        Vector3 SkyboxOrientation; // 0x220
        float MoonAngularSize; // 0x22c
        int StarCount; // 0x230
        float SunAngularSize; // 0x234
        bool CelestialBodiesShown; // 0x238
        char pad_9[0x3e56bd7];
        uintptr_t DrawSkyEnv; // 0x3e56e10
        char pad_10[0x3683c40];
        unsigned int VTableRva; // 0x74daa58
        char pad_11[0x112bfa0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_12[0x220e30];
        unsigned int TypeDescriptorRva; // 0x8827828
        char pad_13[0x11ef378];
        uintptr_t Creator; // 0x9a16ba0
    }; // sizeof = 9a16ba8

    struct SlimAnimationReplicationService {
        char pad_0[0x74778a8];
        unsigned int VTableRva; // 0x74778a8
        char pad_1[0x11bf870];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cb5e8];
        unsigned int TypeDescriptorRva; // 0x8802700
        char pad_3[0x1213fb0];
        uintptr_t Creator; // 0x9a166b0
    }; // sizeof = 9a166b8

    struct SlimContentProvider {
        char pad_0[0x73df708];
        unsigned int VTableRva; // 0x73df708
        char pad_1[0x1397f10];
        unsigned int BaseClassRva; // 0x8777618
        char pad_2[0xd8];
        unsigned int TypeDescriptorRva; // 0x87776f0
        char pad_3[0x1305b30];
        uintptr_t Creator; // 0x9a7d220
    }; // sizeof = 9a7d228

    struct SlimReplicationService {
        char pad_0[0x7476ed8];
        unsigned int VTableRva; // 0x7476ed8
        char pad_1[0x11c0240];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cb488];
        unsigned int TypeDescriptorRva; // 0x88025a0
        char pad_3[0x1213c70];
        uintptr_t Creator; // 0x9a16210
    }; // sizeof = 9a16218

    struct SmoothClusterGeometry {
        char pad_0[0x48];
        uintptr_t GridOld; // 0x48
        char pad_1[0x58];
        uintptr_t Regions; // 0xa8
        uintptr_t RegionCount; // 0xb0
    }; // sizeof = b8

    struct Snap {
        char pad_0[0x739c810];
        unsigned int VTableRva; // 0x739c810
        char pad_1[0x1385fb8];
        unsigned int TypeDescriptorRva; // 0x87227c8
        char pad_2[0x128];
        unsigned int BaseClassRva; // 0x87228f0
        char pad_3[0x132b5e0];
        uintptr_t Creator; // 0x9a4ded0
    }; // sizeof = 9a4ded8

    struct SocialService {
        char pad_0[0x74aab50];
        unsigned int VTableRva; // 0x74aab50
        char pad_1[0x118c5c8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1da7e0];
        unsigned int TypeDescriptorRva; // 0x88118f8
        char pad_3[0x1203fd8];
        uintptr_t Creator; // 0x9a158d0
    }; // sizeof = 9a158d8

    struct SolidModelContentProvider {
        char pad_0[0x7475ce0];
        unsigned int VTableRva; // 0x7475ce0
        char pad_1[0x1301938];
        unsigned int BaseClassRva; // 0x8777618
        char pad_2[0x8a9a8];
        unsigned int TypeDescriptorRva; // 0x8801fc0
    }; // sizeof = 8801fc0

    struct Sound {
        uintptr_t PlaybackRegion; // 0x0
        char pad_0[0xa8];
        string SoundId; // 0xb0
        char pad_1[0x20];
        uintptr_t SoundGroup; // 0xd0
        char pad_2[0x8];
        unknown TimePositionReplicator; // 0xe0
        char pad_3[0x8];
        unknown LoopRegion; // 0xe8
        char pad_4[0x14];
        float PlaybackSpeed; // 0xfc
        float RollOffMaxDistance; // 0x100
        unknown MinDistance; // 0x104
        float RollOffMinDistance; // 0x104
        unknown RollOffMode; // 0x108
        char pad_5[0x8];
        float Volume; // 0x110
        bool AcousticSimulationEnabled; // 0x114
        bool Looped; // 0x115
        bool PlayOnRemove; // 0x116
        bool PlaybackRegionsEnabled; // 0x117
        bool IsPlaying; // 0x118
        bool Playing; // 0x118
        char pad_6[0x751c24e];
        unsigned int VTableRva; // 0x751c368
        char pad_7[0x10ea690];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_8[0x2350c8];
        unsigned int TypeDescriptorRva; // 0x883bac0
        char pad_9[0x121e690];
        uintptr_t Creator; // 0x9a5a150
    }; // sizeof = 9a5a158

    struct SoundGroup {
        char pad_0[0xa0];
        unknown Volume; // 0xa0
        char pad_1[0x75208b8];
        unsigned int VTableRva; // 0x7520958
        char pad_2[0x10e60a0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x235aa0];
        unsigned int TypeDescriptorRva; // 0x883c498
        char pad_4[0x121df68];
        uintptr_t Creator; // 0x9a5a400
    }; // sizeof = 9a5a408

    struct SoundService {
        char pad_0[0x108];
        unknown ListenerCFrame; // 0x108
        char pad_1[0x44];
        unknown DistanceFactor; // 0x14c
        char pad_2[0x4];
        unknown DopplerScale; // 0x150
        char pad_3[0x8];
        unknown RolloffScale; // 0x158
        char pad_4[0x8];
        bool AcousticSimulationEnabled; // 0x160
        bool DiffractionEnabled; // 0x161
        bool IsNewExpForAudioApiByDefault; // 0x162
        bool OcclusionEnabled; // 0x163
        bool RespectFilteringEnabled; // 0x164
        bool ReverbEnabled; // 0x165
        char pad_5[0x751bd52];
        unsigned int VTableRva; // 0x751beb8
        char pad_6[0x111b260];
        unsigned int BaseClassRva; // 0x8637118
        char pad_7[0x203f00];
        unsigned int TypeDescriptorRva; // 0x883b018
        char pad_8[0x11da398];
        uintptr_t Creator; // 0x9a153b0
    }; // sizeof = 9a153b8

    struct SpawnLocation {
        char pad_0[0x174];
        bool Enabled; // 0x174
        char pad_1[0x5b];
        unknown Duration; // 0x1d0
        int ForcefieldDuration; // 0x1d0
        int TeamColor; // 0x1d4
        bool AllowTeamChangeOnTouch; // 0x1d8
        char pad_2[0x1];
        bool Neutral; // 0x1da
        char pad_3[0x7387785];
        unsigned int VTableRva; // 0x7387960
        char pad_4[0x13991a8];
        unsigned int BaseClassRva; // 0x8720b08
        char pad_5[0x170];
        unsigned int TypeDescriptorRva; // 0x8720c78
        char pad_6[0x132d008];
        uintptr_t Creator; // 0x9a4dc80
    }; // sizeof = 9a4dc88

    struct SpawnerService {
        char pad_0[0x7387640];
        unsigned int VTableRva; // 0x7387640
        char pad_1[0x12afad8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0xe9948];
        unsigned int TypeDescriptorRva; // 0x8720a60
    }; // sizeof = 8720a60

    struct SpecialMesh {
        char pad_0[0xa0];
        Vector3 Offset; // 0xa0
        Vector3 Scale; // 0xac
        char pad_1[0x28];
        string MeshId; // 0xe0
        char pad_2[0x74bb9f8];
        unsigned int VTableRva; // 0x74bbad8
        char pad_3[0x13633d8];
        unsigned int TypeDescriptorRva; // 0x881eeb0
        char pad_4[0xb0];
        unsigned int BaseClassRva; // 0x881ef60
        char pad_5[0x11e0b80];
        uintptr_t Creator; // 0x99ffae0
    }; // sizeof = 99ffae8

    struct StarterCharacterScripts {
        char pad_0[0x74e65c8];
        unsigned int VTableRva; // 0x74e65c8
        char pad_1[0x1343c00];
        unsigned int TypeDescriptorRva; // 0x882a1c8
        char pad_2[0xd0];
        unsigned int BaseClassRva; // 0x882a298
        char pad_3[0x11e1598];
        uintptr_t Creator; // 0x9a0b830
    }; // sizeof = 9a0b838

    struct StarterGear {
        char pad_0[0x74d9308];
        unsigned int VTableRva; // 0x74d9308
        char pad_1[0x112d6f0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x220b58];
        unsigned int TypeDescriptorRva; // 0x8827550
        char pad_3[0x11ed060];
        uintptr_t Creator; // 0x9a145b0
    }; // sizeof = 9a145b8

    struct StarterGui {
        char pad_0[0x184];
        bool ProcessUserInput; // 0x184
        bool ResetPlayerGuiOnSpawn; // 0x185
        char pad_1[0x7507e6a];
        unsigned int VTableRva; // 0x7507ff0
        char pad_2[0x13290d8];
        unsigned int TypeDescriptorRva; // 0x88310c8
        char pad_3[0x180];
        unsigned int BaseClassRva; // 0x8831248
    }; // sizeof = 8831248

    struct StarterPack {
        char pad_0[0x74d99d8];
        unsigned int VTableRva; // 0x74d99d8
        char pad_1[0x115d740];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f04e8];
        unsigned int TypeDescriptorRva; // 0x8827600
    }; // sizeof = 8827600

    struct StarterPlayer {
        char pad_0[0xc4];
        unknown CameraMaxZoomDistance; // 0xc4
        char pad_1[0x4];
        unknown CameraMinZoomDistance; // 0xc8
        char pad_2[0x8];
        unknown CharacterJumpHeight; // 0xd0
        char pad_3[0x8];
        unknown CharacterMaxSlopeAngle; // 0xd8
        char pad_4[0x4];
        unknown CharacterWalkSpeed; // 0xdc
        char pad_5[0x74e7304];
        unsigned int VTableRva; // 0x74e73e0
        char pad_6[0x114fd38];
        unsigned int BaseClassRva; // 0x8637118
        char pad_7[0x1f35b8];
        unsigned int TypeDescriptorRva; // 0x882a6d0
        char pad_8[0x11dae50];
        uintptr_t Creator; // 0x9a05520
    }; // sizeof = 9a05528

    struct StarterPlayerScripts {
        char pad_0[0x74e6830];
        unsigned int VTableRva; // 0x74e6830
        char pad_1[0x11201c8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x2238a0];
        unsigned int TypeDescriptorRva; // 0x882a298
        char pad_3[0x11d9748];
        uintptr_t Creator; // 0x9a039e0
    }; // sizeof = 9a039e8

    struct Stats {
        char pad_0[0x7473e48];
        unsigned int VTableRva; // 0x7473e48
        char pad_1[0x11c32d0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1cad50];
        unsigned int TypeDescriptorRva; // 0x8801e68
    }; // sizeof = 8801e68

    struct StatsItem {
        char pad_0[0x98];
        double Value; // 0x98
        char pad_1[0x749e928];
        unsigned int VTableRva; // 0x749e9c8
        char pad_2[0x12179a0];
        unsigned int BaseClassRva; // 0x86b6368
        char pad_3[0x1558b8];
        unsigned int TypeDescriptorRva; // 0x880bc20
    }; // sizeof = 880bc20

    struct Status {
        char pad_0[0x7414db0];
        unsigned int VTableRva; // 0x7414db0
        char pad_1[0x12e10e0];
        unsigned int BaseClassRva; // 0x86f5e90
        char pad_2[0xb9e98];
        unsigned int TypeDescriptorRva; // 0x87afd28
        char pad_3[0x12b3eb8];
        uintptr_t Creator; // 0x9a63be0
    }; // sizeof = 9a63be8

    struct StringValue {
        char pad_0[0x74f1380];
        unsigned int VTableRva; // 0x74f1380
        char pad_1[0x11b2ce8];
        unsigned int BaseClassRva; // 0x86a4068
        char pad_2[0x1891d8];
        unsigned int TypeDescriptorRva; // 0x882d240
        char pad_3[0x121b5a0];
        uintptr_t Creator; // 0x9a487e0
    }; // sizeof = 9a487e8

    struct StudioData {
        char pad_0[0xb0];
        bool EnableScriptCollabByDefaultOnLoad; // 0xb0
        char pad_1[0x7472e9f];
        unsigned int VTableRva; // 0x7472f50
        char pad_2[0x11c41c8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x1ca8a0];
        unsigned int TypeDescriptorRva; // 0x88019b8
        char pad_4[0x1212288];
        uintptr_t Creator; // 0x9a13c40
    }; // sizeof = 9a13c48

    struct StyleLink {
        char pad_0[0x7400a58];
        unsigned int VTableRva; // 0x7400a58
        char pad_1[0x1205fa0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x19dd20];
        unsigned int TypeDescriptorRva; // 0x87a4718
        char pad_3[0x12e1a88];
        uintptr_t Creator; // 0x9a861a0
    }; // sizeof = 9a861a8

    struct StyleRule {
        char pad_0[0x158];
        unknown Index; // 0x158
        char pad_1[0x74001a8];
        unsigned int VTableRva; // 0x7400300
        char pad_2[0x13a4180];
        unsigned int BaseClassRva; // 0x87a4480
        char pad_3[0x1d8];
        unsigned int TypeDescriptorRva; // 0x87a4658
        char pad_4[0x12e18f8];
        uintptr_t Creator; // 0x9a85f50
    }; // sizeof = 9a85f58

    struct StyleSheet {
        char pad_0[0x73ffdf0];
        unsigned int VTableRva; // 0x73ffdf0
        char pad_1[0x13a4690];
        unsigned int BaseClassRva; // 0x87a4480
        char pad_2[0x150];
        unsigned int TypeDescriptorRva; // 0x87a45d0
        char pad_3[0x12e1730];
        uintptr_t Creator; // 0x9a85d00
    }; // sizeof = 9a85d08

    struct StylingService {
        char pad_0[0x73ff910];
        unsigned int VTableRva; // 0x73ff910
        char pad_1[0x1237808];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x16cfd8];
        unsigned int TypeDescriptorRva; // 0x87a40f0
        char pad_3[0x12e19a0];
        uintptr_t Creator; // 0x9a85a90
    }; // sizeof = 9a85a98

    struct SunRaysEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Intensity; // 0xa0
        float Spread; // 0xa4
        char pad_2[0x745f408];
        unsigned int VTableRva; // 0x745f4b0
        char pad_3[0x139eba8];
        unsigned int BaseClassRva; // 0x87fe058
        char pad_4[0x80];
        unsigned int TypeDescriptorRva; // 0x87fe0d8
        char pad_5[0x1200538];
        uintptr_t Creator; // 0x99fe610
    }; // sizeof = 99fe618

    struct SurfaceAppearance {
        char pad_0[0xa0];
        unknown ColorMapContent; // 0xa0
        char pad_1[0x10];
        string ColorMap; // 0xb0
        char pad_2[0x30];
        string EmissiveMaskContent; // 0xe0
        char pad_3[0x30];
        string MetalnessMap; // 0x110
        char pad_4[0x30];
        string NormalMap; // 0x140
        char pad_5[0x30];
        string RoughnessMap; // 0x170
        char pad_6[0x50];
        Color3 Color; // 0x1c0
        char pad_7[0xc];
        Color3 EmissiveTint; // 0x1cc
        char pad_8[0xc];
        int AlphaMode; // 0x1d8
        float EmissiveStrength; // 0x1dc
        char pad_9[0x7472580];
        unsigned int VTableRva; // 0x7472760
        char pad_10[0x1194298];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_11[0x1faf30];
        unsigned int TypeDescriptorRva; // 0x8801928
        char pad_12[0x12120c8];
        uintptr_t Creator; // 0x9a139f0
    }; // sizeof = 9a139f8

    struct Task {
        char pad_0[0x213d4f0];
        uintptr_t Wait; // 0x213d4f0
    }; // sizeof = 213d4f8

    struct TaskScheduler {
        char pad_0[0x18];
        string JobName; // 0x18
        char pad_1[0x98];
        double MaxFPS; // 0xb0
        char pad_2[0x10];
        uintptr_t JobStart; // 0xc8
        uintptr_t JobEnd; // 0xd0
        char pad_3[0x9a13218];
        uintptr_t Creator; // 0x9a132f0
        char pad_4[0x9b640];
        uintptr_t Pointer; // 0x9aae938
    }; // sizeof = 9aae940

    struct Team {
        char pad_0[0x9c];
        unknown Score; // 0x9c
        char pad_1[0x4];
        int BrickColor; // 0xa0
        char pad_2[0x7470714];
        unsigned int VTableRva; // 0x74707b8
        char pad_3[0x1196240];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_4[0x1faab0];
        unsigned int TypeDescriptorRva; // 0x88014a8
        char pad_5[0x12119a8];
        uintptr_t Creator; // 0x9a12e50
    }; // sizeof = 9a12e58

    struct Teams {
        char pad_0[0x7470260];
        unsigned int VTableRva; // 0x7470260
        char pad_1[0x11c6eb8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1ca2f8];
        unsigned int TypeDescriptorRva; // 0x8801410
        char pad_3[0x12117f0];
        uintptr_t Creator; // 0x9a12c00
    }; // sizeof = 9a12c08

    struct TechniqueArray {
        char pad_0[0x8];
        uintptr_t EndOffset; // 0x8
        char pad_1[0x78];
        uintptr_t EntryStride; // 0x88
    }; // sizeof = 90

    struct TelemetryService {
        char pad_0[0x7555990];
        unsigned int VTableRva; // 0x7555990
        char pad_1[0x10e1788];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x22ad78];
        unsigned int TypeDescriptorRva; // 0x8861e90
        char pad_3[0x12dc410];
        uintptr_t Creator; // 0x9b3e2a0
    }; // sizeof = 9b3e2a8

    struct TeleportService {
        char pad_0[0xb0];
        bool CustomizedTeleportUI; // 0xb0
        char pad_1[0x74a79bf];
        unsigned int VTableRva; // 0x74a7a70
        char pad_2[0x118f6a8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x1d9e18];
        unsigned int TypeDescriptorRva; // 0x8810f30
    }; // sizeof = 8810f30

    struct TemporaryCageMeshProvider {
        char pad_0[0x74146d8];
        unsigned int VTableRva; // 0x74146d8
        char pad_1[0x1222a40];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x178908];
        unsigned int TypeDescriptorRva; // 0x87afa20
    }; // sizeof = 87afa20

    struct Terrain {
        char pad_0[0x1c8];
        Color3 WaterColor; // 0x1c8
        char pad_1[0x10];
        float GrassLength; // 0x1d8
        char pad_2[0x4];
        float WaterReflectance; // 0x1e0
        float WaterTransparency; // 0x1e4
        float WaterWaveSize; // 0x1e8
        float WaterWaveSpeed; // 0x1ec
        char pad_3[0x2];
        bool SmoothVoxelsUpgraded; // 0x1f2
        char pad_4[0x2b5];
        uintptr_t MaterialColors; // 0x4a8
        char pad_5[0x74a8760];
        unsigned int VTableRva; // 0x74a8c10
        char pad_6[0x115e798];
        unsigned int BaseClassRva; // 0x86073a8
        char pad_7[0x20a060];
        unsigned int TypeDescriptorRva; // 0x8811408
        char pad_8[0x11f9ae8];
        uintptr_t Creator; // 0x9a0aef0
    }; // sizeof = 9a0aef8

    struct TerrainGrid {
        char pad_0[0x10];
        int NodeKey; // 0x10
        char pad_1[0xc];
        uintptr_t NodeRowIndices; // 0x20
        uintptr_t NodeRows; // 0x28
        uintptr_t MapHead; // 0x30
        int NodeStride; // 0x30
        uintptr_t MapSize; // 0x38
        char pad_2[0x48];
        int NodeOctMask; // 0x8c
        char pad_3[0x1a8];
        uintptr_t Grid; // 0x238
        char pad_4[0x966fc30];
        uintptr_t SharedRowsRva; // 0x966fe70
    }; // sizeof = 966fe78

    struct TestService {
        char pad_0[0xe8];
        unknown ErrorCount; // 0xe8
        char pad_1[0x10];
        bool AutoRuns; // 0xf8
        char pad_2[0x74a98a7];
        unsigned int VTableRva; // 0x74a99a0
        char pad_3[0x118d778];
        unsigned int BaseClassRva; // 0x8637118
        char pad_4[0x1da5a0];
        unsigned int TypeDescriptorRva; // 0x88116b8
        char pad_5[0x11ffda8];
        uintptr_t Creator; // 0x9a11460
    }; // sizeof = 9a11468

    struct TextBox {
        char pad_0[0xa30];
        unknown ContentText; // 0xa30
        char pad_1[0x20];
        unknown LocalizationMatchIdentifier; // 0xa50
        char pad_2[0x20];
        unknown LocalizationMatchedSourceText; // 0xa70
        char pad_3[0x20];
        unknown LocalizedPlaceholderText; // 0xa90
        char pad_4[0x68];
        unknown OpenTypeFeatures; // 0xaf8
        char pad_5[0x61];
        bool Confidential; // 0xb59
        bool HasFocus; // 0xb5a
        bool ManualFocusRelease; // 0xb5b
        char pad_6[0x1];
        bool OverlayNativeInput; // 0xb5d
        char pad_7[0x1];
        bool ShouldEmitReturnEvents; // 0xb5f
        bool ShouldEmitTabEvents; // 0xb60
        bool ShouldEmitUpAndDownArrowEvents; // 0xb61
        char pad_8[0x74f80a6];
        unsigned int VTableRva; // 0x74f8c08
        char pad_9[0x132bc18];
        unsigned int BaseClassRva; // 0x8824820
        char pad_10[0xa9a8];
        unsigned int TypeDescriptorRva; // 0x882f1c8
        char pad_11[0x11c70b8];
        uintptr_t Creator; // 0x99f6280
    }; // sizeof = 99f6288

    struct TextBoxService {
        char pad_0[0x746f3f0];
        unsigned int VTableRva; // 0x746f3f0
        char pad_1[0x11c7d28];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c9b68];
        unsigned int TypeDescriptorRva; // 0x8800c80
        char pad_3[0x1210340];
        uintptr_t Creator; // 0x9a10fc0
    }; // sizeof = 9a10fc8

    struct TextButton {
        char pad_0[0x6ac];
        bool AutoButtonColor; // 0x6ac
        bool Modal; // 0x6ad
        bool Selected; // 0x6ae
        char pad_1[0x609];
        unknown ContentText; // 0xcb8
        char pad_2[0x20];
        unknown LocalizationMatchIdentifier; // 0xcd8
        char pad_3[0x20];
        unknown LocalizationMatchedSourceText; // 0xcf8
        char pad_4[0x20];
        unknown LocalizedText; // 0xd18
        char pad_5[0x20];
        unknown Text; // 0xd38
        char pad_6[0x28];
        unknown OpenTypeFeatures; // 0xd60
        char pad_7[0x8];
        Color3 TextColor3; // 0xd68
        char pad_8[0xc];
        Color3 TextStrokeColor3; // 0xd74
        char pad_9[0xc];
        float LineHeight; // 0xd80
        int MaxVisibleGraphemes; // 0xd84
        unknown TextDirection; // 0xd88
        char pad_10[0x4];
        unknown TextSize; // 0xd8c
        char pad_11[0x4];
        float TextStrokeTransparency; // 0xd90
        float TextTransparency; // 0xd94
        unknown TextTruncate; // 0xd98
        char pad_12[0x4];
        unknown TextXAlignment; // 0xd9c
        char pad_13[0x4];
        unknown TextYAlignment; // 0xda0
        char pad_14[0x4];
        bool Confidential; // 0xda4
        unknown RichText; // 0xda5
        char pad_15[0x2];
        unknown TextScaled; // 0xda7
        char pad_16[0x1];
        bool TextWrapped; // 0xda8
        char pad_17[0x7504a27];
        unsigned int VTableRva; // 0x75057d0
        char pad_18[0x132b6b8];
        unsigned int BaseClassRva; // 0x8830e88
        char pad_19[0x80];
        unsigned int TypeDescriptorRva; // 0x8830f08
        char pad_20[0x11c5128];
        uintptr_t Creator; // 0x99f6030
    }; // sizeof = 99f6038

    struct TextChannel {
        char pad_0[0xa8];
        bool AddPlayersOnJoin; // 0xa8
        char pad_1[0x7547397];
        unsigned int VTableRva; // 0x7547440
        char pad_2[0x10bf5b8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_3[0x24ae08];
        unsigned int TypeDescriptorRva; // 0x8851800
        char pad_4[0x1211c90];
        uintptr_t Creator; // 0x9a63490
    }; // sizeof = 9a63498

    struct TextChatCommand {
        char pad_0[0x7546468];
        unsigned int VTableRva; // 0x7546468
        char pad_1[0x10c0590];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x24acc0];
        unsigned int TypeDescriptorRva; // 0x88516b8
        char pad_3[0x12118e8];
        uintptr_t Creator; // 0x9a62fa0
    }; // sizeof = 9a62fa8

    struct TextChatConfigurations {
        char pad_0[0x73bbf40];
        unsigned int VTableRva; // 0x73bbf40
        char pad_1[0x124aab8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x13b470];
        unsigned int TypeDescriptorRva; // 0x8741e68
        char pad_3[0x1320ee8];
        uintptr_t Creator; // 0x9a62d50
    }; // sizeof = 9a62d58

    struct TextChatService {
        char pad_0[0x1ec];
        bool CreateDefaultTextChannels; // 0x1ec
        bool HasSeenDeprecationDialog; // 0x1ed
        bool IsLegacyChatDisabled; // 0x1ee
        char pad_1[0x75432f1];
        unsigned int VTableRva; // 0x75434e0
        char pad_2[0x10f3c38];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x219998];
        unsigned int TypeDescriptorRva; // 0x8850ab0
        char pad_4[0x1211a70];
        uintptr_t Creator; // 0x9a62520
    }; // sizeof = 9a62528

    struct TextLabel {
        char pad_0[0xa38];
        unknown ContentText; // 0xa38
        char pad_1[0x20];
        unknown LocalizationMatchIdentifier; // 0xa58
        char pad_2[0x20];
        unknown LocalizationMatchedSourceText; // 0xa78
        char pad_3[0x20];
        unknown LocalizedText; // 0xa98
        char pad_4[0x20];
        unknown Text; // 0xab8
        char pad_5[0x30];
        Color3 TextColor3; // 0xae8
        char pad_6[0xc];
        Color3 TextStrokeColor3; // 0xaf4
        char pad_7[0xc];
        float LineHeight; // 0xb00
        unknown MaxVisibleGraphemes; // 0xb04
        char pad_8[0x4];
        int TextDirection; // 0xb08
        unknown TextSize; // 0xb0c
        char pad_9[0x4];
        float TextStrokeTransparency; // 0xb10
        float TextTransparency; // 0xb14
        char pad_10[0x4];
        unknown TextXAlignment; // 0xb1c
        char pad_11[0x4];
        unknown TextYAlignment; // 0xb20
        char pad_12[0x4];
        bool Confidential; // 0xb24
        bool RichText; // 0xb25
        char pad_13[0x1];
        bool TextScaled; // 0xb27
        bool TextWrapped; // 0xb28
        char pad_14[0x74f9ae7];
        unsigned int VTableRva; // 0x74fa610
        char pad_15[0x1334d30];
        unsigned int BaseClassRva; // 0x882f340
        char pad_16[0xf0];
        unsigned int TypeDescriptorRva; // 0x882f430
        char pad_17[0x11c64c0];
        uintptr_t Creator; // 0x99f58f0
    }; // sizeof = 99f58f8

    struct TextService {
        char pad_0[0x75040b8];
        unsigned int VTableRva; // 0x75040b8
        char pad_1[0x1133060];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f9840];
        unsigned int TypeDescriptorRva; // 0x8830958
    }; // sizeof = 8830958

    struct TextSource {
        char pad_0[0xd8];
        int UserId; // 0xd8
        char pad_1[0x4];
        bool CanSend; // 0xe0
        char pad_2[0x7542a1f];
        unsigned int VTableRva; // 0x7542b00
        char pad_3[0x10c3ef8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_4[0x5c60];
        unsigned int TypeDescriptorRva; // 0x860c658
        char pad_5[0x1455c78];
        uintptr_t Creator; // 0x9a622d0
    }; // sizeof = 9a622d8

    struct Texture {
        char pad_0[0x108];
        uintptr_t Color3; // 0x108
        char pad_1[0x1d0];
        unknown StudsPerTileU; // 0x2e0
        char pad_2[0x74d72a8];
        unsigned int VTableRva; // 0x74d7588
        char pad_3[0x134fba0];
        unsigned int BaseClassRva; // 0x8827128
        char pad_4[0xa8];
        unsigned int TypeDescriptorRva; // 0x88271d0
        char pad_5[0x11e9700];
        uintptr_t Creator; // 0x9a108d0
    }; // sizeof = 9a108d8

    struct Textures {
        char pad_0[0x1c8];
        string Decal_Texture; // 0x1c8
        string Texture_Texture; // 0x1c8
    }; // sizeof = 1c8

    struct ThirdPartyUserService {
        char pad_0[0xb0];
        bool HasActiveUser; // 0xb0
        char pad_1[0x74bb7af];
        unsigned int VTableRva; // 0x74bb860
        char pad_2[0x117b8b8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x1e7c80];
        unsigned int TypeDescriptorRva; // 0x881ed98
    }; // sizeof = 881ed98

    struct TimerService {
        char pad_0[0x746e760];
        unsigned int VTableRva; // 0x746e760
        char pad_1[0x11c89b8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c9958];
        unsigned int TypeDescriptorRva; // 0x8800a70
        char pad_3[0x120f9b0];
        uintptr_t Creator; // 0x9a10420
    }; // sizeof = 9a10428

    struct Tool {
        char pad_0[0x358];
        string TextureId; // 0x358
        char pad_1[0x108];
        string Tooltip; // 0x460
        char pad_2[0x44];
        Vector3 Grip; // 0x4a4
        Vector3 GripPos; // 0x4a4
        bool CanBeDropped; // 0x4b0
        bool Enabled; // 0x4b1
        bool ManualActivationOnly; // 0x4b2
        bool RequiresHandle; // 0x4b3
        char pad_3[0x3667280];
        uintptr_t Activate; // 0x3667740
        char pad_4[0xa8];
        uintptr_t Deactivate; // 0x36677f0
        char pad_5[0x3e064b0];
        unsigned int VTableRva; // 0x746dca8
        char pad_6[0x1287ff8];
        unsigned int BaseClassRva; // 0x86f5ca0
        char pad_7[0x10ad00];
        unsigned int TypeDescriptorRva; // 0x88009a0
        char pad_8[0x120f810];
        uintptr_t Creator; // 0x9a101b0
    }; // sizeof = 9a101b8

    struct TotalCountTimeIntervalItem {
        char pad_0[0x7474d88];
        unsigned int VTableRva; // 0x7474d88
        char pad_1[0x12415e0];
        unsigned int BaseClassRva; // 0x86b6368
        char pad_2[0x14b8e8];
        unsigned int TypeDescriptorRva; // 0x8801c50
    }; // sizeof = 8801c50

    struct TouchInputService {
        char pad_0[0x74c3818];
        unsigned int VTableRva; // 0x74c3818
        char pad_1[0x1173900];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1e9d70];
        unsigned int TypeDescriptorRva; // 0x8820e88
    }; // sizeof = 8820e88

    struct TouchTransmitter {
        char pad_0[0x74c4d00];
        unsigned int VTableRva; // 0x74c4d00
        char pad_1[0x1141cf8];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x21a758];
        unsigned int TypeDescriptorRva; // 0x8821150
        char pad_3[0x11eebc0];
        uintptr_t Creator; // 0x9a0fd10
    }; // sizeof = 9a0fd18

    struct TraceRouteService {
        char pad_0[0x7539cc0];
        unsigned int VTableRva; // 0x7539cc0
        char pad_1[0x10fd458];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x2119f8];
        unsigned int TypeDescriptorRva; // 0x8848b10
        char pad_3[0x12b2ca0];
        uintptr_t Creator; // 0x9afb7b0
    }; // sizeof = 9afb7b8

    struct TrackerLodController {
        char pad_0[0x74141d0];
        unsigned int VTableRva; // 0x74141d0
        char pad_1[0x11f2828];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x1a8ff8];
        unsigned int TypeDescriptorRva; // 0x87af9f0
    }; // sizeof = 87af9f0

    struct TriangleMesh {
        char pad_0[0x20];
        uintptr_t Data; // 0x20
    }; // sizeof = 28

    struct TriangleMeshPart {
        char pad_0[0x7384930];
        unsigned int VTableRva; // 0x7384930
        char pad_1[0x1282a78];
        unsigned int BaseClassRva; // 0x86073a8
        char pad_2[0x1191d8];
        unsigned int TypeDescriptorRva; // 0x8720580
    }; // sizeof = 8720580

    struct TweenService {
        char pad_0[0x7547920];
        unsigned int VTableRva; // 0x7547920
        char pad_1[0x10ef7f8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x21a7c8];
        unsigned int TypeDescriptorRva; // 0x88518e0
    }; // sizeof = 88518e0

    struct UIAspectRatioConstraint {
        char pad_0[0x7503468];
        unsigned int VTableRva; // 0x7503468
        char pad_1[0x132ca58];
        unsigned int BaseClassRva; // 0x882fec0
        char pad_2[0xa30];
        unsigned int TypeDescriptorRva; // 0x88308f0
        char pad_3[0x11c4b10];
        uintptr_t Creator; // 0x99f5400
    }; // sizeof = 99f5408

    struct UIBase {
        char pad_0[0x7502f58];
        unsigned int VTableRva; // 0x7502f58
        char pad_1[0x1103aa0];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x229560];
        unsigned int TypeDescriptorRva; // 0x882ff58
    }; // sizeof = 882ff58

    struct UIComponent {
        char pad_0[0x7502588];
        unsigned int VTableRva; // 0x7502588
        char pad_1[0x132d960];
        unsigned int TypeDescriptorRva; // 0x882fee8
        char pad_2[0x70];
        unsigned int BaseClassRva; // 0x882ff58
    }; // sizeof = 882ff58

    struct UIConstraint {
        char pad_0[0x75020a0];
        unsigned int VTableRva; // 0x75020a0
        char pad_1[0x132de20];
        unsigned int TypeDescriptorRva; // 0x882fec0
        char pad_2[0x28];
        unsigned int BaseClassRva; // 0x882fee8
    }; // sizeof = 882fee8

    struct UICorner {
        uintptr_t CornerRadius; // 0x0
        char pad_0[0x7501ba8];
        unsigned int VTableRva; // 0x7501bb0
        char pad_1[0x132e338];
        unsigned int BaseClassRva; // 0x882fee8
        char pad_2[0x8d8];
        unsigned int TypeDescriptorRva; // 0x88307c0
        char pad_3[0x11c4080];
        uintptr_t Creator; // 0x99f4840
    }; // sizeof = 99f4848

    struct UIDragDetectorService {
        char pad_0[0x752f900];
        unsigned int VTableRva; // 0x752f900
        char pad_1[0x1107818];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x20ae38];
        unsigned int TypeDescriptorRva; // 0x8841f50
        char pad_3[0x11b23b0];
        uintptr_t Creator; // 0x99f4300
    }; // sizeof = 99f4308

    struct UIFlexItem {
        char pad_0[0x75016b0];
        unsigned int VTableRva; // 0x75016b0
        char pad_1[0x132e838];
        unsigned int BaseClassRva; // 0x882fee8
        char pad_2[0x810];
        unsigned int TypeDescriptorRva; // 0x88306f8
        char pad_3[0x11c39b8];
        uintptr_t Creator; // 0x99f40b0
    }; // sizeof = 99f40b8

    struct UIGradient {
        char pad_0[0x75011c0];
        unsigned int VTableRva; // 0x75011c0
        char pad_1[0x132ed28];
        unsigned int BaseClassRva; // 0x882fee8
        char pad_2[0x7b8];
        unsigned int TypeDescriptorRva; // 0x88306a0
        char pad_3[0x11c37c0];
        uintptr_t Creator; // 0x99f3e60
    }; // sizeof = 99f3e68

    struct UIGridLayout {
        char pad_0[0x7500ca0];
        unsigned int VTableRva; // 0x7500ca0
        char pad_1[0x132f3d0];
        unsigned int BaseClassRva; // 0x8830070
        char pad_2[0x520];
        unsigned int TypeDescriptorRva; // 0x8830590
        char pad_3[0x11c3680];
        uintptr_t Creator; // 0x99f3c10
    }; // sizeof = 99f3c18

    struct UIGridStyleLayout {
        char pad_0[0x75004e8];
        unsigned int VTableRva; // 0x75004e8
        char pad_1[0x132fb88];
        unsigned int TypeDescriptorRva; // 0x8830070
        char pad_2[0x58];
        unsigned int BaseClassRva; // 0x88300c8
    }; // sizeof = 88300c8

    struct UILayout {
        char pad_0[0x7515650];
        unsigned int VTableRva; // 0x7515650
        char pad_1[0x131a898];
        unsigned int BaseClassRva; // 0x882fee8
        char pad_2[0x1e0];
        unsigned int TypeDescriptorRva; // 0x88300c8
    }; // sizeof = 88300c8

    struct UIListLayout {
        char pad_0[0x164];
        bool Wraps; // 0x164
        char pad_1[0x75000d3];
        unsigned int VTableRva; // 0x7500238
        char pad_2[0x132fe38];
        unsigned int BaseClassRva; // 0x8830070
        char pad_3[0x4f8];
        unsigned int TypeDescriptorRva; // 0x8830568
        char pad_4[0x11c2fb8];
        uintptr_t Creator; // 0x99f3520
    }; // sizeof = 99f3528

    struct UIPadding {
        char pad_0[0xb8];
        unknown PaddingLeft; // 0xb8
        char pad_1[0x8];
        unknown PaddingRight; // 0xc0
        char pad_2[0x8];
        unknown PaddingTop; // 0xc8
        char pad_3[0x74ff9d8];
        unsigned int VTableRva; // 0x74ffaa0
        char pad_4[0x1330448];
        unsigned int BaseClassRva; // 0x882fee8
        char pad_5[0x5d8];
        unsigned int TypeDescriptorRva; // 0x88304c0
        char pad_6[0x11c2e10];
        uintptr_t Creator; // 0x99f32d0
    }; // sizeof = 99f32d8

    struct UIScale {
        char pad_0[0x74ff080];
        unsigned int VTableRva; // 0x74ff080
        char pad_1[0x1330e68];
        unsigned int BaseClassRva; // 0x882fee8
        char pad_2[0x4b0];
        unsigned int TypeDescriptorRva; // 0x8830398
        char pad_3[0x11c2a48];
        uintptr_t Creator; // 0x99f2de0
    }; // sizeof = 99f2de8

    struct UISizeConstraint {
        char pad_0[0x74fe688];
        unsigned int VTableRva; // 0x74fe688
        char pad_1[0x1331838];
        unsigned int BaseClassRva; // 0x882fec0
        char pad_2[0x328];
        unsigned int TypeDescriptorRva; // 0x88301e8
        char pad_3[0x11c2758];
        uintptr_t Creator; // 0x99f2940
    }; // sizeof = 99f2948

    struct UIStroke {
        char pad_0[0xe4];
        unknown ZIndex; // 0xe4
        char pad_1[0x74fe314];
        unsigned int VTableRva; // 0x74fe3f8
        char pad_2[0x1331af0];
        unsigned int BaseClassRva; // 0x882fee8
        char pad_3[0x2d8];
        unsigned int TypeDescriptorRva; // 0x88301c0
        char pad_4[0x11c2530];
        uintptr_t Creator; // 0x99f26f0
    }; // sizeof = 99f26f8

    struct UITextSizeConstraint {
        char pad_0[0x74fd968];
        unsigned int VTableRva; // 0x74fd968
        char pad_1[0x13324d0];
        unsigned int TypeDescriptorRva; // 0x882fe38
        char pad_2[0x88];
        unsigned int BaseClassRva; // 0x882fec0
        char pad_3[0x11c2390];
        uintptr_t Creator; // 0x99f2250
    }; // sizeof = 99f2258

    struct UnionOperation {
        char pad_0[0x310];
        string AssetId; // 0x310
        char pad_1[0x73932b8];
        unsigned int VTableRva; // 0x73935c8
        char pad_2[0x138e9b8];
        unsigned int BaseClassRva; // 0x8721f80
        char pad_3[0x1a8];
        unsigned int TypeDescriptorRva; // 0x8722128
        char pad_4[0x12dd768];
        uintptr_t Creator; // 0x99ff890
    }; // sizeof = 99ff898

    struct UserInputService {
        char pad_0[0xb0];
        Vector2 BottomBarSize; // 0xb0
        Vector2 NavBarSize; // 0xb8
        Vector2 RightBarSize; // 0xc0
        Vector2 StatusBarSize; // 0xc8
        char pad_1[0x8];
        bool LegacyInputEventsEnabled; // 0xd8
        char pad_2[0x1af];
        uintptr_t WindowInputState; // 0x288
        char pad_3[0x74c1b78];
        unsigned int VTableRva; // 0x74c1e08
        char pad_4[0x1175310];
        unsigned int BaseClassRva; // 0x8637118
        char pad_5[0x1e9778];
        unsigned int TypeDescriptorRva; // 0x8820890
        char pad_6[0x11e1080];
        uintptr_t Creator; // 0x9a01910
    }; // sizeof = 9a01918

    struct UserService {
        char pad_0[0x746ccc8];
        unsigned int VTableRva; // 0x746ccc8
        char pad_1[0x11ca450];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c95d8];
        unsigned int TypeDescriptorRva; // 0x88006f0
        char pad_3[0x120e2e0];
        uintptr_t Creator; // 0x9a0e9d0
    }; // sizeof = 9a0e9d8

    struct VRService {
        char pad_0[0xb0];
        unknown VRDeviceName; // 0xb0
        char pad_1[0x20];
        unknown PointerHitCFrame; // 0xd0
        char pad_2[0x44];
        unknown QuestDisplayRefreshRate; // 0x114
        char pad_3[0xd];
        bool VREnabled; // 0x121
        bool VRSessionActive; // 0x122
        char pad_4[0x74610b5];
        unsigned int VTableRva; // 0x74611d8
        char pad_5[0x11d5f40];
        unsigned int BaseClassRva; // 0x8637118
        char pad_6[0x1c73a8];
        unsigned int TypeDescriptorRva; // 0x87fe4c0
        char pad_7[0x120e490];
        uintptr_t Creator; // 0x9a0c950
    }; // sizeof = 9a0c958

    struct Value {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct ValueBase {
        char pad_0[0x73266b0];
        unsigned int VTableRva; // 0x73266b0
        char pad_1[0x12e0348];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_2[0x9d670];
        unsigned int TypeDescriptorRva; // 0x86a4068
    }; // sizeof = 86a4068

    struct Vector3Value {
        char pad_0[0xa0];
        Vector3 Value; // 0xa0
        char pad_1[0x74f0914];
        unsigned int VTableRva; // 0x74f09c0
        char pad_2[0x11b36a8];
        unsigned int BaseClassRva; // 0x86a4068
        char pad_3[0x1890d8];
        unsigned int TypeDescriptorRva; // 0x882d140
        char pad_4[0x121b450];
        uintptr_t Creator; // 0x9a48590
    }; // sizeof = 9a48598

    struct VehicleSeat {
        char pad_0[0x210];
        float MaxSpeed; // 0x210
        float SteerFloat; // 0x214
        float ThrottleFloat; // 0x218
        float Torque; // 0x21c
        float TurnSpeed; // 0x220
        char pad_1[0x1];
        bool HeadsUpDisplay; // 0x225
        char pad_2[0x73821ea];
        unsigned int VTableRva; // 0x7382410
        char pad_3[0x1284f98];
        unsigned int BaseClassRva; // 0x86073a8
        char pad_4[0x118e80];
        unsigned int TypeDescriptorRva; // 0x8720228
        char pad_5[0x132c538];
        uintptr_t Creator; // 0x9a4c760
    }; // sizeof = 9a4c768

    struct VideoCaptureService {
        char pad_0[0x74f5f28];
        unsigned int VTableRva; // 0x74f5f28
        char pad_1[0x11411f0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f6f68];
        unsigned int TypeDescriptorRva; // 0x882e080
        char pad_3[0x121d3c0];
        uintptr_t Creator; // 0x9a4b440
    }; // sizeof = 9a4b448

    struct VideoScreenCaptureService {
        char pad_0[0x74d1f60];
        unsigned int VTableRva; // 0x74d1f60
        char pad_1[0x11651b8];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1ed170];
        unsigned int TypeDescriptorRva; // 0x8824288
        char pad_3[0x12263d8];
        uintptr_t Creator; // 0x9a4a660
    }; // sizeof = 9a4a668

    struct VideoService {
        char pad_0[0x74f4728];
        unsigned int VTableRva; // 0x74f4728
        char pad_1[0x11429f0];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1f6b40];
        unsigned int TypeDescriptorRva; // 0x882dc58
        char pad_3[0x121c798];
        uintptr_t Creator; // 0x9a4a3f0
    }; // sizeof = 9a4a3f8

    struct ViewportFrame {
        char pad_0[0x4a0];
        uintptr_t CurrentCamera; // 0x4a0
        char pad_1[0x1d0];
        unknown CameraCFrame; // 0x678
        char pad_2[0x60];
        unknown CameraFieldOfView; // 0x6d8
        char pad_3[0x8];
        bool IsMirrored; // 0x6e0
        char pad_4[0x74fb217];
        unsigned int VTableRva; // 0x74fb8f8
        char pad_5[0x1328f28];
        unsigned int BaseClassRva; // 0x8824820
        char pad_6[0xac98];
        unsigned int TypeDescriptorRva; // 0x882f4b8
        char pad_7[0x11c2af8];
        uintptr_t Creator; // 0x99f1fb0
    }; // sizeof = 99f1fb8

    struct Visit {
        char pad_0[0x7469a10];
        unsigned int VTableRva; // 0x7469a10
        char pad_1[0x11cd708];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1c8c40];
        unsigned int TypeDescriptorRva; // 0x87ffd58
        char pad_3[0x120d9d8];
        uintptr_t Creator; // 0x9a0d730
    }; // sizeof = 9a0d738

    struct VisualEngine {
        char pad_0[0x28];
        uintptr_t ShaderProgram; // 0x28
        char pad_1[0x50];
        uintptr_t ShaderList; // 0x80
        char pad_2[0x128];
        ViewMatrix_t ViewMatrix; // 0x1b0
        char pad_3[0x5a0];
        uintptr_t EntityManager; // 0x790
        char pad_4[0x358];
        uintptr_t FakeDataModel; // 0xaf0
        char pad_5[0x18];
        Vector2 Dimensions; // 0xb10
        char pad_6[0x28];
        uintptr_t SceneUpdater; // 0xb40
        char pad_7[0x70];
        uintptr_t ShaderManager; // 0xbb8
        char pad_8[0x90];
        unknown RenderView; // 0xc50
        char pad_9[0x8d16be8];
        uintptr_t Pointer; // 0x8d17838
    }; // sizeof = 8d17840

    struct VoiceChatInternal {
        char pad_0[0x755b1e8];
        unsigned int VTableRva; // 0x755b1e8
        char pad_1[0x10dbf30];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x233070];
        unsigned int TypeDescriptorRva; // 0x886a188
        char pad_3[0x12f60d8];
        uintptr_t Creator; // 0x9b60260
    }; // sizeof = 9b60268

    struct VoiceChatService {
        char pad_0[0x1ec];
        bool EnableDefaultVoice; // 0x1ec
        bool UseNewAudioApi; // 0x1ed
        bool UseNewControlPaths; // 0x1ee
        bool UseNewJoinFlow; // 0x1ef
        bool UseStreamSwitching; // 0x1f0
        bool VoiceChatEnabledForPlaceOnRcc; // 0x1f1
        bool VoiceChatEnabledForUniverseOnRcc; // 0x1f2
        char pad_1[0x755a1a5];
        unsigned int VTableRva; // 0x755a398
        char pad_2[0x10dcd80];
        unsigned int BaseClassRva; // 0x8637118
        char pad_3[0x232118];
        unsigned int TypeDescriptorRva; // 0x8869230
        char pad_4[0x11a3bc0];
        uintptr_t Creator; // 0x9a0cdf0
    }; // sizeof = 9a0cdf8

    struct WebViewService {
        char pad_0[0x74c8de8];
        unsigned int VTableRva; // 0x74c8de8
        char pad_1[0x116e330];
        unsigned int BaseClassRva; // 0x8637118
        char pad_2[0x1eaea0];
        unsigned int TypeDescriptorRva; // 0x8821fb8
        char pad_3[0x123fe48];
        uintptr_t Creator; // 0x9a61e00
    }; // sizeof = 9a61e08

    struct Weld {
        char pad_0[0x100];
        uintptr_t Part0; // 0x100
        char pad_1[0x8];
        uintptr_t Part1; // 0x110
        char pad_2[0x739c998];
        unsigned int VTableRva; // 0x739cab0
        char pad_3[0x1385b90];
        unsigned int TypeDescriptorRva; // 0x8722640
        char pad_4[0x2b0];
        unsigned int BaseClassRva; // 0x87228f0
        char pad_5[0x1329490];
        uintptr_t Creator; // 0x9a4bd80
    }; // sizeof = 9a4bd88

    struct WeldConstraint {
        char pad_0[0xa0];
        uintptr_t Part0; // 0xa0
        char pad_1[0x8];
        uintptr_t Part1; // 0xb0
        char pad_2[0x8];
        bool Enabled; // 0xc0
        char pad_3[0x7380b27];
        unsigned int VTableRva; // 0x7380be8
        char pad_4[0x1285e10];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_5[0x478];
        unsigned int TypeDescriptorRva; // 0x8606e70
        char pad_6[0x1445160];
        uintptr_t Creator; // 0x9a4bfd0
    }; // sizeof = 9a4bfd8

    struct WindowInputState {
        char pad_0[0x40];
        bool CapsLock; // 0x40
        char pad_1[0x7];
        uintptr_t CurrentTextBox; // 0x48
    }; // sizeof = 50

    struct Wire {
        char pad_0[0xa0];
        unknown SourceName; // 0xa0
        char pad_1[0x20];
        unknown TargetName; // 0xc0
        char pad_2[0x74d6528];
        unsigned int VTableRva; // 0x74d65e8
        char pad_3[0x1130410];
        unsigned int BaseClassRva; // 0x86069f8
        char pad_4[0x2206c0];
        unsigned int TypeDescriptorRva; // 0x88270b8
        char pad_5[0x11e4cb8];
        uintptr_t Creator; // 0x9a0bd70
    }; // sizeof = 9a0bd78

    struct Workspace {
        char pad_0[0x410];
        uintptr_t World; // 0x410
        char pad_1[0x98];
        uintptr_t CurrentCamera; // 0x4b0
        char pad_2[0x18];
        double DistributedGameTime; // 0x4d0
        char pad_3[0x528];
        float ReadOnlyGravity; // 0xa00
        char pad_4[0x74a5dbc];
        unsigned int VTableRva; // 0x74a67c0
        char pad_5[0x12796e8];
        unsigned int BaseClassRva; // 0x871fea8
        char pad_6[0xf0e98];
        unsigned int TypeDescriptorRva; // 0x8810d40
    }; // sizeof = 8810d40

    struct World {
        char pad_0[0x28c];
        float FallenPartsDestroyHeight; // 0x28c
        char pad_1[0x8];
        float Gravity; // 0x298
        char pad_2[0x65c];
        float worldStepsPerSec; // 0x8f8
    }; // sizeof = 8fc

    struct WorldRoot {
        char pad_0[0xa0];
        uintptr_t VbPtr; // 0xa0
        char pad_1[0x8];
        uintptr_t RaycastBoundFn; // 0xb0
        char pad_2[0x737fbd8];
        unsigned int VTableRva; // 0x737fc90
        char pad_3[0x1376200];
        unsigned int BaseClassRva; // 0x86f5e90
        char pad_4[0x2a018];
        unsigned int TypeDescriptorRva; // 0x871fea8
        char pad_5[0x2e1708];
        uintptr_t RaycastBoundDesc; // 0x8a015b0
    }; // sizeof = 8a015b8

    struct WrapContentProvider {
        char pad_0[0x7413948];
        unsigned int VTableRva; // 0x7413948
        char pad_1[0x1363cd0];
        unsigned int BaseClassRva; // 0x8777618
        char pad_2[0x38320];
        unsigned int TypeDescriptorRva; // 0x87af938
        char pad_3[0x12b2278];
        uintptr_t Creator; // 0x9a61bb0
    }; // sizeof = 9a61bb8

    struct WrapLayer {
        char pad_0[0x298];
        unknown NonUniformScaleContent; // 0x298
        char pad_1[0x30];
        unknown ReferenceMeshContent; // 0x2c8
        char pad_2[0x30];
        unknown RotateUniformScaleContent; // 0x2f8
        char pad_3[0xc0];
        unknown ReferenceOrigin; // 0x3b8
        char pad_4[0x7412598];
        unsigned int VTableRva; // 0x7412950
        char pad_5[0x139b208];
        unsigned int BaseClassRva; // 0x87adb58
        char pad_6[0x19e8];
        unsigned int TypeDescriptorRva; // 0x87af540
        char pad_7[0x12b21d0];
        uintptr_t Creator; // 0x9a61710
    }; // sizeof = 9a61718

    struct WrapTarget {
        char pad_0[0x298];
        Color3 Color; // 0x298
        char pad_1[0x10];
        unknown Stiffness; // 0x2a8
        char pad_2[0x7411eb0];
        unsigned int VTableRva; // 0x7412158
        char pad_3[0x139ba00];
        unsigned int BaseClassRva; // 0x87adb58
        char pad_4[0x17b0];
        unsigned int TypeDescriptorRva; // 0x87af308
        char pad_5[0x12b2198];
        uintptr_t Creator; // 0x9a614a0
    }; // sizeof = 9a614a8

    struct btConvexHullShape {
        char pad_0[0x20];
        unsigned int PointCount; // 0x20
        char pad_1[0x8];
        uintptr_t Points; // 0x28
    }; // sizeof = 30

    struct btGImpactCompoundShape {
        char pad_0[0x30];
        uintptr_t HullsBegin; // 0x30
        uintptr_t HullsEnd; // 0x38
        char pad_1[0x40];
        uintptr_t HullStride; // 0x80
    }; // sizeof = 88

    struct lua_State {
        char pad_0[0x20];
        uintptr_t Base; // 0x20
        char pad_1[0x10];
        uintptr_t Top; // 0x38
        uintptr_t Stack; // 0x40
    }; // sizeof = 48

}
