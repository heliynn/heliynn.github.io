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
/*  Roblox Version  : version-a6be0dc9d0dd480e
/*  Dumper Version  : 2.5.1
/*  Dumped At       : 20:56 03/12/2026 (GMT)
/*  Total Offsets   : 1925
/* -------------------------------------------------------------
/*  by servyy <3                                                
/* =============================================================
*/

#include <cstdint>
#include <string>
namespace Structs {
    inline std::string ClientVersion = "version-a6be0dc9d0dd480e";

    struct Accessory {
        char pad_0[0x71f6c80];
        unsigned int VTableRva; // 0x71f6c80
        char pad_1[0x1310b58];
        unsigned int BaseClassRva; // 0x85077d8
        char pad_2[0x78];
        unsigned int TypeDescriptorRva; // 0x8507850
        char pad_3[0x9a9a20];
        uintptr_t Creator; // 0x8eb1270
    }; // sizeof = 8eb1278

    struct AccessoryDescription {
        char pad_0[0x718b268];
        unsigned int VTableRva; // 0x718b268
        char pad_1[0x1196830];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x190a68];
        unsigned int TypeDescriptorRva; // 0x84b2500
        char pad_3[0xa322b0];
        uintptr_t Creator; // 0x8ee47b0
    }; // sizeof = 8ee47b8

    struct Accoutrement {
        char pad_0[0x71f7088];
        unsigned int VTableRva; // 0x71f7088
        char pad_1[0x112aa10];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1e5d40];
        unsigned int TypeDescriptorRva; // 0x85077d8
        char pad_3[0x9a9848];
        uintptr_t Creator; // 0x8eb1020
    }; // sizeof = 8eb1028

    struct AchievementService {
        char pad_0[0x7208a30];
        unsigned int VTableRva; // 0x7208a30
        char pad_1[0x1147938];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1bbaf0];
        unsigned int TypeDescriptorRva; // 0x850be58
        char pad_3[0x9d8708];
        uintptr_t Creator; // 0x8ee4560
    }; // sizeof = 8ee4568

    struct AdService {
        char pad_0[0x7146dd0];
        unsigned int VTableRva; // 0x7146dd0
        char pad_1[0x1209598];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x122920];
        unsigned int TypeDescriptorRva; // 0x8472c88
        char pad_3[0xa72cb8];
        uintptr_t Creator; // 0x8ee5940
    }; // sizeof = 8ee5948

    struct AirProperties {
        char pad_0[0x18];
        float AirDensity; // 0x18
        char pad_1[0x20];
        Vector3 GlobalWind; // 0x3c
    }; // sizeof = 48

    struct Alloc {
        char pad_0[0x72cb00];
        uintptr_t Malloc; // 0x72cb00
        char pad_1[0x44a9358];
        uintptr_t Free; // 0x4bd5e60
        char pad_2[0x4354528];
        uintptr_t DefaultArena; // 0x8f2a390
    }; // sizeof = 8f2a398

    struct AnalyticsService {
        char pad_0[0x7224928];
        unsigned int VTableRva; // 0x7224928
        char pad_1[0x112ba40];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cbee8];
        unsigned int TypeDescriptorRva; // 0x851c250
        char pad_3[0x994930];
        uintptr_t Creator; // 0x8eb0b80
    }; // sizeof = 8eb0b88

    struct Animation {
        char pad_0[0x7178d80];
        unsigned int VTableRva; // 0x7178d80
        char pad_1[0x11a8d18];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x18bb00];
        unsigned int TypeDescriptorRva; // 0x84ad598
        char pad_3[0x9aad88];
        uintptr_t Creator; // 0x8e58320
    }; // sizeof = 8e58328

    struct AnimationClipProvider {
        char pad_0[0x71798d8];
        unsigned int VTableRva; // 0x71798d8
        char pad_1[0x11d6a90];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x15d9d0];
        unsigned int TypeDescriptorRva; // 0x84add38
    }; // sizeof = 84add38

    struct AnimationConstraint {
        char pad_0[0x707bdc0];
        unsigned int VTableRva; // 0x707bdc0
        char pad_1[0x12a6118];
        unsigned int BaseClassRva; // 0x8321ed8
        char pad_2[0x70170];
        unsigned int TypeDescriptorRva; // 0x8392048
        char pad_3[0xb52278];
        uintptr_t Creator; // 0x8ee42c0
    }; // sizeof = 8ee42c8

    struct AnimationTrack {
        char pad_0[0xa0];
        uintptr_t Animation; // 0xa0
        char pad_1[0x14];
        float Speed; // 0xbc
        float TimePosition; // 0xc0
        char pad_2[0x8];
        bool Looped; // 0xcc
        char pad_3[0x2b];
        uintptr_t Animator; // 0xf8
        char pad_4[0x948];
        bool IsPlaying; // 0xa48
    }; // sizeof = a49

    struct Animator {
        char pad_0[0x920];
        uintptr_t ActiveAnimations; // 0x920
        char pad_1[0x71769a8];
        unsigned int VTableRva; // 0x71772d0
        char pad_2[0x11aa7c8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_3[0x18b050];
        unsigned int TypeDescriptorRva; // 0x84acae8
        char pad_4[0x9aa958];
        uintptr_t Creator; // 0x8e57440
    }; // sizeof = 8e57448

    struct AppLifecycleObserverService {
        char pad_0[0x72a7d90];
        unsigned int VTableRva; // 0x72a7d90
        char pad_1[0x10a85d8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1fc280];
        unsigned int TypeDescriptorRva; // 0x854c5e8
        char pad_3[0x996668];
        uintptr_t Creator; // 0x8ee2c50
    }; // sizeof = 8ee2c58

    struct AppStorageService {
        char pad_0[0x72593a8];
        unsigned int VTableRva; // 0x72593a8
        char pad_1[0x12d01b8];
        unsigned int BaseClassRva; // 0x8529560
        char pad_2[0x1d80];
        unsigned int TypeDescriptorRva; // 0x852b2e0
    }; // sizeof = 852b2e0

    struct AppUpdateService {
        char pad_0[0x7204028];
        unsigned int VTableRva; // 0x7204028
        char pad_1[0x114c340];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1bacf8];
        unsigned int TypeDescriptorRva; // 0x850b060
        char pad_3[0x990300];
        uintptr_t Creator; // 0x8e9b360
    }; // sizeof = 8e9b368

    struct AssetService {
        char pad_0[0x720f008];
        unsigned int VTableRva; // 0x720f008
        char pad_1[0x1141360];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1bf818];
        unsigned int TypeDescriptorRva; // 0x850fb80
    }; // sizeof = 850fb80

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
        char pad_3[0x7203338];
        unsigned int VTableRva; // 0x7203400
        char pad_4[0x111e698];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_5[0x1e9180];
        unsigned int TypeDescriptorRva; // 0x850ac18
        char pad_6[0x9902a8];
        uintptr_t Creator; // 0x8e9aec0
    }; // sizeof = 8e9aec8

    struct Attachment {
        char pad_0[0xac];
        Vector3 Position; // 0xac
        char pad_1[0x70fda68];
        unsigned int VTableRva; // 0x70fdb20
        char pad_2[0x1223f78];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_3[0x418];
        unsigned int TypeDescriptorRva; // 0x8321eb0
        char pad_4[0xb9fa70];
        uintptr_t Creator; // 0x8ec1920
    }; // sizeof = 8ec1928

    struct AudioAnalyzer {
        char pad_0[0x7295b90];
        unsigned int VTableRva; // 0x7295b90
        char pad_1[0x108bf08];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x21c660];
        unsigned int TypeDescriptorRva; // 0x853e0f8
        char pad_3[0x99c4c8];
        uintptr_t Creator; // 0x8eda5c0
    }; // sizeof = 8eda5c8

    struct AudioDeviceInput {
        char pad_0[0x72937e8];
        unsigned int VTableRva; // 0x72937e8
        char pad_1[0x108e2b0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x21ba18];
        unsigned int TypeDescriptorRva; // 0x853d4b0
        char pad_3[0x99c530];
        uintptr_t Creator; // 0x8ed99e0
    }; // sizeof = 8ed99e8

    struct AudioDeviceOutput {
        char pad_0[0x7293400];
        unsigned int VTableRva; // 0x7293400
        char pad_1[0x108e698];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x21b7b0];
        unsigned int TypeDescriptorRva; // 0x853d248
        char pad_3[0x99c4f8];
        uintptr_t Creator; // 0x8ed9740
    }; // sizeof = 8ed9748

    struct AudioFocusService {
        char pad_0[0x72e55e8];
        unsigned int VTableRva; // 0x72e55e8
        char pad_1[0x106ad80];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x2427c8];
        unsigned int TypeDescriptorRva; // 0x8592b30
        char pad_3[0xa39310];
        uintptr_t Creator; // 0x8fcbe40
    }; // sizeof = 8fcbe48

    struct AudioListener {
        char pad_0[0x728efe8];
        unsigned int VTableRva; // 0x728efe8
        char pad_1[0x1092ab0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x21a298];
        unsigned int TypeDescriptorRva; // 0x853bd30
        char pad_3[0x99c200];
        uintptr_t Creator; // 0x8ed7f30
    }; // sizeof = 8ed7f38

    struct AvatarAbilityRules {
        char pad_0[0x718a6e0];
        unsigned int VTableRva; // 0x718a6e0
        char pad_1[0x11973b8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1908c8];
        unsigned int TypeDescriptorRva; // 0x84b2360
        char pad_3[0xa23a50];
        uintptr_t Creator; // 0x8ed5db0
    }; // sizeof = 8ed5db8

    struct AvatarAccessoryRules {
        char pad_0[0x7189fa8];
        unsigned int VTableRva; // 0x7189fa8
        char pad_1[0x1197af0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1907a0];
        unsigned int TypeDescriptorRva; // 0x84b2238
        char pad_3[0xa23928];
        uintptr_t Creator; // 0x8ed5b60
    }; // sizeof = 8ed5b68

    struct AvatarAnimationRules {
        char pad_0[0x7189d40];
        unsigned int VTableRva; // 0x7189d40
        char pad_1[0x1197d58];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x190738];
        unsigned int TypeDescriptorRva; // 0x84b21d0
        char pad_3[0xa23740];
        uintptr_t Creator; // 0x8ed5910
    }; // sizeof = 8ed5918

    struct AvatarBodyRules {
        char pad_0[0x7189608];
        unsigned int VTableRva; // 0x7189608
        char pad_1[0x1198490];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x190618];
        unsigned int TypeDescriptorRva; // 0x84b20b0
        char pad_3[0xa23610];
        uintptr_t Creator; // 0x8ed56c0
    }; // sizeof = 8ed56c8

    struct AvatarChatService {
        char pad_0[0x7189380];
        unsigned int VTableRva; // 0x7189380
        char pad_1[0x11c6fe8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x161c80];
        unsigned int TypeDescriptorRva; // 0x84b1fe8
        char pad_3[0xa23488];
        uintptr_t Creator; // 0x8ed5470
    }; // sizeof = 8ed5478

    struct AvatarClothingRules {
        char pad_0[0x7188ae0];
        unsigned int VTableRva; // 0x7188ae0
        char pad_1[0x1198fb8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1904a8];
        unsigned int TypeDescriptorRva; // 0x84b1f40
        char pad_3[0xa232e0];
        uintptr_t Creator; // 0x8ed5220
    }; // sizeof = 8ed5228

    struct AvatarCollisionRules {
        char pad_0[0x71885f0];
        unsigned int VTableRva; // 0x71885f0
        char pad_1[0x11994a8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x190388];
        unsigned int TypeDescriptorRva; // 0x84b1e20
        char pad_3[0xa231b0];
        uintptr_t Creator; // 0x8ed4fd0
    }; // sizeof = 8ed4fd8

    struct AvatarCreationService {
        char pad_0[0x717ca28];
        unsigned int VTableRva; // 0x717ca28
        char pad_1[0x11d3940];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x15f340];
        unsigned int TypeDescriptorRva; // 0x84af6a8
        char pad_3[0x9eae88];
        uintptr_t Creator; // 0x8e9a530
    }; // sizeof = 8e9a538

    struct AvatarEditorService {
        char pad_0[0x717d620];
        unsigned int VTableRva; // 0x717d620
        char pad_1[0x11d2d48];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x15f768];
        unsigned int TypeDescriptorRva; // 0x84afad0
        char pad_3[0xa25250];
        uintptr_t Creator; // 0x8ed4d20
    }; // sizeof = 8ed4d28

    struct AvatarRules {
        char pad_0[0x7188388];
        unsigned int VTableRva; // 0x7188388
        char pad_1[0x1199710];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x190298];
        unsigned int TypeDescriptorRva; // 0x84b1d30
        char pad_3[0xa22da0];
        uintptr_t Creator; // 0x8ed4ad0
    }; // sizeof = 8ed4ad8

    struct AvatarSettings {
        char pad_0[0x7187ea8];
        unsigned int VTableRva; // 0x7187ea8
        char pad_1[0x11c84c0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x161940];
        unsigned int TypeDescriptorRva; // 0x84b1ca8
        char pad_3[0xa22bd8];
        uintptr_t Creator; // 0x8ed4880
    }; // sizeof = 8ed4888

    struct Backpack {
        char pad_0[0x7248c58];
        unsigned int VTableRva; // 0x7248c58
        char pad_1[0x10d8e40];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x204cc8];
        unsigned int TypeDescriptorRva; // 0x8526760
        char pad_3[0x973480];
        uintptr_t Creator; // 0x8e99be0
    }; // sizeof = 8e99be8

    struct BackpackItem {
        char pad_0[0x70c9010];
        unsigned int VTableRva; // 0x70c9010
        char pad_1[0x13381a0];
        unsigned int BaseClassRva; // 0x84011b0
        char pad_2[0x438];
        unsigned int TypeDescriptorRva; // 0x84015e8
    }; // sizeof = 84015e8

    struct BadgeService {
        char pad_0[0x7202520];
        unsigned int VTableRva; // 0x7202520
        char pad_1[0x114de48];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1ba650];
        unsigned int TypeDescriptorRva; // 0x850a9b8
        char pad_3[0x98efd8];
        uintptr_t Creator; // 0x8e99990
    }; // sizeof = 8e99998

    struct BallSocketConstraint {
        char pad_0[0x70fce30];
        unsigned int VTableRva; // 0x70fce30
        char pad_1[0x12250a8];
        unsigned int BaseClassRva; // 0x8321ed8
        char pad_2[0xf38a8];
        unsigned int TypeDescriptorRva; // 0x8415780
        char pad_3[0xaabf50];
        uintptr_t Creator; // 0x8ec16d0
    }; // sizeof = 8ec16d8

    struct BasePart {
        char pad_0[0xf4];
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
        char pad_4[0x70fc200];
        unsigned int VTableRva; // 0x70fc388
        char pad_5[0x1226098];
        unsigned int BaseClassRva; // 0x8322420
        char pad_6[0x28];
        unsigned int TypeDescriptorRva; // 0x8322448
    }; // sizeof = 8322448

    struct BasePlayerGui {
        char pad_0[0x72708f0];
        unsigned int VTableRva; // 0x72708f0
        char pad_1[0x10b11a8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x20d870];
        unsigned int TypeDescriptorRva; // 0x852f308
    }; // sizeof = 852f308

    struct BaseRemoteEvent {
        char pad_0[0x72136c8];
        unsigned int VTableRva; // 0x72136c8
        char pad_1[0x110e3d0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1ef6d8];
        unsigned int TypeDescriptorRva; // 0x8511170
    }; // sizeof = 8511170

    struct BaseScript {
        char pad_0[0x7197b50];
        unsigned int VTableRva; // 0x7197b50
        char pad_1[0x1327f58];
        unsigned int BaseClassRva; // 0x84bfaa8
        char pad_2[0x88];
        unsigned int TypeDescriptorRva; // 0x84bfb30
    }; // sizeof = 84bfb30

    struct BaseWrap {
        char pad_0[0x717b5e8];
        unsigned int VTableRva; // 0x717b5e8
        char pad_1[0x11a64b0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x18cfd0];
        unsigned int TypeDescriptorRva; // 0x84aea68
    }; // sizeof = 84aea68

    struct Beam {
        char pad_0[0x128];
        string Texture; // 0x128
        char pad_1[0x20];
        uintptr_t Attachment0; // 0x148
        char pad_2[0x8];
        uintptr_t Attachment1; // 0x158
        char pad_3[0x8];
        float Brightness; // 0x168
        float CurveSize0; // 0x16c
        float CurveSize1; // 0x170
        float LightEmission; // 0x174
        float LightInfluence; // 0x178
        char pad_4[0x8];
        float TextureLength; // 0x184
        char pad_5[0x4];
        float TextureSpeed; // 0x18c
        float Width0; // 0x190
        float Width1; // 0x194
        float ZOffset; // 0x198
        char pad_6[0x7248844];
        unsigned int VTableRva; // 0x72489e0
        char pad_7[0x10d90b8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_8[0x204c30];
        unsigned int TypeDescriptorRva; // 0x85266c8
        char pad_9[0x972928];
        uintptr_t Creator; // 0x8e98ff0
    }; // sizeof = 8e98ff8

    struct BillboardGui {
        char pad_0[0x727d2c0];
        unsigned int VTableRva; // 0x727d2c0
        char pad_1[0x11f6050];
        unsigned int BaseClassRva; // 0x8473310
        char pad_2[0xbd318];
        unsigned int TypeDescriptorRva; // 0x8530628
        char pad_3[0x933e68];
        uintptr_t Creator; // 0x8e64490
    }; // sizeof = 8e64498

    struct BindableEvent {
        char pad_0[0x72018f0];
        unsigned int VTableRva; // 0x72018f0
        char pad_1[0x11201a8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1e8db8];
        unsigned int TypeDescriptorRva; // 0x850a850
        char pad_3[0x98e550];
        uintptr_t Creator; // 0x8e98da0
    }; // sizeof = 8e98da8

    struct BindableFunction {
        char pad_0[0x7201688];
        unsigned int VTableRva; // 0x7201688
        char pad_1[0x1120410];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1e8e68];
        unsigned int TypeDescriptorRva; // 0x850a900
        char pad_3[0x98e250];
        uintptr_t Creator; // 0x8e98b50
    }; // sizeof = 8e98b58

    struct BloomEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Intensity; // 0xa0
        float Size; // 0xa4
        float Threshold; // 0xa8
        char pad_2[0x71cd124];
        unsigned int VTableRva; // 0x71cd1d0
        char pad_3[0x13317d8];
        unsigned int BaseClassRva; // 0x84fe9a8
        char pad_4[0x3a8];
        unsigned int TypeDescriptorRva; // 0x84fed50
        char pad_5[0x96a450];
        uintptr_t Creator; // 0x8e691a0
    }; // sizeof = 8e691a8

    struct BlurEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Size; // 0xa0
        char pad_2[0x71ccc5c];
        unsigned int VTableRva; // 0x71ccd00
        char pad_3[0x1331ca8];
        unsigned int BaseClassRva; // 0x84fe9a8
        char pad_4[0x278];
        unsigned int TypeDescriptorRva; // 0x84fec20
        char pad_5[0x96a330];
        uintptr_t Creator; // 0x8e68f50
    }; // sizeof = 8e68f58

    struct BodyColors {
        char pad_0[0x7181d10];
        unsigned int VTableRva; // 0x7181d10
        char pad_1[0x132f170];
        unsigned int TypeDescriptorRva; // 0x84b0e80
        char pad_2[0x28];
        unsigned int BaseClassRva; // 0x84b0ea8
        char pad_3[0xa232d8];
        uintptr_t Creator; // 0x8ed4180
    }; // sizeof = 8ed4188

    struct BodyPartDescription {
        char pad_0[0x7187938];
        unsigned int VTableRva; // 0x7187938
        char pad_1[0x119a160];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1900c0];
        unsigned int TypeDescriptorRva; // 0x84b1b58
        char pad_3[0xa22388];
        uintptr_t Creator; // 0x8ed3ee0
    }; // sizeof = 8ed3ee8

    struct BoolValue {
        char pad_0[0x725d220];
        unsigned int VTableRva; // 0x725d220
        char pad_1[0x1156e18];
        unsigned int BaseClassRva; // 0x83b4038
        char pad_2[0x1778f0];
        unsigned int TypeDescriptorRva; // 0x852b928
        char pad_3[0x987b98];
        uintptr_t Creator; // 0x8eb34c0
    }; // sizeof = 8eb34c8

    struct BoundFuncDescriptor {
        char pad_0[0x8];
        uintptr_t Name; // 0x8
        char pad_1[0xa0];
        uintptr_t Function; // 0xb0
    }; // sizeof = b8

    struct BoxHandleAdornment {
        char pad_0[0x71d1538];
        unsigned int VTableRva; // 0x71d1538
        char pad_1[0x132de78];
        unsigned int TypeDescriptorRva; // 0x84ff3b0
        char pad_2[0x1a8];
        unsigned int BaseClassRva; // 0x84ff558
        char pad_3[0x9993a8];
        uintptr_t Creator; // 0x8e98900
    }; // sizeof = 8e98908

    struct BrowserService {
        char pad_0[0x71ca328];
        unsigned int VTableRva; // 0x71ca328
        char pad_1[0x1186040];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1ae160];
        unsigned int TypeDescriptorRva; // 0x84fe4c8
    }; // sizeof = 84fe4c8

    struct BubbleChatConfiguration {
        char pad_0[0x72adbc8];
        unsigned int VTableRva; // 0x72adbc8
        char pad_1[0x1189cd0];
        unsigned int BaseClassRva; // 0x8437898
        char pad_2[0x116aa8];
        unsigned int TypeDescriptorRva; // 0x854e340
        char pad_3[0x985950];
        uintptr_t Creator; // 0x8ed3c90
    }; // sizeof = 8ed3c98

    struct ByteCode {
        char pad_0[0x18];
        uintptr_t Pointer; // 0x18
        char pad_1[0x10];
        uintptr_t Size; // 0x30
    }; // sizeof = 38

    struct CSGDictionaryService {
        char pad_0[0x7228460];
        unsigned int VTableRva; // 0x7228460
        char pad_1[0x12ea390];
        unsigned int BaseClassRva; // 0x85127f0
        char pad_2[0xb3e0];
        unsigned int TypeDescriptorRva; // 0x851dbd0
        char pad_3[0x94d1a0];
        uintptr_t Creator; // 0x8e6ad70
    }; // sizeof = 8e6ad78

    struct CacheableContentProvider {
        char pad_0[0x71512f0];
        unsigned int VTableRva; // 0x71512f0
        char pad_1[0x11ff078];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x128020];
        unsigned int TypeDescriptorRva; // 0x8478388
    }; // sizeof = 8478388

    struct CachedItem {
        unknown FileMeshData; // 0x0
    }; // sizeof = 0

    struct Camera {
        char pad_0[0xb0];
        uintptr_t CameraSubject; // 0xb0
        char pad_1[0x8];
        Matrix3x3 Rotation; // 0xc0
        Matrix3x3 CFrame; // 0xc0
        Vector3 Position; // 0xe4
        char pad_2[0xc];
        int CameraType; // 0x120
        char pad_3[0x4];
        float FieldOfView; // 0x128
        char pad_4[0x158];
        short Viewport; // 0x284
        uintptr_t ViewportInt16; // 0x284
        char pad_5[0x38];
        Vector2 ViewportSize; // 0x2c4
        char pad_6[0x8];
        float ImagePlaneDepth; // 0x2d4
        char pad_7[0x7210eb0];
        unsigned int VTableRva; // 0x7211188
        char pad_8[0x1111298];
        unsigned int BaseClassRva; // 0x8322420
        char pad_9[0x1de3f0];
        unsigned int TypeDescriptorRva; // 0x8500810
        char pad_10[0x997bf0];
        uintptr_t Creator; // 0x8e98400
    }; // sizeof = 8e98408

    struct CanvasGroup {
        char pad_0[0x727c640];
        unsigned int VTableRva; // 0x727c640
        char pad_1[0x12a6a10];
        unsigned int BaseClassRva; // 0x8523050
        char pad_2[0xd4d0];
        unsigned int TypeDescriptorRva; // 0x8530520
        char pad_3[0x933d20];
        uintptr_t Creator; // 0x8e64240
    }; // sizeof = 8e64248

    struct CaptureService {
        char pad_0[0x727bde8];
        unsigned int VTableRva; // 0x727bde8
        char pad_1[0x10d4580];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1e0070];
        unsigned int TypeDescriptorRva; // 0x85303d8
        char pad_3[0x933c18];
        uintptr_t Creator; // 0x8e63ff0
    }; // sizeof = 8e63ff8

    struct ChangeHistoryService {
        char pad_0[0x7200868];
        unsigned int VTableRva; // 0x7200868
        char pad_1[0x114fb00];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1ba300];
        unsigned int TypeDescriptorRva; // 0x850a668
        char pad_3[0x98d458];
        uintptr_t Creator; // 0x8e97ac0
    }; // sizeof = 8e97ac8

    struct ChannelTabsConfiguration {
        char pad_0[0x72ade50];
        unsigned int VTableRva; // 0x72ade50
        char pad_1[0x1189a48];
        unsigned int BaseClassRva; // 0x8437898
        char pad_2[0x116b50];
        unsigned int TypeDescriptorRva; // 0x854e3e8
        char pad_3[0x984d18];
        uintptr_t Creator; // 0x8ed3100
    }; // sizeof = 8ed3108

    struct CharacterMesh {
        char pad_0[0xb0];
        string BaseTextureId; // 0xb0
        char pad_1[0x30];
        string MeshId; // 0xe0
        char pad_2[0x30];
        string OverlayTextureId; // 0x110
        char pad_3[0x20];
        int BodyPart; // 0x130
        char pad_4[0x717def4];
        unsigned int VTableRva; // 0x717e028
        char pad_5[0x1331b88];
        unsigned int BaseClassRva; // 0x84afbb0
        char pad_6[0x90];
        unsigned int TypeDescriptorRva; // 0x84afc40
        char pad_7[0xa23020];
        uintptr_t Creator; // 0x8ed2c60
    }; // sizeof = 8ed2c68

    struct Chat {
        char pad_0[0x71cb000];
        unsigned int VTableRva; // 0x71cb000
        char pad_1[0x1185368];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1ae460];
        unsigned int TypeDescriptorRva; // 0x84fe7c8
        char pad_3[0x9990a8];
        uintptr_t Creator; // 0x8e97870
    }; // sizeof = 8e97878

    struct ChatInputBarConfiguration {
        char pad_0[0x72ad920];
        unsigned int VTableRva; // 0x72ad920
        char pad_1[0x1189f78];
        unsigned int BaseClassRva; // 0x8437898
        char pad_2[0x116bf8];
        unsigned int TypeDescriptorRva; // 0x854e490
        char pad_3[0x9844e0];
        uintptr_t Creator; // 0x8ed2970
    }; // sizeof = 8ed2978

    struct ChatWindowConfiguration {
        char pad_0[0x72ae0c8];
        unsigned int VTableRva; // 0x72ae0c8
        char pad_1[0x11897d0];
        unsigned int BaseClassRva; // 0x8437898
        char pad_2[0x116ca8];
        unsigned int TypeDescriptorRva; // 0x854e540
        char pad_3[0x9841e0];
        uintptr_t Creator; // 0x8ed2720
    }; // sizeof = 8ed2728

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
        char pad_1[0xc8];
        uintptr_t FunctionDescriptors; // 0xd0
    }; // sizeof = d8

    struct ClickDetector {
        char pad_0[0xb0];
        string MouseIcon; // 0xb0
        char pad_1[0x20];
        float MaxActivationDistance; // 0xd0
        char pad_2[0x722e854];
        unsigned int VTableRva; // 0x722e928
        char pad_3[0x10f3170];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_4[0x1fdd90];
        unsigned int TypeDescriptorRva; // 0x851f828
        char pad_5[0x94d758];
        uintptr_t Creator; // 0x8e6cf80
    }; // sizeof = 8e6cf88

    struct ClientReplicator {
        char pad_0[0x729beb0];
        unsigned int VTableRva; // 0x729beb0
        char pad_1[0x12a62a0];
        unsigned int BaseClassRva; // 0x8542150
        char pad_2[0x670];
        unsigned int TypeDescriptorRva; // 0x85427c0
    }; // sizeof = 85427c0

    struct Clothing {
        char pad_0[0xe8];
        string Template; // 0xe8
        char pad_1[0x20];
        Color3 Color3; // 0x108
        char pad_2[0x7182a18];
        unsigned int VTableRva; // 0x7182b20
        char pad_3[0x132d090];
        unsigned int BaseClassRva; // 0x84afbb0
        char pad_4[0x1400];
        unsigned int TypeDescriptorRva; // 0x84b0fb0
    }; // sizeof = 84b0fb0

    struct CloudLocalizationTable {
        char pad_0[0x715e898];
        unsigned int VTableRva; // 0x715e898
        char pad_1[0x1335c80];
        unsigned int BaseClassRva; // 0x8494518
        char pad_2[0x1170];
        unsigned int TypeDescriptorRva; // 0x8495688
    }; // sizeof = 8495688

    struct CollectionService {
        char pad_0[0x71fffd0];
        unsigned int VTableRva; // 0x71fffd0
        char pad_1[0x1150398];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b9c60];
        unsigned int TypeDescriptorRva; // 0x8509fc8
    }; // sizeof = 8509fc8

    struct ColorCorrectionEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x37];
        Color3 TintColor; // 0xd0
        char pad_2[0xc];
        float Brightness; // 0xdc
        char pad_3[0x4];
        float Contrast; // 0xe4
        char pad_4[0x71cc4e0];
        unsigned int VTableRva; // 0x71cc5c8
        char pad_5[0x13323e0];
        unsigned int BaseClassRva; // 0x84fe9a8
        char pad_6[0x248];
        unsigned int TypeDescriptorRva; // 0x84febf0
        char pad_7[0x96a110];
        uintptr_t Creator; // 0x8e68d00
    }; // sizeof = 8e68d08

    struct ColorGradingEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        int TonemapperPreset; // 0xa0
        char pad_2[0x71cc2bc];
        unsigned int VTableRva; // 0x71cc360
        char pad_3[0x1332648];
        unsigned int BaseClassRva; // 0x84fe9a8
        char pad_4[0x180];
        unsigned int TypeDescriptorRva; // 0x84feb28
        char pad_5[0x969f88];
        uintptr_t Creator; // 0x8e68ab0
    }; // sizeof = 8e68ab8

    struct CommerceService {
        char pad_0[0x7157550];
        unsigned int VTableRva; // 0x7157550
        char pad_1[0x11f8e18];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x136e38];
        unsigned int TypeDescriptorRva; // 0x84871a0
        char pad_3[0xa625a0];
        uintptr_t Creator; // 0x8ee9740
    }; // sizeof = 8ee9748

    struct ContentProvider {
        char pad_0[0x7150cc8];
        unsigned int VTableRva; // 0x7150cc8
        char pad_1[0x11ff6a0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x12d868];
        unsigned int TypeDescriptorRva; // 0x847dbd0
    }; // sizeof = 847dbd0

    struct ContextActionService {
        char pad_0[0x727fe98];
        unsigned int VTableRva; // 0x727fe98
        char pad_1[0x10d04d0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1e2de0];
        unsigned int TypeDescriptorRva; // 0x8533148
    }; // sizeof = 8533148

    struct Controller {
        char pad_0[0x71d7d38];
        unsigned int VTableRva; // 0x71d7d38
        char pad_1[0x1149d60];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1df290];
        unsigned int TypeDescriptorRva; // 0x8500d28
    }; // sizeof = 8500d28

    struct ControllerService {
        char pad_0[0x71d7fb0];
        unsigned int VTableRva; // 0x71d7fb0
        char pad_1[0x11783b8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b07f8];
        unsigned int TypeDescriptorRva; // 0x8500b60
    }; // sizeof = 8500b60

    struct CookiesService {
        char pad_0[0x71fe778];
        unsigned int VTableRva; // 0x71fe778
        char pad_1[0x1151bf0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b8e10];
        unsigned int TypeDescriptorRva; // 0x8509178
    }; // sizeof = 8509178

    struct CoreGui {
        char pad_0[0x7270bb8];
        unsigned int VTableRva; // 0x7270bb8
        char pad_1[0x12be750];
        unsigned int BaseClassRva; // 0x852f308
        char pad_2[0xc8];
        unsigned int TypeDescriptorRva; // 0x852f3d0
    }; // sizeof = 852f3d0

    struct CorePackages {
        char pad_0[0x721a990];
        unsigned int VTableRva; // 0x721a990
        char pad_1[0x11359d8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c2678];
        unsigned int TypeDescriptorRva; // 0x85129e0
    }; // sizeof = 85129e0

    struct CoreScript {
        char pad_0[0x719f120];
        unsigned int VTableRva; // 0x719f120
        char pad_1[0x1320a10];
        unsigned int BaseClassRva; // 0x84bfb30
        char pad_2[0x3910];
        unsigned int TypeDescriptorRva; // 0x84c3440
    }; // sizeof = 84c3440

    struct Coroutine {
        char pad_0[0x23f69e0];
        uintptr_t Status; // 0x23f69e0
        char pad_1[0x11a8];
        uintptr_t Create; // 0x23f7b90
        char pad_2[0x568];
        uintptr_t Wrap; // 0x23f8100
        char pad_3[0x268];
        uintptr_t Yield; // 0x23f8370
        char pad_4[0x58];
        uintptr_t Running; // 0x23f83d0
        char pad_5[0x68];
        uintptr_t IsYieldable; // 0x23f8440
        char pad_6[0x1408];
        uintptr_t Finally; // 0x23f9850
    }; // sizeof = 23f9858

    struct CreatorStoreService {
        char pad_0[0x71662b8];
        unsigned int VTableRva; // 0x71662b8
        char pad_1[0x11ea0b0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x14fb90];
        unsigned int TypeDescriptorRva; // 0x849fef8
        char pad_3[0xa4d848];
        uintptr_t Creator; // 0x8eed740
    }; // sizeof = 8eed748

    struct DataModel {
        char pad_0[0x8];
        uintptr_t ToRenderView2; // 0x8
        char pad_1[0x18];
        uintptr_t ToRenderView3; // 0x28
        char pad_2[0xd8];
        string JobId; // 0x108
        char pad_3[0x60];
        uintptr_t Workspace; // 0x168
        char pad_4[0x20];
        uintptr_t CreatorId; // 0x190
        uintptr_t GameId; // 0x198
        uintptr_t PlaceId; // 0x1a0
        char pad_5[0x14];
        int PlaceVersion; // 0x1bc
        char pad_6[0x18];
        uintptr_t ToRenderView1; // 0x1d8
        char pad_7[0x260];
        uintptr_t ScriptContext; // 0x440
        char pad_8[0x158];
        string ServerIP; // 0x5a0
        char pad_9[0xa0];
        bool GameLoaded; // 0x640
        char pad_10[0x728030f];
        unsigned int VTableRva; // 0x7280950
        char pad_11[0x10a4930];
        unsigned int TypeDescriptorRva; // 0x8325280
        char pad_12[0x20e640];
        unsigned int BaseClassRva; // 0x85338c0
    }; // sizeof = 85338c0

    struct DataModelMesh {
        char pad_0[0x7227a90];
        unsigned int VTableRva; // 0x7227a90
        char pad_1[0x10fa008];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x67050];
        unsigned int TypeDescriptorRva; // 0x8388ae8
    }; // sizeof = 8388ae8

    struct Debris {
        char pad_0[0x71fdde8];
        unsigned int VTableRva; // 0x71fdde8
        char pad_1[0x1152580];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b8c10];
        unsigned int TypeDescriptorRva; // 0x8508f78
    }; // sizeof = 8508f78

    struct Decal {
        char pad_0[0x7240ca0];
        unsigned int VTableRva; // 0x7240ca0
        char pad_1[0x11d40b8];
        unsigned int BaseClassRva; // 0x8414d58
        char pad_2[0x110b88];
        unsigned int TypeDescriptorRva; // 0x85258e0
        char pad_3[0x96f140];
        uintptr_t Creator; // 0x8e94a20
    }; // sizeof = 8e94a28

    struct DeferredAssetManagerService {
        char pad_0[0x72b8048];
        unsigned int VTableRva; // 0x72b8048
        char pad_1[0x1098320];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x208190];
        unsigned int TypeDescriptorRva; // 0x85584f8
        char pad_3[0xa3a1f8];
        uintptr_t Creator; // 0x8f926f0
    }; // sizeof = 8f926f8

    struct DepthOfFieldEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float FarIntensity; // 0xa0
        float FocusDistance; // 0xa4
        float InFocusRadius; // 0xa8
        float NearIntensity; // 0xac
        char pad_2[0x71cbde0];
        unsigned int VTableRva; // 0x71cbe90
        char pad_3[0x1332b18];
        unsigned int BaseClassRva; // 0x84fe9a8
        char pad_4[0xc0];
        unsigned int TypeDescriptorRva; // 0x84fea68
        char pad_5[0x969df8];
        uintptr_t Creator; // 0x8e68860
    }; // sizeof = 8e68868

    struct Descriptor {
        char pad_0[0x8];
        unknown Name; // 0x8
        char pad_1[0xa8];
        unknown Invoke; // 0xb0
    }; // sizeof = b0

    struct DeviceD3D11 {
        char pad_0[0x80];
        uintptr_t SwapChainPtr; // 0x80
        char pad_1[0x108];
        uintptr_t DevicePtr; // 0x190
        uintptr_t ContextPtr; // 0x198
        uintptr_t Context; // 0x198
        char pad_2[0x40];
        uintptr_t ContextObj; // 0x1e8
        char pad_3[0x71bb5a8];
        uintptr_t VTableRva; // 0x71bb798
    }; // sizeof = 71bb7a0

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
        char pad_7[0x729934c];
        unsigned int VTableRva; // 0x72995d8
        char pad_8[0x1286250];
        unsigned int BaseClassRva; // 0x851f828
        char pad_9[0x20670];
        unsigned int TypeDescriptorRva; // 0x853fe98
        char pad_10[0x953d28];
        uintptr_t Creator; // 0x8e93bc0
    }; // sizeof = 8e93bc8

    struct EditableService {
        char pad_0[0x71fbbc0];
        unsigned int VTableRva; // 0x71fbbc0
        char pad_1[0x11547a8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b8698];
        unsigned int TypeDescriptorRva; // 0x8508a00
        char pad_3[0x98ad20];
        uintptr_t Creator; // 0x8e93720
    }; // sizeof = 8e93728

    struct EventIngestService {
        char pad_0[0x714f850];
        unsigned int VTableRva; // 0x714f850
        char pad_1[0x1200b18];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x12a880];
        unsigned int TypeDescriptorRva; // 0x847abe8
        char pad_3[0xa6d598];
        uintptr_t Creator; // 0x8ee8180
    }; // sizeof = 8ee8188

    struct ExperienceAuthService {
        char pad_0[0x70bd700];
        unsigned int VTableRva; // 0x70bd700
        char pad_1[0x1292c68];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xa1c60];
        unsigned int TypeDescriptorRva; // 0x83f1fc8
        char pad_3[0xaa12b8];
        uintptr_t Creator; // 0x8e93280
    }; // sizeof = 8e93288

    struct ExperienceNotificationService {
        char pad_0[0x70bcc48];
        unsigned int VTableRva; // 0x70bcc48
        char pad_1[0x1293720];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xa0aa8];
        unsigned int TypeDescriptorRva; // 0x83f0e10
        char pad_3[0xaa1fd0];
        uintptr_t Creator; // 0x8e92de0
    }; // sizeof = 8e92de8

    struct ExperienceService {
        char pad_0[0x7283430];
        unsigned int VTableRva; // 0x7283430
        char pad_1[0x10ccf38];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1e7280];
        unsigned int TypeDescriptorRva; // 0x85375e8
        char pad_3[0xa283e8];
        uintptr_t Creator; // 0x8f5f9d0
    }; // sizeof = 8f5f9d8

    struct ExperienceStateCaptureService {
        char pad_0[0x71178c8];
        unsigned int VTableRva; // 0x71178c8
        char pad_1[0x1238aa0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xdee00];
        unsigned int TypeDescriptorRva; // 0x842f168
        char pad_3[0xa93818];
        uintptr_t Creator; // 0x8ec2980
    }; // sizeof = 8ec2988

    struct FFlagList {
        char pad_0[0x8];
        uintptr_t Head; // 0x8
        string NodeName; // 0x10
        char pad_1[0x10];
        uintptr_t ValueOffset; // 0x20
        char pad_2[0x8];
        uintptr_t NodeValue; // 0x30
        char pad_3[0x86780b0];
        uintptr_t Pointer; // 0x86780e8
    }; // sizeof = 86780f0

    struct FaceAnimatorService {
        char pad_0[0x71868d0];
        unsigned int VTableRva; // 0x71868d0
        char pad_1[0x11c9a98];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x161690];
        unsigned int TypeDescriptorRva; // 0x84b19f8
        char pad_3[0xa1e2a8];
        uintptr_t Creator; // 0x8ecfca0
    }; // sizeof = 8ecfca8

    struct FaceControls {
        char pad_0[0x71862b0];
        unsigned int VTableRva; // 0x71862b0
        char pad_1[0x119b7e8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x18fde8];
        unsigned int TypeDescriptorRva; // 0x84b1880
        char pad_3[0xa1e1d0];
        uintptr_t Creator; // 0x8ecfa50
    }; // sizeof = 8ecfa58

    struct FaceInstance {
        char pad_0[0x70f8318];
        unsigned int VTableRva; // 0x70f8318
        char pad_1[0x1229780];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0xf32c0];
        unsigned int TypeDescriptorRva; // 0x8414d58
    }; // sizeof = 8414d58

    struct FacialAgeEstimationService {
        char pad_0[0x7206f00];
        unsigned int VTableRva; // 0x7206f00
        char pad_1[0x1149468];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1bb790];
        unsigned int TypeDescriptorRva; // 0x850baf8
        char pad_3[0x9c3d08];
        uintptr_t Creator; // 0x8ecf800
    }; // sizeof = 8ecf808

    struct FakeDataModel {
        char pad_0[0x1f8];
        uintptr_t RealDataModel; // 0x1f8
        char pad_1[0x8f64d10];
        uintptr_t Pointer; // 0x8f64f10
    }; // sizeof = 8f64f18

    struct FastCluster {
        char pad_0[0x48];
        uintptr_t EntityBeginVote; // 0x48
        uintptr_t EntityEndVote; // 0x50
        char pad_1[0x38];
        int BindingSubobject; // 0x90
        char pad_2[0x721fa34];
        uintptr_t VTableRvaSub; // 0x721fac8
        char pad_3[0x130];
        uintptr_t VTableRva; // 0x721fc00
    }; // sizeof = 721fc08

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
        char pad_5[0x7220e58];
        uintptr_t VTableRva; // 0x7220f20
        uintptr_t EntityVTableVote; // 0x7220f20
        char pad_6[0x38];
        uintptr_t MeshVTableRva; // 0x7220f68
    }; // sizeof = 7220f70

    struct FastClusterMeshGenerator {
        char pad_0[0x7220f68];
        uintptr_t VTableRva; // 0x7220f68
    }; // sizeof = 7220f70

    struct FeatureRestrictionManager {
        char pad_0[0x71fb308];
        unsigned int VTableRva; // 0x71fb308
        char pad_1[0x1155060];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b8378];
        unsigned int TypeDescriptorRva; // 0x85086e0
        char pad_3[0x98a4b0];
        uintptr_t Creator; // 0x8e92b90
    }; // sizeof = 8e92b98

    struct FileMesh {
        char pad_0[0x72273e8];
        unsigned int VTableRva; // 0x72273e8
        char pad_1[0x1161700];
        unsigned int BaseClassRva; // 0x8388ae8
        char pad_2[0x1949c8];
        unsigned int TypeDescriptorRva; // 0x851d4b0
        char pad_3[0x94cf70];
        uintptr_t Creator; // 0x8e6a420
    }; // sizeof = 8e6a428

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
        char pad_0[0x7219ad0];
        unsigned int VTableRva; // 0x7219ad0
        char pad_1[0x1136898];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c2488];
        unsigned int TypeDescriptorRva; // 0x85127f0
        char pad_3[0x97f560];
        uintptr_t Creator; // 0x8e91d50
    }; // sizeof = 8e91d58

    struct Folder {
        char pad_0[0x71ca5a0];
        unsigned int VTableRva; // 0x71ca5a0
        char pad_1[0x11574f8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1dcae8];
        unsigned int TypeDescriptorRva; // 0x84fe580
        char pad_3[0x993580];
        uintptr_t Creator; // 0x8e91b00
    }; // sizeof = 8e91b08

    struct FormFactorPart {
        char pad_0[0x70ec618];
        unsigned int VTableRva; // 0x70ec618
        char pad_1[0x1235e30];
        unsigned int BaseClassRva; // 0x8322448
        char pad_2[0xefb08];
        unsigned int TypeDescriptorRva; // 0x8411f50
    }; // sizeof = 8411f50

    struct Frame {
        char pad_0[0x727af58];
        unsigned int VTableRva; // 0x727af58
        char pad_1[0x12a80f8];
        unsigned int BaseClassRva; // 0x8523050
        char pad_2[0xd230];
        unsigned int TypeDescriptorRva; // 0x8530280
        char pad_3[0x933870];
        uintptr_t Creator; // 0x8e63af0
    }; // sizeof = 8e63af8

    struct FriendService {
        char pad_0[0x71d2440];
        unsigned int VTableRva; // 0x71d2440
        char pad_1[0x117df28];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1af410];
        unsigned int TypeDescriptorRva; // 0x84ff778
        char pad_3[0x992138];
        uintptr_t Creator; // 0x8e918b0
    }; // sizeof = 8e918b8

    struct FunctionDescriptor {
        char pad_0[0xb0];
        uintptr_t Function; // 0xb0
    }; // sizeof = b8

    struct Functions {
        char pad_0[0x206a840];
        uintptr_t GlobalCollectGarbage; // 0x206a840
        char pad_1[0x8b8];
        uintptr_t GlobalDelay; // 0x206b100
        char pad_2[0x718];
        uintptr_t GlobalElapsedTime; // 0x206b820
        char pad_3[0x78];
        uintptr_t GlobalLoadstring; // 0x206b8a0
        char pad_4[0x6b8];
        uintptr_t GlobalPluginManager; // 0x206bf60
        char pad_5[0x518];
        uintptr_t GlobalPrint; // 0x206c480
        char pad_6[0x18];
        uintptr_t GlobalPrintIdentity; // 0x206c4a0
        char pad_7[0xf8];
        uintptr_t GlobalRequire; // 0x206c5a0
        char pad_8[0x5c8];
        uintptr_t GlobalSettings; // 0x206cb70
        char pad_9[0x4d8];
        uintptr_t GlobalSpawn; // 0x206d050
        char pad_10[0x6f8];
        uintptr_t GlobalStats; // 0x206d750
        char pad_11[0x568];
        uintptr_t GlobalTick; // 0x206dcc0
        char pad_12[0x78];
        uintptr_t GlobalTime; // 0x206dd40
        char pad_13[0x1e8];
        uintptr_t GlobalUserSettings; // 0x206df30
        char pad_14[0x468];
        uintptr_t GlobalVersion; // 0x206e3a0
        char pad_15[0xe8];
        uintptr_t GlobalWait; // 0x206e490
        char pad_16[0x1d8];
        uintptr_t GlobalWarn; // 0x206e670
        char pad_17[0x868];
        uintptr_t GlobalGetFenv; // 0x206eee0
        char pad_18[0x138];
        uintptr_t GlobalSetFenv; // 0x206f020
    }; // sizeof = 206f028

    struct GamePassService {
        char pad_0[0x7156f00];
        unsigned int VTableRva; // 0x7156f00
        char pad_1[0x11f9468];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x136d88];
        unsigned int TypeDescriptorRva; // 0x84870f0
        char pad_3[0xa62400];
        uintptr_t Creator; // 0x8ee94f0
    }; // sizeof = 8ee94f8

    struct GamepadService {
        char pad_0[0x722ca38];
        unsigned int VTableRva; // 0x722ca38
        char pad_1[0x1123930];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cee88];
        unsigned int TypeDescriptorRva; // 0x851f1f0
        char pad_3[0x94d8e0];
        uintptr_t Creator; // 0x8e6cad0
    }; // sizeof = 8e6cad8

    struct GenerationService {
        char pad_0[0x72a9b98];
        unsigned int VTableRva; // 0x72a9b98
        char pad_1[0x10a67d0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1fcea0];
        unsigned int TypeDescriptorRva; // 0x854d208
        char pad_3[0x981a68];
        uintptr_t Creator; // 0x8ecec70
    }; // sizeof = 8ecec78

    struct GenericChallengeService {
        char pad_0[0x71f86e0];
        unsigned int VTableRva; // 0x71f86e0
        char pad_1[0x1157c88];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b7dc8];
        unsigned int TypeDescriptorRva; // 0x8508130
        char pad_3[0x988750];
        uintptr_t Creator; // 0x8e90880
    }; // sizeof = 8e90888

    struct GeometryD3D11 {
        char pad_0[0x71bbf98];
        uintptr_t VTableRva; // 0x71bbf98
    }; // sizeof = 71bbfa0

    struct GetHit {
        char pad_0[0x9d6f20];
        uintptr_t FallbackOriginalGetterRva; // 0x9d6f20
        char pad_1[0x7c902a0];
        uintptr_t GetImplPtrRva; // 0x86671c8
        char pad_2[0x9c8];
        uintptr_t GetImplPtrRva2; // 0x8667b98
    }; // sizeof = 8667ba0

    struct GroupService {
        char pad_0[0x71f8408];
        unsigned int VTableRva; // 0x71f8408
        char pad_1[0x1157f60];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b7b38];
        unsigned int TypeDescriptorRva; // 0x8507ea0
        char pad_3[0x988070];
        uintptr_t Creator; // 0x8e8ff10
    }; // sizeof = 8e8ff18

    struct GuiBase {
        char pad_0[0x7274700];
        unsigned int VTableRva; // 0x7274700
        char pad_1[0x10ad398];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x50ec8];
        unsigned int TypeDescriptorRva; // 0x8372960
    }; // sizeof = 8372960

    struct GuiBase2D {
        char pad_0[0xd0];
        float AbsoluteRotation; // 0xd0
        char pad_1[0x20];
        float AbsolutePosition; // 0xf4
        char pad_2[0x4];
        float AbsoluteSize; // 0xfc
    }; // sizeof = 100

    struct GuiBase2d {
        char pad_0[0x7260a78];
        unsigned int VTableRva; // 0x7260a78
        char pad_1[0x1111ee8];
        unsigned int BaseClassRva; // 0x8372960
        char pad_2[0x100930];
        unsigned int TypeDescriptorRva; // 0x8473290
    }; // sizeof = 8473290

    struct GuiBase3d {
        char pad_0[0x727a5e8];
        unsigned int VTableRva; // 0x727a5e8
        char pad_1[0x10f8378];
        unsigned int BaseClassRva; // 0x8372960
        char pad_2[0x18cca8];
        unsigned int TypeDescriptorRva; // 0x84ff608
    }; // sizeof = 84ff608

    struct GuiButton {
        char pad_0[0x7279e00];
        unsigned int VTableRva; // 0x7279e00
        char pad_1[0x12a9250];
        unsigned int BaseClassRva; // 0x8523050
        char pad_2[0xc168];
        unsigned int TypeDescriptorRva; // 0x852f1b8
    }; // sizeof = 852f1b8

    struct GuiLabel {
        char pad_0[0x7266588];
        unsigned int VTableRva; // 0x7266588
        char pad_1[0x12bcac8];
        unsigned int BaseClassRva; // 0x8523050
        char pad_2[0xa620];
        unsigned int TypeDescriptorRva; // 0x852d670
    }; // sizeof = 852d670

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
        string RichText; // 0x7c8
        char pad_14[0x264];
        string Text; // 0xa30
        char pad_15[0xb0];
        Color3 TextColor3; // 0xae0
        char pad_16[0x7265460];
        unsigned int VTableRva; // 0x7265f40
        char pad_17[0x120d350];
        unsigned int BaseClassRva; // 0x8473290
        char pad_18[0xafdc0];
        unsigned int TypeDescriptorRva; // 0x8523050
    }; // sizeof = 8523050

    struct GuiService {
        char pad_0[0x7260348];
        unsigned int VTableRva; // 0x7260348
        char pad_1[0x10f0020];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1dc7c0];
        unsigned int TypeDescriptorRva; // 0x852cb28
    }; // sizeof = 852cb28

    struct GuidRegistryService {
        char pad_0[0x7206a08];
        unsigned int VTableRva; // 0x7206a08
        char pad_1[0x1149960];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1bb6b0];
        unsigned int TypeDescriptorRva; // 0x850ba18
    }; // sizeof = 850ba18

    struct HSRDataContentProvider {
        char pad_0[0x71849b0];
        unsigned int VTableRva; // 0x71849b0
        char pad_1[0x12f39d8];
        unsigned int BaseClassRva; // 0x8478388
        char pad_2[0x390e0];
        unsigned int TypeDescriptorRva; // 0x84b1468
    }; // sizeof = 84b1468

    struct HandleAdornment {
        char pad_0[0x100];
        CFrame CFrame; // 0x100
        char pad_1[0x71d0018];
        unsigned int VTableRva; // 0x71d0118
        char pad_2[0x132f318];
        unsigned int BaseClassRva; // 0x84ff430
        char pad_3[0x128];
        unsigned int TypeDescriptorRva; // 0x84ff558
    }; // sizeof = 84ff558

    struct HapticService {
        char pad_0[0x722fb38];
        unsigned int VTableRva; // 0x722fb38
        char pad_1[0x1120830];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cf710];
        unsigned int TypeDescriptorRva; // 0x851fa78
        char pad_3[0x96fb08];
        uintptr_t Creator; // 0x8e8f580
    }; // sizeof = 8e8f588

    struct HeapProfilerService {
        char pad_0[0x719d780];
        unsigned int VTableRva; // 0x719d780
        char pad_1[0x11b2be8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x172d28];
        unsigned int TypeDescriptorRva; // 0x84c3090
        char pad_3[0xa0b4d0];
        uintptr_t Creator; // 0x8ece560
    }; // sizeof = 8ece568

    struct HeatmapService {
        char pad_0[0x7223de0];
        unsigned int VTableRva; // 0x7223de0
        char pad_1[0x112c588];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cbb00];
        unsigned int TypeDescriptorRva; // 0x851be68
        char pad_3[0x972dd8];
        uintptr_t Creator; // 0x8e8ec40
    }; // sizeof = 8e8ec48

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
        char pad_5[0x4];
        float OutlineTransparency; // 0xd4
        char pad_6[0x4];
        bool Enabled; // 0xdc
        char pad_7[0x7245e03];
        unsigned int VTableRva; // 0x7245ee0
        char pad_8[0x10dbbb8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_9[0x204918];
        unsigned int TypeDescriptorRva; // 0x85263b0
        char pad_10[0x9683a0];
        uintptr_t Creator; // 0x8e8e750
    }; // sizeof = 8e8e758

    struct HttpRbxApiService {
        char pad_0[0x72325e8];
        unsigned int VTableRva; // 0x72325e8
        char pad_1[0x111dd80];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d01b8];
        unsigned int TypeDescriptorRva; // 0x8520520
        char pad_3[0x96d8e0];
        uintptr_t Creator; // 0x8e8de00
    }; // sizeof = 8e8de08

    struct HttpService {
        char pad_0[0x7231970];
        unsigned int VTableRva; // 0x7231970
        char pad_1[0x111e9f8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cfdf8];
        unsigned int TypeDescriptorRva; // 0x8520160
        char pad_3[0x96d800];
        uintptr_t Creator; // 0x8e8d960
    }; // sizeof = 8e8d968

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
        char pad_5[0x18];
        Vector3 MoveDirection; // 0x134
        Vector3 TargetPoint; // 0x140
        char pad_6[0xc];
        Vector3 WalkToPoint; // 0x158
        Vector3 MoveToPoint; // 0x158
        char pad_7[0x4];
        int DisplayDistanceType; // 0x174
        int FloorMaterial; // 0x178
        float HealthDisplayDistance; // 0x17c
        int HealthDisplayType; // 0x180
        float Health; // 0x184
        unknown HipHeight; // 0x188
        char pad_8[0x10];
        float JumpHeight; // 0x198
        float JumpPower; // 0x19c
        float MaxHealth; // 0x1a0
        float MaxSlopeAngle; // 0x1a4
        float NameDisplayDistance; // 0x1a8
        int NameOcclusion; // 0x1ac
        char pad_9[0x8];
        unknown RigType; // 0x1b8
        char pad_10[0x10];
        float Walkspeed; // 0x1c8
        bool AutoJumpEnabled; // 0x1cc
        bool AutoRotate; // 0x1cd
        bool AutomaticScalingEnabled; // 0x1ce
        char pad_11[0x1];
        bool BreakJointsOnDeath; // 0x1d0
        bool EvaluateStateMachine; // 0x1d1
        char pad_12[0x2];
        bool Jump; // 0x1d4
        bool PlatformStand; // 0x1d5
        bool RequiresNeck; // 0x1d6
        bool Sit; // 0x1d7
        char pad_13[0x1];
        bool UseJumpPower; // 0x1d9
        char pad_14[0x1c2];
        float WalkspeedCheck; // 0x39c
        char pad_15[0x48];
        double WalkTimer; // 0x3e8
        char pad_16[0x70];
        uintptr_t HumanoidRootPart; // 0x460
        char pad_17[0x440];
        uintptr_t HumanoidState; // 0x8a8
        uintptr_t PlatformStatePointer; // 0x8a8
        char pad_18[0x186];
        bool IsWalking; // 0xa3e
        char pad_19[0x717a3b1];
        unsigned int VTableRva; // 0x717adf0
        char pad_20[0x11a6ca8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_21[0x18cc58];
        unsigned int TypeDescriptorRva; // 0x84ae6f0
        char pad_22[0xa1f730];
        uintptr_t Creator; // 0x8ecde20
    }; // sizeof = 8ecde28

    struct HumanoidController {
        char pad_0[0x71d8218];
        unsigned int VTableRva; // 0x71d8218
        char pad_1[0x1328b10];
        unsigned int BaseClassRva; // 0x8500d28
        char pad_2[0xc0];
        unsigned int TypeDescriptorRva; // 0x8500de8
        char pad_3[0x98c928];
        uintptr_t Creator; // 0x8e8d710
    }; // sizeof = 8e8d718

    struct HumanoidDescription {
        char pad_0[0x7179f18];
        unsigned int VTableRva; // 0x7179f18
        char pad_1[0x11a7b80];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x18c560];
        unsigned int TypeDescriptorRva; // 0x84adff8
        char pad_3[0xa200c8];
        uintptr_t Creator; // 0x8ece0c0
    }; // sizeof = 8ece0c8

    struct IXPService {
        char pad_0[0x71f5628];
        unsigned int VTableRva; // 0x71f5628
        char pad_1[0x115ad40];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b7170];
        unsigned int TypeDescriptorRva; // 0x85074d8
        char pad_3[0x985f98];
        uintptr_t Creator; // 0x8e8d470
    }; // sizeof = 8e8d478

    struct ImageButton {
        char pad_0[0x7278858];
        unsigned int VTableRva; // 0x7278858
        char pad_1[0x12b6960];
        unsigned int BaseClassRva; // 0x852f1b8
        char pad_2[0xde0];
        unsigned int TypeDescriptorRva; // 0x852ff98
        char pad_3[0x9324e8];
        uintptr_t Creator; // 0x8e62480
    }; // sizeof = 8e62488

    struct ImageLabel {
        char pad_0[0x72775f8];
        unsigned int VTableRva; // 0x72775f8
        char pad_1[0x12b6078];
        unsigned int BaseClassRva; // 0x852d670
        char pad_2[0x27d8];
        unsigned int TypeDescriptorRva; // 0x852fe48
        char pad_3[0x9323e8];
        uintptr_t Creator; // 0x8e62230
    }; // sizeof = 8e62238

    struct InsertService {
        char pad_0[0x72195e0];
        unsigned int VTableRva; // 0x72195e0
        char pad_1[0x1136d88];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c23d0];
        unsigned int TypeDescriptorRva; // 0x8512738
        char pad_3[0x97a3f8];
        uintptr_t Creator; // 0x8e8cb30
    }; // sizeof = 8e8cb38

    struct Instance {
        uintptr_t Name; // 0x0
        uintptr_t Creator_create; // 0x0
        uintptr_t This; // 0x8
        uintptr_t ChildrenEnd; // 0x8
        string ClassName; // 0x8
        uintptr_t Creator_isCreatable; // 0x10
        uintptr_t Ctrl; // 0x10
        uintptr_t ClassDescriptor; // 0x18
        char pad_0[0x28];
        uintptr_t Parent; // 0x60
        uintptr_t NameContainer; // 0x68
        uintptr_t ChildrenStart; // 0x70
        char pad_1[0x140];
        uintptr_t ClassBase; // 0x1b8
        char pad_2[0x148fdb0];
        uintptr_t ClassByName; // 0x148ff70
        char pad_3[0x853c58];
        uintptr_t SetParent; // 0x1ce3bd0
        char pad_4[0x6768];
        uintptr_t SetAttribute; // 0x1cea340
        char pad_5[0x18c8];
        uintptr_t GetAttribute; // 0x1cebc10
        char pad_6[0x2aa0e8];
        uintptr_t New; // 0x1f95d00
        char pad_7[0x1058];
        uintptr_t FromExisting; // 0x1f96d60
        char pad_8[0x17d9e48];
        uintptr_t CreatorFromClass; // 0x3770bb0
        char pad_9[0x3a23440];
        unsigned int VTableRva; // 0x7193ff8
        char pad_10[0x118daa0];
        unsigned int TypeDescriptorRva; // 0x8321a98
        char pad_11[0x1e298];
        unsigned int BaseClassRva; // 0x833fd30
    }; // sizeof = 833fd30

    struct IntValue {
        char pad_0[0x725b4c0];
        unsigned int VTableRva; // 0x725b4c0
        char pad_1[0x1158b78];
        unsigned int BaseClassRva; // 0x83b4038
        char pad_2[0x1775d8];
        unsigned int TypeDescriptorRva; // 0x852b610
        char pad_3[0x9870d0];
        uintptr_t Creator; // 0x8eb26e0
    }; // sizeof = 8eb26e8

    struct JointInstance {
        char pad_0[0x100];
        uintptr_t Part0; // 0x100
        char pad_1[0x8];
        uintptr_t Part1; // 0x110
        char pad_2[0x70f30d8];
        unsigned int VTableRva; // 0x70f31f0
        char pad_3[0x122e8a8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_4[0xf2b70];
        unsigned int TypeDescriptorRva; // 0x8414608
    }; // sizeof = 8414608

    struct JointsService {
        char pad_0[0x70ef888];
        unsigned int VTableRva; // 0x70ef888
        char pad_1[0x1260ae0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xc3928];
        unsigned int TypeDescriptorRva; // 0x8413c90
    }; // sizeof = 8413c90

    struct KeyboardService {
        char pad_0[0x722e3f0];
        unsigned int VTableRva; // 0x722e3f0
        char pad_1[0x1121f78];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cf3a0];
        unsigned int TypeDescriptorRva; // 0x851f708
    }; // sizeof = 851f708

    struct KeyframeSequenceProvider {
        char pad_0[0x71718c0];
        unsigned int VTableRva; // 0x71718c0
        char pad_1[0x11deaa8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x15a7f8];
        unsigned int TypeDescriptorRva; // 0x84aab60
    }; // sizeof = 84aab60

    struct LRUHolder {
        char pad_0[0x20];
        unknown MemEnforcedLRUCache; // 0x20
    }; // sizeof = 20

    struct LRUNode {
        char pad_0[0x10];
        unknown AssetID; // 0x10
        char pad_1[0x30];
        unknown CachedItem; // 0x40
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
        char pad_6[0x18];
        float Brightness; // 0x100
        float EnvironmentDiffuseScale; // 0x104
        float EnvironmentSpecularScale; // 0x108
        float ExposureCompensation; // 0x10c
        char pad_7[0x4];
        float FogEnd; // 0x114
        float FogStart; // 0x118
        float GeographicLatitude; // 0x11c
        char pad_8[0x8];
        float ShadowSoftness; // 0x128
        char pad_9[0x6];
        bool GlobalShadows; // 0x132
        char pad_10[0xd];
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
        char pad_14[0x71f32d8];
        unsigned int VTableRva; // 0x71f3498
        char pad_15[0x115ced0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_16[0x1b6870];
        unsigned int TypeDescriptorRva; // 0x8506bd8
        char pad_17[0x9849e8];
        uintptr_t Creator; // 0x8e8b5c0
    }; // sizeof = 8e8b5c8

    struct LightingParameters {
        char pad_0[0x11c];
        float GeographicLatitude; // 0x11c
        char pad_1[0x20];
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
        char pad_0[0x71d0e80];
        unsigned int VTableRva; // 0x71d0e80
        char pad_1[0x132e350];
        unsigned int TypeDescriptorRva; // 0x84ff1d0
        char pad_2[0x388];
        unsigned int BaseClassRva; // 0x84ff558
        char pad_3[0x98be18];
        uintptr_t Creator; // 0x8e8b370
    }; // sizeof = 8e8b378

    struct LinkingService {
        char pad_0[0x72c0ab8];
        unsigned int VTableRva; // 0x72c0ab8
        char pad_1[0x108f8b0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x211a10];
        unsigned int TypeDescriptorRva; // 0x8561d78
        char pad_3[0xa65d18];
        uintptr_t Creator; // 0x8fc7a90
    }; // sizeof = 8fc7a98

    struct LocalScript {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xc0];
        uintptr_t ByteCode; // 0x178
        char pad_2[0x8];
        string Hash; // 0x188
        char pad_3[0x719cfa8];
        unsigned int VTableRva; // 0x719d130
        char pad_4[0x1322f10];
        unsigned int BaseClassRva; // 0x84c0040
        char pad_5[0x2fa0];
        unsigned int TypeDescriptorRva; // 0x84c2fe0
        char pad_6[0xa0a750];
        uintptr_t Creator; // 0x8ecd730
    }; // sizeof = 8ecd738

    struct LocalStorageService {
        char pad_0[0x72563d8];
        unsigned int VTableRva; // 0x72563d8
        char pad_1[0x10f9f90];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d91f8];
        unsigned int TypeDescriptorRva; // 0x8529560
    }; // sizeof = 8529560

    struct LocalizationService {
        char pad_0[0x715dff0];
        unsigned int VTableRva; // 0x715dff0
        char pad_1[0x11f2378];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1451a8];
        unsigned int TypeDescriptorRva; // 0x8495510
        char pad_3[0xa55010];
        uintptr_t Creator; // 0x8eea520
    }; // sizeof = 8eea528

    struct LocalizationTable {
        char pad_0[0x715d3d8];
        unsigned int VTableRva; // 0x715d3d8
        char pad_1[0x11c46c0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x172a80];
        unsigned int TypeDescriptorRva; // 0x8494518
        char pad_3[0xa55d68];
        uintptr_t Creator; // 0x8eea280
    }; // sizeof = 8eea288

    struct LodDataService {
        char pad_0[0x71f2740];
        unsigned int VTableRva; // 0x71f2740
        char pad_1[0x115dc28];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b6740];
        unsigned int TypeDescriptorRva; // 0x8506aa8
        char pad_3[0x984388];
        uintptr_t Creator; // 0x8e8ae30
    }; // sizeof = 8e8ae38

    struct LogService {
        char pad_0[0x7219250];
        unsigned int VTableRva; // 0x7219250
        char pad_1[0x1137118];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c2270];
        unsigned int TypeDescriptorRva; // 0x85125d8
        char pad_3[0x978608];
        uintptr_t Creator; // 0x8e8abe0
    }; // sizeof = 8e8abe8

    struct LuaB {
        char pad_0[0x23c5780];
        uintptr_t LuaBPrint; // 0x23c5780
        char pad_1[0xb8];
        uintptr_t LuaBTonumber; // 0x23c5840
        char pad_2[0x388];
        uintptr_t LuaBError; // 0x23c5bd0
        char pad_3[0xf18];
        uintptr_t LuaBGetMetatable; // 0x23c6af0
        char pad_4[0x178];
        uintptr_t LuaBSetMetatable; // 0x23c6c70
        char pad_5[0xa58];
        uintptr_t LuaBGetFenv; // 0x23c76d0
        char pad_6[0xb8];
        uintptr_t LuaBSetFenv; // 0x23c7790
        char pad_7[0x218];
        uintptr_t LuaBRawEqual; // 0x23c79b0
        char pad_8[0x108];
        uintptr_t LuaBRawGet; // 0x23c7ac0
        char pad_9[0x578];
        uintptr_t LuaBRawSet; // 0x23c8040
        char pad_10[0x7a8];
        uintptr_t LuaBRawLen; // 0x23c87f0
        char pad_11[0x98];
        uintptr_t LuaBGcinfo; // 0x23c8890
        char pad_12[0x18];
        uintptr_t LuaBType; // 0x23c88b0
        char pad_13[0xaa8];
        uintptr_t LuaBTypeof; // 0x23c9360
        char pad_14[0xa78];
        uintptr_t LuaBNext; // 0x23c9de0
        char pad_15[0xac8];
        uintptr_t LuaBAssert; // 0x23ca8b0
        char pad_16[0xa8];
        uintptr_t LuaBSelect; // 0x23ca960
        char pad_17[0xae8];
        uintptr_t LuaBTostring; // 0x23cb450
        char pad_18[0x58];
        uintptr_t LuaBNewProxy; // 0x23cb4b0
    }; // sizeof = 23cb4b8

    struct LuaCoroutine {
        char pad_0[0x23f69e0];
        uintptr_t Status; // 0x23f69e0
        char pad_1[0x11a8];
        uintptr_t Create; // 0x23f7b90
        char pad_2[0x568];
        uintptr_t Wrap; // 0x23f8100
        char pad_3[0x268];
        uintptr_t Yield; // 0x23f8370
        char pad_4[0x58];
        uintptr_t Running; // 0x23f83d0
        char pad_5[0x68];
        uintptr_t IsYieldable; // 0x23f8440
        char pad_6[0x1408];
        uintptr_t Finally; // 0x23f9850
    }; // sizeof = 23f9858

    struct LuaSourceContainer {
        char pad_0[0x7198360];
        unsigned int VTableRva; // 0x7198360
        char pad_1[0x1189738];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x19e010];
        unsigned int TypeDescriptorRva; // 0x84bfaa8
    }; // sizeof = 84bfaa8

    struct LuaState {
        char pad_0[0x50];
        uintptr_t Stack; // 0x50
    }; // sizeof = 58

    struct Luau {
        char pad_0[0x10];
        uintptr_t TValueSize; // 0x10
        char pad_1[0x40];
        uintptr_t StateBase; // 0x58
        uintptr_t StateTop; // 0x60
        char pad_2[0x1ea7768];
        uintptr_t lua_checkstack; // 0x1ea77d0
        char pad_3[0x1c3068];
        uintptr_t collectgarbage_wrap; // 0x206a840
        char pad_4[0x1058];
        uintptr_t loadstring; // 0x206b8a0
        char pad_5[0xbd8];
        uintptr_t print_wrap; // 0x206c480
        char pad_6[0x118];
        uintptr_t require; // 0x206c5a0
        char pad_7[0x3591d8];
        uintptr_t luaB_print; // 0x23c5780
        char pad_8[0xb8];
        uintptr_t luaB_tonumber; // 0x23c5840
        char pad_9[0x388];
        uintptr_t luaB_error; // 0x23c5bd0
        char pad_10[0xf18];
        uintptr_t luaB_getmetatable; // 0x23c6af0
        char pad_11[0x178];
        uintptr_t luaB_setmetatable; // 0x23c6c70
        char pad_12[0xa58];
        uintptr_t luaB_getfenv; // 0x23c76d0
        char pad_13[0xb8];
        uintptr_t luaB_setfenv; // 0x23c7790
        char pad_14[0x218];
        uintptr_t luaB_rawequal; // 0x23c79b0
        char pad_15[0x108];
        uintptr_t luaB_rawget; // 0x23c7ac0
        char pad_16[0x578];
        uintptr_t luaB_rawset; // 0x23c8040
        char pad_17[0x7a8];
        uintptr_t luaB_rawlen; // 0x23c87f0
        char pad_18[0x98];
        uintptr_t luaB_gcinfo; // 0x23c8890
        char pad_19[0x18];
        uintptr_t luaB_type; // 0x23c88b0
        char pad_20[0xaa8];
        uintptr_t luaB_typeof; // 0x23c9360
        char pad_21[0xa78];
        uintptr_t luaB_next; // 0x23c9de0
        char pad_22[0xac8];
        uintptr_t luaB_assert; // 0x23ca8b0
        char pad_23[0xa8];
        uintptr_t luaB_select; // 0x23ca960
        char pad_24[0xae8];
        uintptr_t luaB_tostring; // 0x23cb450
        char pad_25[0x58];
        uintptr_t luaB_newproxy; // 0x23cb4b0
    }; // sizeof = 23cb4b8

    struct LuauGlobal {
        char pad_0[0x8];
        uintptr_t page_next_all; // 0x8
        char pad_1[0x6858f20];
        uintptr_t dummynode; // 0x6858f30
    }; // sizeof = 6858f38

    struct LuauObject {
        char pad_0[0x14];
        unsigned int string_len; // 0x14
        char pad_1[0x4];
        uintptr_t string_data; // 0x18
        unsigned int page_size; // 0x20
        char pad_2[0x4];
        unsigned int page_block; // 0x24
        char pad_3[0x1c];
        uintptr_t page_data; // 0x40
    }; // sizeof = 48

    struct MarketplaceService {
        char pad_0[0x7156270];
        unsigned int VTableRva; // 0x7156270
        char pad_1[0x11fa0f8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1362f0];
        unsigned int TypeDescriptorRva; // 0x8486658
        char pad_3[0xa62c48];
        uintptr_t Creator; // 0x8ee92a0
    }; // sizeof = 8ee92a8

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
        char pad_0[0x71f18a0];
        unsigned int VTableRva; // 0x71f18a0
        char pad_1[0x115eac8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b6490];
        unsigned int TypeDescriptorRva; // 0x85067f8
        char pad_3[0x983a98];
        uintptr_t Creator; // 0x8e8a290
    }; // sizeof = 8e8a298

    struct MemEnforcedLRUCache {
        char pad_0[0x8];
        unknown Head; // 0x8
    }; // sizeof = 8

    struct MemStorageConnection {
        char pad_0[0x7255ed8];
        unsigned int VTableRva; // 0x7255ed8
        char pad_1[0x10cbbc0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x2088b8];
        unsigned int TypeDescriptorRva; // 0x852a350
    }; // sizeof = 852a350

    struct MemStorageService {
        char pad_0[0x7255c60];
        unsigned int VTableRva; // 0x7255c60
        char pad_1[0x10fa708];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1da0a0];
        unsigned int TypeDescriptorRva; // 0x852a408
        char pad_3[0x946ae8];
        uintptr_t Creator; // 0x8e70ef0
    }; // sizeof = 8e70ef8

    struct MeshContentProvider {
        uintptr_t MeshData; // 0x0
        uintptr_t ToMeshData; // 0x0
        uintptr_t AssetID; // 0x10
        char pad_0[0x8];
        uintptr_t LRUCache; // 0x20
        char pad_1[0x98];
        unknown LRUHolder; // 0xc0
        uintptr_t Cache; // 0xc0
        char pad_2[0x714d518];
        unsigned int VTableRva; // 0x714d5e0
        char pad_3[0x132ada8];
        unsigned int BaseClassRva; // 0x8478388
        char pad_4[0x1350];
        unsigned int TypeDescriptorRva; // 0x84796d8
    }; // sizeof = 84796d8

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
        char pad_1[0xfc];
        string MeshId; // 0x310
        char pad_2[0x30];
        string Texture; // 0x340
        char pad_3[0x70edaa8];
        unsigned int VTableRva; // 0x70edde8
        char pad_4[0x1323a68];
        unsigned int BaseClassRva; // 0x8411850
        char pad_5[0x2208];
        unsigned int TypeDescriptorRva; // 0x8413a58
        char pad_6[0xaa8138];
        uintptr_t Creator; // 0x8ebbb90
    }; // sizeof = 8ebbb98

    struct MessageBusService {
        char pad_0[0x7161b08];
        unsigned int VTableRva; // 0x7161b08
        char pad_1[0x11ee860];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x149ad8];
        unsigned int TypeDescriptorRva; // 0x8499e40
        char pad_3[0xa51610];
        uintptr_t Creator; // 0x8eeb450
    }; // sizeof = 8eeb458

    struct MicroProfilerService {
        char pad_0[0x72ab048];
        unsigned int VTableRva; // 0x72ab048
        char pad_1[0x10a5320];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1fd530];
        unsigned int TypeDescriptorRva; // 0x854d898
        char pad_3[0x97f508];
        uintptr_t Creator; // 0x8eccda0
    }; // sizeof = 8eccda8

    struct Misc {
        char pad_0[0x10];
        int StringLength; // 0x10
        char pad_1[0x8c];
        string Value; // 0xa0
        char pad_2[0x8];
        string AnimationId; // 0xa8
        char pad_3[0x30];
        uintptr_t Adornee; // 0xd8
    }; // sizeof = e0

    struct Model {
        char pad_0[0x134];
        float Scale; // 0x134
        char pad_1[0x110];
        uintptr_t PrimaryPart; // 0x248
        char pad_2[0x7212668];
        unsigned int VTableRva; // 0x72128b8
        char pad_3[0x110fb68];
        unsigned int BaseClassRva; // 0x8322420
        char pad_4[0xded90];
        unsigned int TypeDescriptorRva; // 0x84011b0
        char pad_5[0xaba6a0];
        uintptr_t Creator; // 0x8ebb850
    }; // sizeof = 8ebb858

    struct ModerationService {
        char pad_0[0x71ee408];
        unsigned int VTableRva; // 0x71ee408
        char pad_1[0x1161f60];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b5380];
        unsigned int TypeDescriptorRva; // 0x85056e8
        char pad_3[0x983208];
        uintptr_t Creator; // 0x8e888f0
    }; // sizeof = 8e888f8

    struct ModuleScript {
        char pad_0[0x93];
        bool IsCoreScript; // 0x93
        char pad_1[0x24];
        string GUID; // 0xb8
        char pad_2[0x68];
        uintptr_t ByteCode; // 0x120
        char pad_3[0x719be10];
        unsigned int VTableRva; // 0x719bf38
        char pad_4[0x1323b70];
        unsigned int BaseClassRva; // 0x84bfaa8
        char pad_5[0x3040];
        unsigned int TypeDescriptorRva; // 0x84c2ae8
        char pad_6[0xa0a068];
        uintptr_t Creator; // 0x8eccb50
    }; // sizeof = 8eccb58

    struct Motor {
        char pad_0[0x70f20b0];
        unsigned int VTableRva; // 0x70f20b0
        char pad_1[0x1321db8];
        unsigned int TypeDescriptorRva; // 0x8413e68
        char pad_2[0x7a0];
        unsigned int BaseClassRva; // 0x8414608
        char pad_3[0xaa6b58];
        uintptr_t Creator; // 0x8ebb160
    }; // sizeof = 8ebb168

    struct Motor6D {
        char pad_0[0x70f1d50];
        unsigned int VTableRva; // 0x70f1d50
        char pad_1[0x1322118];
        unsigned int BaseClassRva; // 0x8413e68
        char pad_2[0x48];
        unsigned int TypeDescriptorRva; // 0x8413eb0
        char pad_3[0xaa7750];
        uintptr_t Creator; // 0x8ebb600
    }; // sizeof = 8ebb608

    struct MouseService {
        char pad_0[0xbc];
        Vector2 MousePosition; // 0xbc
        char pad_1[0x24];
        uintptr_t InputObject; // 0xe8
        char pad_2[0x8];
        uintptr_t InputObject2; // 0xf8
        char pad_3[0x114];
        float Sensitivity; // 0x214
        char pad_4[0x722d240];
        unsigned int VTableRva; // 0x722d458
        char pad_5[0x1122f10];
        unsigned int BaseClassRva; // 0x8350368
        char pad_6[0x1cef88];
        unsigned int TypeDescriptorRva; // 0x851f2f0
        char pad_7[0x94c650];
        uintptr_t Creator; // 0x8e6b940
    }; // sizeof = 8e6b948

    struct NetworkClient {
        char pad_0[0x729e2f8];
        unsigned int VTableRva; // 0x729e2f8
        char pad_1[0x12a58a8];
        unsigned int BaseClassRva; // 0x8543ba0
        char pad_2[0xe0];
        unsigned int TypeDescriptorRva; // 0x8543c80
        char pad_3[0xa1f0f0];
        uintptr_t Creator; // 0x8f62d70
    }; // sizeof = 8f62d78

    struct NoCollisionConstraint {
        char pad_0[0x70ecf30];
        unsigned int VTableRva; // 0x70ecf30
        char pad_1[0x1234b68];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x4b0];
        unsigned int TypeDescriptorRva; // 0x8321f48
        char pad_3[0xb98f78];
        uintptr_t Creator; // 0x8ebaec0
    }; // sizeof = 8ebaec8

    struct NonReplicatedCSGDictionaryService {
        char pad_0[0x72263c0];
        unsigned int VTableRva; // 0x72263c0
        char pad_1[0x12ec430];
        unsigned int BaseClassRva; // 0x85127f0
        char pad_2[0xad18];
        unsigned int TypeDescriptorRva; // 0x851d508
        char pad_3[0x94c388];
        uintptr_t Creator; // 0x8e69890
    }; // sizeof = 8e69898

    struct NotificationService {
        char pad_0[0x71edad8];
        unsigned int VTableRva; // 0x71edad8
        char pad_1[0x1139cd0];
        unsigned int TypeDescriptorRva; // 0x83277a8
        char pad_2[0x28bc0];
        unsigned int BaseClassRva; // 0x8350368
    }; // sizeof = 8350368

    struct NumberValue {
        char pad_0[0x725ad78];
        unsigned int VTableRva; // 0x725ad78
        char pad_1[0x11592c0];
        unsigned int BaseClassRva; // 0x83b4038
        char pad_2[0x177560];
        unsigned int TypeDescriptorRva; // 0x852b598
        char pad_3[0x986ef8];
        uintptr_t Creator; // 0x8eb2490
    }; // sizeof = 8eb2498

    struct Object {
        char pad_0[0x7193510];
        unsigned int VTableRva; // 0x7193510
        char pad_1[0x11ac7e8];
        unsigned int BaseClassRva; // 0x833fcf8
        char pad_2[0x38];
        unsigned int TypeDescriptorRva; // 0x833fd30
    }; // sizeof = 833fd30

    struct ObjectValue {
        char pad_0[0x725a620];
        unsigned int VTableRva; // 0x725a620
        char pad_1[0x1159a18];
        unsigned int BaseClassRva; // 0x83b4038
        char pad_2[0x177438];
        unsigned int TypeDescriptorRva; // 0x852b470
        char pad_3[0x986d80];
        uintptr_t Creator; // 0x8eb21f0
    }; // sizeof = 8eb21f8

    struct PVAdornment {
        char pad_0[0x7209500];
        unsigned int VTableRva; // 0x7209500
        char pad_1[0x12f5f30];
        unsigned int TypeDescriptorRva; // 0x84ff430
        char pad_2[0x1d8];
        unsigned int BaseClassRva; // 0x84ff608
    }; // sizeof = 84ff608

    struct PVInstance {
        char pad_0[0x70ecc18];
        unsigned int VTableRva; // 0x70ecc18
        char pad_1[0x1234e80];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x988];
        unsigned int TypeDescriptorRva; // 0x8322420
    }; // sizeof = 8322420

    struct Packages {
        char pad_0[0x7206028];
        unsigned int VTableRva; // 0x7206028
        char pad_1[0x114a340];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1bb4f0];
        unsigned int TypeDescriptorRva; // 0x850b858
        char pad_3[0x9c0708];
        uintptr_t Creator; // 0x8ecbf60
    }; // sizeof = 8ecbf68

    struct Pants {
        char pad_0[0x7181fa0];
        unsigned int VTableRva; // 0x7181fa0
        char pad_1[0x132ef90];
        unsigned int TypeDescriptorRva; // 0x84b0f30
        char pad_2[0x80];
        unsigned int BaseClassRva; // 0x84b0fb0
        char pad_3[0xa1ad60];
        uintptr_t Creator; // 0x8ecbd10
    }; // sizeof = 8ecbd18

    struct Part {
        char pad_0[0x70ebbd0];
        unsigned int VTableRva; // 0x70ebbd0
        char pad_1[0x1326380];
        unsigned int BaseClassRva; // 0x8411f50
        char pad_2[0xa8];
        unsigned int TypeDescriptorRva; // 0x8411ff8
        char pad_3[0xaa8588];
        uintptr_t Creator; // 0x8eba580
    }; // sizeof = 8eba588

    struct PartOperation {
        char pad_0[0x70ea300];
        unsigned int VTableRva; // 0x70ea300
        char pad_1[0x1327550];
        unsigned int BaseClassRva; // 0x8411850
        char pad_2[0x1d30];
        unsigned int TypeDescriptorRva; // 0x8413580
        char pad_3[0xaa7250];
        uintptr_t Creator; // 0x8eba7d0
    }; // sizeof = 8eba7d8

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
        char pad_10[0x71caf60];
        unsigned int VTableRva; // 0x71cb4f0
        char pad_11[0x11565a8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_12[0x1dcdb0];
        unsigned int TypeDescriptorRva; // 0x84fe848
        char pad_13[0x9888c8];
        uintptr_t Creator; // 0x8e87110
    }; // sizeof = 8e87118

    struct PathfindingService {
        char pad_0[0x7048de0];
        unsigned int VTableRva; // 0x7048de0
        char pad_1[0x1307588];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x2b0];
        unsigned int TypeDescriptorRva; // 0x8350618
        char pad_3[0xb09308];
        uintptr_t Creator; // 0x8e59920
    }; // sizeof = 8e59928

    struct PermissionsService {
        char pad_0[0x71ec7c0];
        unsigned int VTableRva; // 0x71ec7c0
        char pad_1[0x1163ba8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b4370];
        unsigned int TypeDescriptorRva; // 0x85046d8
    }; // sizeof = 85046d8

    struct PhysicsService {
        char pad_0[0x70e5d80];
        unsigned int VTableRva; // 0x70e5d80
        char pad_1[0x126a5e8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xc2af8];
        unsigned int TypeDescriptorRva; // 0x8412e60
    }; // sizeof = 8412e60

    struct PlaceSettings {
        char pad_0[0x7205d10];
        unsigned int VTableRva; // 0x7205d10
        char pad_1[0x114a658];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1bb410];
        unsigned int TypeDescriptorRva; // 0x850b778
        char pad_3[0x9c00f8];
        uintptr_t Creator; // 0x8ecb870
    }; // sizeof = 8ecb878

    struct PlatformCloudStorageService {
        char pad_0[0x72bd430];
        unsigned int VTableRva; // 0x72bd430
        char pad_1[0x1092f38];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x20cc90];
        unsigned int TypeDescriptorRva; // 0x855cff8
        char pad_3[0xa49158];
        uintptr_t Creator; // 0x8fa6150
    }; // sizeof = 8fa6158

    struct PlatformFriendsService {
        char pad_0[0x72bd7a8];
        unsigned int VTableRva; // 0x72bd7a8
        char pad_1[0x1092bc0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x20d098];
        unsigned int TypeDescriptorRva; // 0x855d400
        char pad_3[0xa48fa0];
        uintptr_t Creator; // 0x8fa63a0
    }; // sizeof = 8fa63a8

    struct PlatformLibraries {
        char pad_0[0x71ebb68];
        unsigned int VTableRva; // 0x71ebb68
        char pad_1[0x1164800];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b41f8];
        unsigned int TypeDescriptorRva; // 0x8504560
        char pad_3[0x982260];
        uintptr_t Creator; // 0x8e867c0
    }; // sizeof = 8e867c8

    struct Player {
        char pad_0[0xb8];
        uintptr_t UserId; // 0xb8
        char pad_1[0x58];
        uintptr_t LocalPlayer; // 0x118
        string DisplayName; // 0x120
        char pad_2[0x1a0];
        uintptr_t ModelInstance; // 0x2c0
        char pad_3[0x38];
        uintptr_t Team; // 0x300
        char pad_4[0x7c];
        int AccountAge; // 0x384
        char pad_5[0x8];
        float MaxZoomDistance; // 0x390
        float MinZoomDistance; // 0x394
        int CameraMode; // 0x398
        char pad_6[0x24];
        float HealthDisplayDistance; // 0x3c0
        char pad_7[0xc];
        float NameDisplayDistance; // 0x3d0
        char pad_8[0x4];
        int TeamColor; // 0x3d8
        char pad_9[0x384];
        unknown LocaleId; // 0x760
        char pad_10[0xbd0];
        uintptr_t Mouse; // 0x1330
        char pad_11[0x724f500];
        unsigned int VTableRva; // 0x7250838
        char pad_12[0x10d1260];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_13[0x206c90];
        unsigned int TypeDescriptorRva; // 0x8528728
        char pad_14[0x945a98];
        uintptr_t Creator; // 0x8e6e1c0
    }; // sizeof = 8e6e1c8

    struct PlayerConfigurer {
        char pad_0[0x8e4ee88];
        uintptr_t Pointer; // 0x8e4ee88
    }; // sizeof = 8e4ee90

    struct PlayerEmulatorService {
        char pad_0[0x715c4e8];
        unsigned int VTableRva; // 0x715c4e8
        char pad_1[0x11f3e80];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x142e38];
        unsigned int TypeDescriptorRva; // 0x84931a0
        char pad_3[0xa56e90];
        uintptr_t Creator; // 0x8eea030
    }; // sizeof = 8eea038

    struct PlayerGui {
        char pad_0[0x7270e58];
        unsigned int VTableRva; // 0x7270e58
        char pad_1[0x12be4b0];
        unsigned int BaseClassRva; // 0x852f308
        char pad_2[0x28];
        unsigned int TypeDescriptorRva; // 0x852f330
        char pad_3[0x931e20];
        uintptr_t Creator; // 0x8e61150
    }; // sizeof = 8e61158

    struct PlayerHydrationService {
        char pad_0[0x7223b78];
        unsigned int VTableRva; // 0x7223b78
        char pad_1[0x112c7f0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cba38];
        unsigned int TypeDescriptorRva; // 0x851bda0
        char pad_3[0x952c60];
        uintptr_t Creator; // 0x8e6ea00
    }; // sizeof = 8e6ea08

    struct PlayerMouse {
        char pad_0[0xb0];
        string Icon; // 0xb0
        char pad_1[0x88];
        uintptr_t Workspace; // 0x138
    }; // sizeof = 140

    struct PlayerScripts {
        char pad_0[0x724f5d8];
        unsigned int VTableRva; // 0x724f5d8
        char pad_1[0x10d24c0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x206af8];
        unsigned int TypeDescriptorRva; // 0x8528590
        char pad_3[0x9459e0];
        uintptr_t Creator; // 0x8e6df70
    }; // sizeof = 8e6df78

    struct Players {
        char pad_0[0x724ec18];
        unsigned int VTableRva; // 0x724ec18
        char pad_1[0x1101750];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d7b70];
        unsigned int TypeDescriptorRva; // 0x8527ed8
    }; // sizeof = 8527ed8

    struct PointsService {
        char pad_0[0x71eb660];
        unsigned int VTableRva; // 0x71eb660
        char pad_1[0x1164d08];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b41a0];
        unsigned int TypeDescriptorRva; // 0x8504508
        char pad_3[0x981bb8];
        uintptr_t Creator; // 0x8e860c0
    }; // sizeof = 8e860c8

    struct PolicyService {
        char pad_0[0x715bf30];
        unsigned int VTableRva; // 0x715bf30
        char pad_1[0x11f4438];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x142cf0];
        unsigned int TypeDescriptorRva; // 0x8493058
        char pad_3[0xa56d88];
        uintptr_t Creator; // 0x8ee9de0
    }; // sizeof = 8ee9de8

    struct Primitive {
        char pad_0[0x6];
        uintptr_t Validate; // 0x6
        char pad_1[0xa2];
        Matrix3x3 Rotation; // 0xb0
        Matrix3x3 Orientation; // 0xb0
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

    struct ProximityPrompt {
        char pad_0[0x98];
        string ActionText; // 0x98
        char pad_1[0x20];
        string ObjectText; // 0xb8
        char pad_2[0x4c];
        int GamepadKeyCode; // 0x104
        float HoldDuration; // 0x108
        int KeyCode; // 0x10c
        float MaxActivationDistance; // 0x110
        char pad_3[0xa];
        bool Enabled; // 0x11e
        bool RequiresLineOfSight; // 0x11f
        char pad_4[0x71e9f90];
        unsigned int VTableRva; // 0x71ea0b0
        char pad_5[0x11379e8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_6[0x1e2630];
        unsigned int TypeDescriptorRva; // 0x85040c8
        char pad_7[0x981618];
        uintptr_t Creator; // 0x8e856e0
    }; // sizeof = 8e856e8

    struct ProximityPromptService {
        char pad_0[0x71e9bb8];
        unsigned int VTableRva; // 0x71e9bb8
        char pad_1[0x11667b0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b3c58];
        unsigned int TypeDescriptorRva; // 0x8503fc0
        char pad_3[0x9814d0];
        uintptr_t Creator; // 0x8e85490
    }; // sizeof = 8e85498

    struct RBXtransport {
        char pad_0[0x3ff1210];
        uintptr_t ClientDestructor; // 0x3ff1210
        char pad_1[0x32308a0];
        uintptr_t ClientVTable; // 0x7221ab8
        char pad_2[0x6d1160];
        uintptr_t AppRTTI; // 0x78f2c20
        char pad_3[0x72cb0];
        uintptr_t ClientRtti; // 0x79658d8
    }; // sizeof = 79658e0

    struct RakNet {
        char pad_0[0x2d9cdc0];
        uintptr_t Startup; // 0x2d9cdc0
        char pad_1[0x23f8];
        uintptr_t Connect; // 0x2d9f1c0
        char pad_2[0x7c8];
        uintptr_t Shutdown; // 0x2d9f990
        char pad_3[0x1178];
        uintptr_t Send; // 0x2da0b10
        char pad_4[0x6e8];
        uintptr_t Receive; // 0x2da1200
        char pad_5[0x698];
        uintptr_t DeallocatePacket; // 0x2da18a0
        char pad_6[0x1ce2008];
        uintptr_t ConvertItemEnumToString; // 0x4a838b0
        char pad_7[0x2738d48];
        uintptr_t VTableRva; // 0x71bc600
    }; // sizeof = 71bc608

    struct Raycast {
        char pad_0[0x8];
        uintptr_t BoundDescName; // 0x8
        char pad_1[0xa0];
        uintptr_t RaycastBoundFn; // 0xb0
        char pad_2[0xd16e68];
        uintptr_t RaycastBoundFnRva; // 0xd16f20
        char pad_3[0x618];
        uintptr_t SphereCast; // 0xd17540
        char pad_4[0x79e4218];
        uintptr_t RaycastBoundDesc; // 0x86fb760
        uintptr_t RaycastDescriptorRva; // 0x86fb760
    }; // sizeof = 86fb770

    struct RbxAnalyticsService {
        char pad_0[0x714ca38];
        unsigned int VTableRva; // 0x714ca38
        char pad_1[0x1203930];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x128dc8];
        unsigned int TypeDescriptorRva; // 0x8479130
        char pad_3[0xa6e000];
        uintptr_t Creator; // 0x8ee7130
    }; // sizeof = 8ee7138

    struct RecommendationService {
        char pad_0[0x72a3ba8];
        unsigned int VTableRva; // 0x72a3ba8
        char pad_1[0x10ac7c0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1f74d8];
        unsigned int TypeDescriptorRva; // 0x8547840
        char pad_3[0xa1a870];
        uintptr_t Creator; // 0x8f620b0
    }; // sizeof = 8f620b8

    struct Reflection {
        uintptr_t TableStart; // 0x0
        uintptr_t TableEmpty; // 0x0
        uintptr_t TableEnd; // 0x8
        uintptr_t EntryValue; // 0x8
        uintptr_t TableStride; // 0x10
        char pad_0[0x19c];
        bool ClassDescCreatable; // 0x1c4
        char pad_1[0x8efb543];
        uintptr_t CreatorTable; // 0x8efb708
    }; // sizeof = 8efb710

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
        char pad_0[0x39780a0];
        uintptr_t OnServerEvent; // 0x39780a0
        char pad_1[0x48];
        uintptr_t OnClientEvent; // 0x39780f0
        char pad_2[0xf08];
        uintptr_t FireServer; // 0x3979000
        char pad_3[0x389ef08];
        unsigned int VTableRva; // 0x7217f10
        char pad_4[0x12f9260];
        unsigned int BaseClassRva; // 0x8511170
        char pad_5[0xec8];
        unsigned int TypeDescriptorRva; // 0x8512038
        char pad_6[0x91c208];
        uintptr_t InstanceArgumentMeta1; // 0x8e2e240
        char pad_7[0x56208];
        uintptr_t Creator; // 0x8e84450
        char pad_8[0x773a8];
        uintptr_t InstanceArgumentMeta0; // 0x8efb800
    }; // sizeof = 8efb808

    struct RemoteFunction {
        char pad_0[0x3a4b5b0];
        uintptr_t InvokeServer; // 0x3a4b5b0
        char pad_1[0x768];
        uintptr_t OnClientInvoke; // 0x3a4bd20
        char pad_2[0x37cbf40];
        unsigned int VTableRva; // 0x7217c68
        char pad_3[0x1109e30];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_4[0x1f04e8];
        unsigned int TypeDescriptorRva; // 0x8511f80
        char pad_5[0x972280];
        uintptr_t Creator; // 0x8e84200
    }; // sizeof = 8e84208

    struct RemoteSpy {
        char pad_0[0x7217f10];
        unsigned int RemoteEventVTableRva; // 0x7217f10
    }; // sizeof = 7217f10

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
        uintptr_t SkyValid; // 0x0
        uintptr_t LightingValid; // 0x0
        uintptr_t RenderValid; // 0x0
        uintptr_t DeviceD3D11; // 0x10
        uintptr_t VisualEngine; // 0x20
    }; // sizeof = 28

    struct ReplicatedFirst {
        char pad_0[0x71e8db8];
        unsigned int VTableRva; // 0x71e8db8
        char pad_1[0x11675b0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b3a18];
        unsigned int TypeDescriptorRva; // 0x8503d80
        char pad_3[0x97ffe0];
        uintptr_t Creator; // 0x8e83d60
    }; // sizeof = 8e83d68

    struct ReplicatedStorage {
        char pad_0[0x7253f28];
        unsigned int VTableRva; // 0x7253f28
        char pad_1[0x10fc440];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d95a0];
        unsigned int TypeDescriptorRva; // 0x8529908
        char pad_3[0x947128];
        uintptr_t Creator; // 0x8e70a30
    }; // sizeof = 8e70a38

    struct RigidConstraint {
        char pad_0[0x70e31c0];
        unsigned int VTableRva; // 0x70e31c0
        char pad_1[0x123ed18];
        unsigned int BaseClassRva; // 0x8321ed8
        char pad_2[0xf0930];
        unsigned int TypeDescriptorRva; // 0x8412808
        char pad_3[0xaa6ad8];
        uintptr_t Creator; // 0x8eb92e0
    }; // sizeof = 8eb92e8

    struct RobloxReplicatedStorage {
        char pad_0[0x72537b0];
        unsigned int VTableRva; // 0x72537b0
        char pad_1[0x10fcbb8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d9568];
        unsigned int TypeDescriptorRva; // 0x85298d0
        char pad_3[0x946f10];
        uintptr_t Creator; // 0x8e707e0
    }; // sizeof = 8e707e8

    struct RobloxServerStorage {
        char pad_0[0x7253518];
        unsigned int VTableRva; // 0x7253518
        char pad_1[0x10fce50];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d93f0];
        unsigned int TypeDescriptorRva; // 0x8529758
        char pad_3[0x946e38];
        uintptr_t Creator; // 0x8e70590
    }; // sizeof = 8e70598

    struct RobloxString {
        char pad_0[0xf];
        unsigned int SsoCapacity; // 0xf
        char pad_1[0x1];
        uintptr_t Size; // 0x10
    }; // sizeof = 18

    struct RtMessagingService {
        char pad_0[0x7183fd0];
        unsigned int VTableRva; // 0x7183fd0
        char pad_1[0x11cc398];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x160ef8];
        unsigned int TypeDescriptorRva; // 0x84b1260
        char pad_3[0xa17ad0];
        uintptr_t Creator; // 0x8ec8d30
    }; // sizeof = 8ec8d38

    struct RunService {
        char pad_0[0xd8];
        uintptr_t HeartbeatTask; // 0xd8
        char pad_1[0x7217658];
        unsigned int VTableRva; // 0x7217738
        char pad_2[0x1138c30];
        unsigned int BaseClassRva; // 0x8350368
        char pad_3[0x1c1b20];
        unsigned int TypeDescriptorRva; // 0x8511e88
    }; // sizeof = 8511e88

    struct RunningAverageItemDouble {
        char pad_0[0x71e0818];
        unsigned int VTableRva; // 0x71e0818
        char pad_1[0x11e5a50];
        unsigned int BaseClassRva; // 0x83c6268
        char pad_2[0x13c0b0];
        unsigned int TypeDescriptorRva; // 0x8502318
    }; // sizeof = 8502318

    struct RunningAverageItemInt {
        char pad_0[0x71e0098];
        unsigned int VTableRva; // 0x71e0098
        char pad_1[0x11e61d0];
        unsigned int BaseClassRva; // 0x83c6268
        char pad_2[0x13c390];
        unsigned int TypeDescriptorRva; // 0x85025f8
    }; // sizeof = 85025f8

    struct RuntimeContentService {
        char pad_0[0x7216bf8];
        unsigned int VTableRva; // 0x7216bf8
        char pad_1[0x1139770];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c1a00];
        unsigned int TypeDescriptorRva; // 0x8511d68
        char pad_3[0x970d18];
        uintptr_t Creator; // 0x8e82a80
    }; // sizeof = 8e82a88

    struct RuntimeScriptService {
        char pad_0[0x7122b38];
        unsigned int VTableRva; // 0x7122b38
        char pad_1[0x122d830];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xee718];
        unsigned int TypeDescriptorRva; // 0x843ea80
    }; // sizeof = 843ea80

    struct SafetyService {
        char pad_0[0x71a1818];
        unsigned int VTableRva; // 0x71a1818
        char pad_1[0x11aeb50];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x174f58];
        unsigned int TypeDescriptorRva; // 0x84c52c0
        char pad_3[0xa035c0];
        uintptr_t Creator; // 0x8ec8880
    }; // sizeof = 8ec8888

    struct ScreenGui {
        char pad_0[0x72734e0];
        unsigned int VTableRva; // 0x72734e0
        char pad_1[0x11ffe30];
        unsigned int BaseClassRva; // 0x8473310
        char pad_2[0xbc568];
        unsigned int TypeDescriptorRva; // 0x852f878
        char pad_3[0x931438];
        uintptr_t Creator; // 0x8e60cb0
    }; // sizeof = 8e60cb8

    struct ScreenshotHud {
        char pad_0[0x71e7498];
        unsigned int VTableRva; // 0x71e7498
        char pad_1[0x113a600];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1e1da0];
        unsigned int TypeDescriptorRva; // 0x8503838
    }; // sizeof = 8503838

    struct Script {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xc0];
        uintptr_t ByteCode; // 0x178
        char pad_2[0x8];
        string Hash; // 0x188
        char pad_3[0x7199800];
        unsigned int VTableRva; // 0x7199988
        char pad_4[0x13261a8];
        unsigned int BaseClassRva; // 0x84bfb30
        char pad_5[0x510];
        unsigned int TypeDescriptorRva; // 0x84c0040
        char pad_6[0xa07c60];
        uintptr_t Creator; // 0x8ec7ca0
    }; // sizeof = 8ec7ca8

    struct ScriptContext {
        char pad_0[0x858];
        uintptr_t VmWrapper; // 0x858
        char pad_1[0x1fb5c40];
        uintptr_t Resume; // 0x1fb64a0
        char pad_2[0x51e24b0];
        uintptr_t VTable; // 0x7198958
        unsigned int VTableRva; // 0x7198958
        char pad_3[0x11b7a08];
        unsigned int BaseClassRva; // 0x8350368
        char pad_4[0x16f8d0];
        unsigned int TypeDescriptorRva; // 0x84bfc38
        char pad_5[0xa089f8];
        uintptr_t Creator; // 0x8ec8630
    }; // sizeof = 8ec8638

    struct ScriptProfilerService {
        char pad_0[0x7199f88];
        unsigned int VTableRva; // 0x7199f88
        char pad_1[0x11b63e0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x16fdb8];
        unsigned int TypeDescriptorRva; // 0x84c0120
        char pad_3[0xa07dd0];
        uintptr_t Creator; // 0x8ec7ef0
    }; // sizeof = 8ec7ef8

    struct ScriptRegistrationService {
        char pad_0[0x71993a0];
        unsigned int VTableRva; // 0x71993a0
        char pad_1[0x11b6fc8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x16fca0];
        unsigned int TypeDescriptorRva; // 0x84c0008
        char pad_3[0xa07a48];
        uintptr_t Creator; // 0x8ec7a50
    }; // sizeof = 8ec7a58

    struct ScriptService {
        char pad_0[0x7120ae8];
        unsigned int VTableRva; // 0x7120ae8
        char pad_1[0x122f880];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xeb018];
        unsigned int TypeDescriptorRva; // 0x843b380
    }; // sizeof = 843b380

    struct ScrollingFrame {
        char pad_0[0x7271640];
        unsigned int VTableRva; // 0x7271640
        char pad_1[0x12b1a10];
        unsigned int BaseClassRva; // 0x8523050
        char pad_2[0xc628];
        unsigned int TypeDescriptorRva; // 0x852f678
        char pad_3[0x9313e8];
        uintptr_t Creator; // 0x8e60a60
    }; // sizeof = 8e60a68

    struct Seat {
        char pad_0[0x200];
        uintptr_t Occupant; // 0x200
        char pad_1[0x70e04b8];
        unsigned int VTableRva; // 0x70e06c0
        char pad_2[0x1331938];
        unsigned int BaseClassRva; // 0x8411ff8
        char pad_3[0x4b8];
        unsigned int TypeDescriptorRva; // 0x84124b0
        char pad_4[0xaa5d60];
        uintptr_t Creator; // 0x8eb8210
    }; // sizeof = 8eb8218

    struct Selection {
        char pad_0[0x71cd970];
        unsigned int VTableRva; // 0x71cd970
        char pad_1[0x1159b98];
        unsigned int TypeDescriptorRva; // 0x8327508
        char pad_2[0x28e60];
        unsigned int BaseClassRva; // 0x8350368
    }; // sizeof = 8350368

    struct ServiceProvider {
        char pad_0[0x71be7a8];
        unsigned int VTableRva; // 0x71be7a8
        char pad_1[0x11632f0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x3bc0];
        unsigned int TypeDescriptorRva; // 0x8325658
    }; // sizeof = 8325658

    struct SessionService {
        char pad_0[0x704c7d0];
        unsigned int VTableRva; // 0x704c7d0
        char pad_1[0x1303b98];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x3440];
        unsigned int TypeDescriptorRva; // 0x83537a8
        char pad_3[0xb07528];
        uintptr_t Creator; // 0x8e5acd0
    }; // sizeof = 8e5acd8

    struct SharedTableRegistry {
        char pad_0[0x7198ea8];
        unsigned int VTableRva; // 0x7198ea8
        char pad_1[0x11b74c0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x16fb70];
        unsigned int TypeDescriptorRva; // 0x84bfed8
        char pad_3[0xa07448];
        uintptr_t Creator; // 0x8ec7320
    }; // sizeof = 8ec7328

    struct Shirt {
        char pad_0[0x7182810];
        unsigned int VTableRva; // 0x7182810
        char pad_1[0x132e4b8];
        unsigned int TypeDescriptorRva; // 0x84b0cc8
        char pad_2[0x2e8];
        unsigned int BaseClassRva; // 0x84b0fb0
        char pad_3[0xa15ed0];
        uintptr_t Creator; // 0x8ec6e80
    }; // sizeof = 8ec6e88

    struct Signals {
        char pad_0[0xf8];
        uintptr_t FireMouseClick; // 0xf8
        uintptr_t FireRightMouseClick; // 0x100
        uintptr_t FireMouseHoverEnter; // 0x108
        uintptr_t FireMouseHoverLeave; // 0x110
        char pad_1[0x1eaf5c8];
        uintptr_t Disconnect; // 0x1eaf6e0
        char pad_2[0x22b6198];
        uintptr_t IsLegalSendEvent; // 0x4165880
    }; // sizeof = 4165888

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
        char pad_9[0x3ccf1e8];
        uintptr_t DrawSkyEnv; // 0x3ccf420
        char pad_10[0x3575258];
        unsigned int VTableRva; // 0x7244680
        char pad_11[0x10dd418];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_12[0x204480];
        unsigned int TypeDescriptorRva; // 0x8525f18
        char pad_13[0x95a558];
        uintptr_t Creator; // 0x8e80470
    }; // sizeof = 8e80478

    struct SlimAnimationReplicationService {
        char pad_0[0x71e3598];
        unsigned int VTableRva; // 0x71e3598
        char pad_1[0x116cdd0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b2c18];
        unsigned int TypeDescriptorRva; // 0x8502f80
        char pad_3[0x97d000];
        uintptr_t Creator; // 0x8e7ff80
    }; // sizeof = 8e7ff88

    struct SlimContentProvider {
        char pad_0[0x714b858];
        unsigned int VTableRva; // 0x714b858
        char pad_1[0x132cb30];
        unsigned int BaseClassRva; // 0x8478388
        char pad_2[0xd8];
        unsigned int TypeDescriptorRva; // 0x8478460
        char pad_3[0xa6e5e0];
        uintptr_t Creator; // 0x8ee6a40
    }; // sizeof = 8ee6a48

    struct SlimReplicationService {
        char pad_0[0x71e2bc8];
        unsigned int VTableRva; // 0x71e2bc8
        char pad_1[0x116d7a0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b2968];
        unsigned int TypeDescriptorRva; // 0x8502cd0
        char pad_3[0x97ce10];
        uintptr_t Creator; // 0x8e7fae0
    }; // sizeof = 8e7fae8

    struct SmoothClusterGeometry {
        char pad_0[0x48];
        uintptr_t GridOld; // 0x48
        char pad_1[0x58];
        uintptr_t Regions; // 0xa8
        uintptr_t RegionCount; // 0xb0
    }; // sizeof = b8

    struct Snap {
        char pad_0[0x70f2b98];
        unsigned int VTableRva; // 0x70f2b98
        char pad_1[0x13217c8];
        unsigned int TypeDescriptorRva; // 0x8414360
        char pad_2[0x2a8];
        unsigned int BaseClassRva; // 0x8414608
        char pad_3[0xaa3218];
        uintptr_t Creator; // 0x8eb7820
    }; // sizeof = 8eb7828

    struct SocialService {
        char pad_0[0x72162d8];
        unsigned int VTableRva; // 0x72162d8
        char pad_1[0x113a090];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c1720];
        unsigned int TypeDescriptorRva; // 0x8511a88
        char pad_3[0x96d718];
        uintptr_t Creator; // 0x8e7f1a0
    }; // sizeof = 8e7f1a8

    struct SolidModelContentProvider {
        char pad_0[0x71e19d8];
        unsigned int VTableRva; // 0x71e19d8
        char pad_1[0x12969b0];
        unsigned int BaseClassRva; // 0x8478388
        char pad_2[0x8a4a8];
        unsigned int TypeDescriptorRva; // 0x8502830
    }; // sizeof = 8502830

    struct Sound {
        char pad_0[0xb0];
        string SoundId; // 0xb0
        char pad_1[0x20];
        uintptr_t SoundGroup; // 0xd0
        char pad_2[0x24];
        float PlaybackSpeed; // 0xfc
        float RollOffMaxDistance; // 0x100
        float RollOffMinDistance; // 0x104
        char pad_3[0x8];
        float Volume; // 0x110
        char pad_4[0x1];
        bool Looped; // 0x115
        char pad_5[0x2];
        bool IsPlaying; // 0x118
        char pad_6[0x72850e7];
        unsigned int VTableRva; // 0x7285200
        char pad_7[0x109c898];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_8[0x217d20];
        unsigned int TypeDescriptorRva; // 0x85397b8
        char pad_9[0x98cd28];
        uintptr_t Creator; // 0x8ec64e0
    }; // sizeof = 8ec64e8

    struct SoundGroup {
        char pad_0[0x7289930];
        unsigned int VTableRva; // 0x7289930
        char pad_1[0x1098168];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x218550];
        unsigned int TypeDescriptorRva; // 0x8539fe8
        char pad_3[0x98c7a8];
        uintptr_t Creator; // 0x8ec6790
    }; // sizeof = 8ec6798

    struct SoundService {
        char pad_0[0x72849a8];
        unsigned int VTableRva; // 0x72849a8
        char pad_1[0x10cb9c0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1e9010];
        unsigned int TypeDescriptorRva; // 0x8539378
        char pad_3[0x945908];
        uintptr_t Creator; // 0x8e7ec80
    }; // sizeof = 8e7ec88

    struct SpawnLocation {
        char pad_0[0x1d0];
        int ForcefieldDuration; // 0x1d0
        int TeamColor; // 0x1d4
        bool AllowTeamChangeOnTouch; // 0x1d8
        bool Enabled; // 0x1d9
        bool Neutral; // 0x1da
        char pad_1[0x70dd195];
        unsigned int VTableRva; // 0x70dd370
        char pad_2[0x1334c88];
        unsigned int BaseClassRva; // 0x8411ff8
        char pad_3[0x20];
        unsigned int TypeDescriptorRva; // 0x8412018
        char pad_4[0xaa55b8];
        uintptr_t Creator; // 0x8eb75d0
    }; // sizeof = 8eb75d8

    struct SpawnerService {
        char pad_0[0x70dcd30];
        unsigned int VTableRva; // 0x70dcd30
        char pad_1[0x1273638];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0xc1ab0];
        unsigned int TypeDescriptorRva; // 0x8411e18
    }; // sizeof = 8411e18

    struct SpecialMesh {
        char pad_0[0xa0];
        Vector3 Offset; // 0xa0
        Vector3 Scale; // 0xac
        char pad_1[0x28];
        string MeshId; // 0xe0
        char pad_2[0x7225e10];
        unsigned int VTableRva; // 0x7225ef0
        char pad_3[0x12f7540];
        unsigned int TypeDescriptorRva; // 0x851d430
        char pad_4[0x80];
        unsigned int BaseClassRva; // 0x851d4b0
        char pad_5[0x94c190];
        uintptr_t Creator; // 0x8e69640
    }; // sizeof = 8e69648

    struct StarterCharacterScripts {
        char pad_0[0x724f840];
        unsigned int VTableRva; // 0x724f840
        char pad_1[0x12d8b98];
        unsigned int TypeDescriptorRva; // 0x85283d8
        char pad_2[0x70];
        unsigned int BaseClassRva; // 0x8528448
        char pad_3[0x955a38];
        uintptr_t Creator; // 0x8e7de80
    }; // sizeof = 8e7de88

    struct StarterGear {
        char pad_0[0x7243308];
        unsigned int VTableRva; // 0x7243308
        char pad_1[0x10de790];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x204200];
        unsigned int TypeDescriptorRva; // 0x8525c98
        char pad_3[0x957f98];
        uintptr_t Creator; // 0x8e7dc30
    }; // sizeof = 8e7dc38

    struct StarterGui {
        char pad_0[0x7271100];
        unsigned int VTableRva; // 0x7271100
        char pad_1[0x12be208];
        unsigned int BaseClassRva; // 0x852f308
        char pad_2[0x148];
        unsigned int TypeDescriptorRva; // 0x852f450
    }; // sizeof = 852f450

    struct StarterPack {
        char pad_0[0x7243878];
        unsigned int VTableRva; // 0x7243878
        char pad_1[0x110caf0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d5900];
        unsigned int TypeDescriptorRva; // 0x8525c68
    }; // sizeof = 8525c68

    struct StarterPlayer {
        char pad_0[0x7250008];
        unsigned int VTableRva; // 0x7250008
        char pad_1[0x1100360];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d82f8];
        unsigned int TypeDescriptorRva; // 0x8528660
        char pad_3[0x945130];
        uintptr_t Creator; // 0x8e6d790
    }; // sizeof = 8e6d798

    struct StarterPlayerScripts {
        char pad_0[0x724faa8];
        unsigned int VTableRva; // 0x724faa8
        char pad_1[0x10d1ff0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x2069b0];
        unsigned int TypeDescriptorRva; // 0x8528448
        char pad_3[0x9450f8];
        uintptr_t Creator; // 0x8e6d540
    }; // sizeof = 8e6d548

    struct Stats {
        char pad_0[0x71dfe20];
        unsigned int VTableRva; // 0x71dfe20
        char pad_1[0x1170548];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b1e50];
        unsigned int TypeDescriptorRva; // 0x85021b8
    }; // sizeof = 85021b8

    struct StatsItem {
        char pad_0[0x98];
        double Value; // 0x98
        char pad_1[0x720b880];
        unsigned int VTableRva; // 0x720b920
        char pad_2[0x11ba948];
        unsigned int BaseClassRva; // 0x83c6268
        char pad_3[0x146118];
        unsigned int TypeDescriptorRva; // 0x850c380
    }; // sizeof = 850c380

    struct Status {
        char pad_0[0x7181508];
        unsigned int VTableRva; // 0x7181508
        char pad_1[0x127fca8];
        unsigned int BaseClassRva; // 0x84011b0
        char pad_2[0xafa08];
        unsigned int TypeDescriptorRva; // 0x84b0bb8
        char pad_3[0xa15238];
        uintptr_t Creator; // 0x8ec5df0
    }; // sizeof = 8ec5df8

    struct StringValue {
        char pad_0[0x725a3a8];
        unsigned int VTableRva; // 0x725a3a8
        char pad_1[0x1159c90];
        unsigned int BaseClassRva; // 0x83b4038
        char pad_2[0x1774b8];
        unsigned int TypeDescriptorRva; // 0x852b4f0
        char pad_3[0x986860];
        uintptr_t Creator; // 0x8eb1d50
    }; // sizeof = 8eb1d58

    struct StudioData {
        char pad_0[0x71de9c8];
        unsigned int VTableRva; // 0x71de9c8
        char pad_1[0x11719a0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b1dd0];
        unsigned int TypeDescriptorRva; // 0x8502138
        char pad_3[0x97b188];
        uintptr_t Creator; // 0x8e7d2c0
    }; // sizeof = 8e7d2c8

    struct StyleLink {
        char pad_0[0x716c2f0];
        unsigned int VTableRva; // 0x716c2f0
        char pad_1[0x11b57a8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x182180];
        unsigned int TypeDescriptorRva; // 0x84a3c18
        char pad_3[0xa4bdc8];
        uintptr_t Creator; // 0x8eef9e0
    }; // sizeof = 8eef9e8

    struct StyleRule {
        char pad_0[0x716bdc0];
        unsigned int VTableRva; // 0x716bdc0
        char pad_1[0x1337bf8];
        unsigned int BaseClassRva; // 0x84a39b8
        char pad_2[0x1a0];
        unsigned int TypeDescriptorRva; // 0x84a3b58
        char pad_3[0xa4bc38];
        uintptr_t Creator; // 0x8eef790
    }; // sizeof = 8eef798

    struct StyleSheet {
        char pad_0[0x716bb48];
        unsigned int VTableRva; // 0x716bb48
        char pad_1[0x1337e08];
        unsigned int TypeDescriptorRva; // 0x84a3950
        char pad_2[0x68];
        unsigned int BaseClassRva; // 0x84a39b8
        char pad_3[0xa4bb88];
        uintptr_t Creator; // 0x8eef540
    }; // sizeof = 8eef548

    struct StylingService {
        char pad_0[0x716b630];
        unsigned int VTableRva; // 0x716b630
        char pad_1[0x11e4d38];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x153290];
        unsigned int TypeDescriptorRva; // 0x84a35f8
        char pad_3[0xa4bcd8];
        uintptr_t Creator; // 0x8eef2d0
    }; // sizeof = 8eef2d8

    struct SunRaysEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Intensity; // 0xa0
        float Spread; // 0xa4
        char pad_2[0x71cb918];
        unsigned int VTableRva; // 0x71cb9c0
        char pad_3[0x1332f38];
        unsigned int TypeDescriptorRva; // 0x84fe8f8
        char pad_4[0xb0];
        unsigned int BaseClassRva; // 0x84fe9a8
        char pad_5[0x9697c8];
        uintptr_t Creator; // 0x8e68170
    }; // sizeof = 8e68178

    struct SurfaceAppearance {
        char pad_0[0xb0];
        string ColorMap; // 0xb0
        char pad_1[0x30];
        string EmissiveMaskContent; // 0xe0
        char pad_2[0x30];
        string MetalnessMap; // 0x110
        char pad_3[0x30];
        string NormalMap; // 0x140
        char pad_4[0x30];
        string RoughnessMap; // 0x170
        char pad_5[0x50];
        Color3 Color; // 0x1c0
        char pad_6[0xc];
        Color3 EmissiveTint; // 0x1cc
        char pad_7[0xc];
        int AlphaMode; // 0x1d8
        float EmissiveStrength; // 0x1dc
        char pad_8[0x71de558];
        unsigned int VTableRva; // 0x71de738
        char pad_9[0x1143360];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_10[0x1e0610];
        unsigned int TypeDescriptorRva; // 0x85020a8
        char pad_11[0x97afc8];
        uintptr_t Creator; // 0x8e7d070
    }; // sizeof = 8e7d078

    struct Task {
        char pad_0[0x20730d0];
        uintptr_t Synchronize; // 0x20730d0
        char pad_1[0x558];
        uintptr_t Desynchronize; // 0x2073630
        char pad_2[0x1a28];
        uintptr_t Wait; // 0x2075060
    }; // sizeof = 2075068

    struct TaskScheduler {
        char pad_0[0x18];
        string JobName; // 0x18
        char pad_1[0xb0];
        uintptr_t JobStart; // 0xc8
        uintptr_t JobEnd; // 0xd0
        char pad_2[0x8e7c898];
        uintptr_t Creator; // 0x8e7c970
        char pad_3[0x9b0e0];
        uintptr_t Pointer; // 0x8f17a58
    }; // sizeof = 8f17a60

    struct Team {
        char pad_0[0xa0];
        int BrickColor; // 0xa0
        char pad_1[0x71dc68c];
        unsigned int VTableRva; // 0x71dc730
        char pad_2[0x1145368];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_3[0x1e0178];
        unsigned int TypeDescriptorRva; // 0x8501c10
        char pad_4[0x97a8c0];
        uintptr_t Creator; // 0x8e7c4d0
    }; // sizeof = 8e7c4d8

    struct Teams {
        char pad_0[0x71dbf70];
        unsigned int VTableRva; // 0x71dbf70
        char pad_1[0x11743f8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b1520];
        unsigned int TypeDescriptorRva; // 0x8501888
        char pad_3[0x97a9f8];
        uintptr_t Creator; // 0x8e7c280
    }; // sizeof = 8e7c288

    struct TechniqueArray {
        char pad_0[0x8];
        uintptr_t EndOffset; // 0x8
        char pad_1[0x78];
        uintptr_t EntryStride; // 0x88
    }; // sizeof = 90

    struct TelemetryService {
        char pad_0[0x72be5b0];
        unsigned int VTableRva; // 0x72be5b0
        char pad_1[0x1091db8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x20e048];
        unsigned int TypeDescriptorRva; // 0x855e3b0
        char pad_3[0xa484d0];
        uintptr_t Creator; // 0x8fa6880
    }; // sizeof = 8fa6888

    struct TeleportService {
        char pad_0[0x72131f8];
        unsigned int VTableRva; // 0x72131f8
        char pad_1[0x113d170];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c0d20];
        unsigned int TypeDescriptorRva; // 0x8511088
    }; // sizeof = 8511088

    struct TemporaryCageMeshProvider {
        char pad_0[0x7180f70];
        unsigned int VTableRva; // 0x7180f70
        char pad_1[0x11cf3f8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x160648];
        unsigned int TypeDescriptorRva; // 0x84b09b0
    }; // sizeof = 84b09b0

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
        char pad_3[0x2b8];
        uintptr_t MaterialColors; // 0x4a8
        char pad_4[0x7214198];
        unsigned int VTableRva; // 0x7214648
        char pad_5[0x110de00];
        unsigned int BaseClassRva; // 0x8322448
        char pad_6[0x1ef120];
        unsigned int TypeDescriptorRva; // 0x8511568
        char pad_7[0x963478];
        uintptr_t Creator; // 0x8e749e0
    }; // sizeof = 8e749e8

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
        char pad_4[0x8ada0a0];
        uintptr_t SharedRowsRva; // 0x8ada2e0
    }; // sizeof = 8ada2e8

    struct TestService {
        char pad_0[0x72155c8];
        unsigned int VTableRva; // 0x72155c8
        char pad_1[0x113ada0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1c15e0];
        unsigned int TypeDescriptorRva; // 0x8511948
        char pad_3[0x969198];
        uintptr_t Creator; // 0x8e7aae0
    }; // sizeof = 8e7aae8

    struct TextBox {
        char pad_0[0x7261688];
        unsigned int VTableRva; // 0x7261688
        char pad_1[0x12c19c8];
        unsigned int BaseClassRva; // 0x8523050
        char pad_2[0xa320];
        unsigned int TypeDescriptorRva; // 0x852d370
        char pad_3[0x932ab0];
        uintptr_t Creator; // 0x8e5fe20
    }; // sizeof = 8e5fe28

    struct TextBoxService {
        char pad_0[0x71db388];
        unsigned int VTableRva; // 0x71db388
        char pad_1[0x1174fe0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b1170];
        unsigned int TypeDescriptorRva; // 0x85014d8
        char pad_3[0x979168];
        uintptr_t Creator; // 0x8e7a640
    }; // sizeof = 8e7a648

    struct TextButton {
        char pad_0[0x6ac];
        bool AutoButtonColor; // 0x6ac
        bool Modal; // 0x6ad
        bool Selected; // 0x6ae
        char pad_1[0x601];
        unknown ContentText; // 0xcb0
        char pad_2[0x60];
        unknown LocalizedText; // 0xd10
        char pad_3[0x20];
        unknown Text; // 0xd30
        char pad_4[0x30];
        Color3 TextColor3; // 0xd60
        char pad_5[0xc];
        Color3 TextStrokeColor3; // 0xd6c
        char pad_6[0xc];
        float LineHeight; // 0xd78
        int MaxVisibleGraphemes; // 0xd7c
        unknown TextDirection; // 0xd80
        char pad_7[0x4];
        unknown TextSize; // 0xd84
        char pad_8[0x4];
        float TextStrokeTransparency; // 0xd88
        float TextTransparency; // 0xd8c
        unknown TextTruncate; // 0xd90
        char pad_9[0x4];
        unknown TextXAlignment; // 0xd94
        char pad_10[0x4];
        unknown TextYAlignment; // 0xd98
        char pad_11[0x5];
        unknown RichText; // 0xd9d
        char pad_12[0x2];
        unknown TextScaled; // 0xd9f
        char pad_13[0x1];
        bool TextWrapped; // 0xda0
        char pad_14[0x726ce87];
        unsigned int VTableRva; // 0x726dc28
        char pad_15[0x12c1490];
        unsigned int TypeDescriptorRva; // 0x852f0b8
        char pad_16[0x100];
        unsigned int BaseClassRva; // 0x852f1b8
        char pad_17[0x930a18];
        uintptr_t Creator; // 0x8e5fbd0
    }; // sizeof = 8e5fbd8

    struct TextChannel {
        char pad_0[0x72b01b0];
        unsigned int VTableRva; // 0x72b01b0
        char pad_1[0x10718e8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x22ccd0];
        unsigned int TypeDescriptorRva; // 0x854e768
        char pad_3[0x976f38];
        uintptr_t Creator; // 0x8ec56a0
    }; // sizeof = 8ec56a8

    struct TextChatCommand {
        char pad_0[0x72aece8];
        unsigned int VTableRva; // 0x72aece8
        char pad_1[0x1072db0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x22cb50];
        unsigned int TypeDescriptorRva; // 0x854e5e8
        char pad_3[0x976bc8];
        uintptr_t Creator; // 0x8ec51b0
    }; // sizeof = 8ec51b8

    struct TextChatConfigurations {
        char pad_0[0x711d210];
        unsigned int VTableRva; // 0x711d210
        char pad_1[0x1204888];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x115e00];
        unsigned int TypeDescriptorRva; // 0x8437898
        char pad_3[0xa8d6c8];
        uintptr_t Creator; // 0x8ec4f60
    }; // sizeof = 8ec4f68

    struct TextChatService {
        char pad_0[0x72ac2d8];
        unsigned int VTableRva; // 0x72ac2d8
        char pad_1[0x10a4090];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1fd888];
        unsigned int TypeDescriptorRva; // 0x854dbf0
        char pad_3[0x976b40];
        uintptr_t Creator; // 0x8ec4730
    }; // sizeof = 8ec4738

    struct TextLabel {
        char pad_0[0xa30];
        unknown ContentText; // 0xa30
        char pad_1[0x60];
        unknown LocalizedText; // 0xa90
        char pad_2[0x20];
        unknown Text; // 0xab0
        char pad_3[0x30];
        Color3 TextColor3; // 0xae0
        char pad_4[0xc];
        Color3 TextStrokeColor3; // 0xaec
        char pad_5[0xc];
        float LineHeight; // 0xaf8
        unknown MaxVisibleGraphemes; // 0xafc
        char pad_6[0x4];
        int TextDirection; // 0xb00
        unknown TextSize; // 0xb04
        char pad_7[0x4];
        float TextStrokeTransparency; // 0xb08
        float TextTransparency; // 0xb0c
        unknown TextTruncate; // 0xb10
        char pad_8[0x4];
        unknown TextXAlignment; // 0xb14
        char pad_9[0x4];
        unknown TextYAlignment; // 0xb18
        char pad_10[0x5];
        bool RichText; // 0xb1d
        char pad_11[0x1];
        bool TextScaled; // 0xb1f
        bool TextWrapped; // 0xb20
        char pad_12[0x7262d6f];
        unsigned int VTableRva; // 0x7263890
        char pad_13[0x12c9cf8];
        unsigned int TypeDescriptorRva; // 0x852d588
        char pad_14[0xe8];
        unsigned int BaseClassRva; // 0x852d670
        char pad_15[0x931e20];
        uintptr_t Creator; // 0x8e5f490
    }; // sizeof = 8e5f498

    struct TextService {
        char pad_0[0x726d900];
        unsigned int VTableRva; // 0x726d900
        char pad_1[0x10e2a68];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1de8e8];
        unsigned int TypeDescriptorRva; // 0x852ec50
    }; // sizeof = 852ec50

    struct TextSource {
        char pad_0[0x72ab398];
        unsigned int VTableRva; // 0x72ab398
        char pad_1[0x1076700];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x5ad0];
        unsigned int TypeDescriptorRva; // 0x8327568
        char pad_3[0xb9cf78];
        uintptr_t Creator; // 0x8ec44e0
    }; // sizeof = 8ec44e8

    struct Texture {
        char pad_0[0x72408e0];
        unsigned int VTableRva; // 0x72408e0
        char pad_1[0x12e4f88];
        unsigned int TypeDescriptorRva; // 0x8525868
        char pad_2[0x78];
        unsigned int BaseClassRva; // 0x85258e0
        char pad_3[0x954670];
        uintptr_t Creator; // 0x8e79f50
    }; // sizeof = 8e79f58

    struct Textures {
        char pad_0[0x1c8];
        string Decal_Texture; // 0x1c8
        string Texture_Texture; // 0x1c8
    }; // sizeof = 1c8

    struct ThirdPartyUserService {
        char pad_0[0x72259b0];
        unsigned int VTableRva; // 0x72259b0
        char pad_1[0x112a9b8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1ccfb0];
        unsigned int TypeDescriptorRva; // 0x851d318
    }; // sizeof = 851d318

    struct TimerService {
        char pad_0[0x71da4a8];
        unsigned int VTableRva; // 0x71da4a8
        char pad_1[0x1175ec0];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b0f40];
        unsigned int TypeDescriptorRva; // 0x85012a8
        char pad_3[0x9787f8];
        uintptr_t Creator; // 0x8e79aa0
    }; // sizeof = 8e79aa8

    struct Tool {
        char pad_0[0x350];
        string TextureId; // 0x350
        char pad_1[0x108];
        string Tooltip; // 0x458
        char pad_2[0x44];
        Vector3 Grip; // 0x49c
        bool CanBeDropped; // 0x4a8
        bool Enabled; // 0x4a9
        bool ManualActivationOnly; // 0x4aa
        bool RequiresHandle; // 0x4ab
        char pad_3[0x355f9d4];
        uintptr_t Activate; // 0x355fe80
        char pad_4[0xa8];
        uintptr_t Deactivate; // 0x355ff30
        char pad_5[0x3c79fc8];
        unsigned int VTableRva; // 0x71d9f00
        char pad_6[0x12276e8];
        unsigned int BaseClassRva; // 0x84015e8
        char pad_7[0xffbf8];
        unsigned int TypeDescriptorRva; // 0x85011e0
        char pad_8[0x978650];
        uintptr_t Creator; // 0x8e79830
    }; // sizeof = 8e79838

    struct TotalCountTimeIntervalItem {
        char pad_0[0x71e0318];
        unsigned int VTableRva; // 0x71e0318
        char pad_1[0x11e5f50];
        unsigned int BaseClassRva; // 0x83c6268
        char pad_2[0x13c190];
        unsigned int TypeDescriptorRva; // 0x85023f8
    }; // sizeof = 85023f8

    struct TouchInputService {
        char pad_0[0x722da08];
        unsigned int VTableRva; // 0x722da08
        char pad_1[0x1122960];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1cf2a8];
        unsigned int TypeDescriptorRva; // 0x851f610
    }; // sizeof = 851f610

    struct TouchTransmitter {
        char pad_0[0x722eee0];
        unsigned int VTableRva; // 0x722eee0
        char pad_1[0x10f2bb8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x1fde88];
        unsigned int TypeDescriptorRva; // 0x851f920
        char pad_3[0x959a70];
        uintptr_t Creator; // 0x8e79390
    }; // sizeof = 8e79398

    struct TraceRouteService {
        char pad_0[0x72a2700];
        unsigned int VTableRva; // 0x72a2700
        char pad_1[0x10adc68];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1f5f28];
        unsigned int TypeDescriptorRva; // 0x8546290
        char pad_3[0xa1db30];
        uintptr_t Creator; // 0x8f63dc0
    }; // sizeof = 8f63dc8

    struct TrackerLodController {
        char pad_0[0x7180ce0];
        unsigned int VTableRva; // 0x7180ce0
        char pad_1[0x11a0db8];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x18edb0];
        unsigned int TypeDescriptorRva; // 0x84b0848
    }; // sizeof = 84b0848

    struct TriangleMesh {
        char pad_0[0x20];
        uintptr_t Data; // 0x20
    }; // sizeof = 28

    struct TriangleMeshPart {
        char pad_0[0x70d9f40];
        unsigned int VTableRva; // 0x70d9f40
        char pad_1[0x1248508];
        unsigned int BaseClassRva; // 0x8322448
        char pad_2[0xef408];
        unsigned int TypeDescriptorRva; // 0x8411850
    }; // sizeof = 8411850

    struct TweenService {
        char pad_0[0x72b0840];
        unsigned int VTableRva; // 0x72b0840
        char pad_1[0x109fb28];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1fe4a8];
        unsigned int TypeDescriptorRva; // 0x854e810
    }; // sizeof = 854e810

    struct UIAspectRatioConstraint {
        char pad_0[0x726c7d0];
        unsigned int VTableRva; // 0x726c7d0
        char pad_1[0x12c1820];
        unsigned int BaseClassRva; // 0x852dff0
        char pad_2[0xb00];
        unsigned int TypeDescriptorRva; // 0x852eaf0
        char pad_3[0x9304b0];
        uintptr_t Creator; // 0x8e5efa0
    }; // sizeof = 8e5efa8

    struct UIBase {
        char pad_0[0x726c058];
        unsigned int VTableRva; // 0x726c058
        char pad_1[0x10b5a40];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x20c530];
        unsigned int TypeDescriptorRva; // 0x852dfc8
    }; // sizeof = 852dfc8

    struct UIComponent {
        char pad_0[0x726b688];
        unsigned int VTableRva; // 0x726b688
        char pad_1[0x12c2940];
        unsigned int BaseClassRva; // 0x852dfc8
        char pad_2[0xa8];
        unsigned int TypeDescriptorRva; // 0x852e070
    }; // sizeof = 852e070

    struct UIConstraint {
        char pad_0[0x726b190];
        unsigned int VTableRva; // 0x726b190
        char pad_1[0x12c2e60];
        unsigned int TypeDescriptorRva; // 0x852dff0
        char pad_2[0x80];
        unsigned int BaseClassRva; // 0x852e070
    }; // sizeof = 852e070

    struct UICorner {
        char pad_0[0x726af18];
        unsigned int VTableRva; // 0x726af18
        char pad_1[0x12c3158];
        unsigned int BaseClassRva; // 0x852e070
        char pad_2[0x9b0];
        unsigned int TypeDescriptorRva; // 0x852ea20
        char pad_3[0x92f9c0];
        uintptr_t Creator; // 0x8e5e3e0
    }; // sizeof = 8e5e3e8

    struct UIDragDetectorService {
        char pad_0[0x7298650];
        unsigned int VTableRva; // 0x7298650
        char pad_1[0x10b7d18];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1ef888];
        unsigned int TypeDescriptorRva; // 0x853fbf0
        char pad_3[0x91e2b0];
        uintptr_t Creator; // 0x8e5dea0
    }; // sizeof = 8e5dea8

    struct UIFlexItem {
        char pad_0[0x726a7a0];
        unsigned int VTableRva; // 0x726a7a0
        char pad_1[0x12c38d0];
        unsigned int BaseClassRva; // 0x852e070
        char pad_2[0x930];
        unsigned int TypeDescriptorRva; // 0x852e9a0
        char pad_3[0x92f2b0];
        uintptr_t Creator; // 0x8e5dc50
    }; // sizeof = 8e5dc58

    struct UIGradient {
        char pad_0[0x726a528];
        unsigned int VTableRva; // 0x726a528
        char pad_1[0x12c3b48];
        unsigned int BaseClassRva; // 0x852e070
        char pad_2[0x880];
        unsigned int TypeDescriptorRva; // 0x852e8f0
        char pad_3[0x92f110];
        uintptr_t Creator; // 0x8e5da00
    }; // sizeof = 8e5da08

    struct UIGridLayout {
        char pad_0[0x726a008];
        unsigned int VTableRva; // 0x726a008
        char pad_1[0x12c4298];
        unsigned int BaseClassRva; // 0x852e2a0
        char pad_2[0x5a8];
        unsigned int TypeDescriptorRva; // 0x852e848
        char pad_3[0x92ef68];
        uintptr_t Creator; // 0x8e5d7b0
    }; // sizeof = 8e5d7b8

    struct UIGridStyleLayout {
        char pad_0[0x7269ae8];
        unsigned int VTableRva; // 0x7269ae8
        char pad_1[0x12c47b8];
        unsigned int TypeDescriptorRva; // 0x852e2a0
        char pad_2[0x80];
        unsigned int BaseClassRva; // 0x852e320
    }; // sizeof = 852e320

    struct UILayout {
        char pad_0[0x727e868];
        unsigned int VTableRva; // 0x727e868
        char pad_1[0x12af808];
        unsigned int BaseClassRva; // 0x852e070
        char pad_2[0x2b0];
        unsigned int TypeDescriptorRva; // 0x852e320
    }; // sizeof = 852e320

    struct UIListLayout {
        char pad_0[0x72692f8];
        unsigned int VTableRva; // 0x72692f8
        char pad_1[0x12c4fa8];
        unsigned int BaseClassRva; // 0x852e2a0
        char pad_2[0x528];
        unsigned int TypeDescriptorRva; // 0x852e7c8
        char pad_3[0x92e8f8];
        uintptr_t Creator; // 0x8e5d0c0
    }; // sizeof = 8e5d0c8

    struct UIPadding {
        char pad_0[0x7269080];
        unsigned int VTableRva; // 0x7269080
        char pad_1[0x12c4ff0];
        unsigned int BaseClassRva; // 0x852e070
        char pad_2[0x6b0];
        unsigned int TypeDescriptorRva; // 0x852e720
        char pad_3[0x92e750];
        uintptr_t Creator; // 0x8e5ce70
    }; // sizeof = 8e5ce78

    struct UIScale {
        char pad_0[0x7268660];
        unsigned int VTableRva; // 0x7268660
        char pad_1[0x12c5a10];
        unsigned int BaseClassRva; // 0x852e070
        char pad_2[0x538];
        unsigned int TypeDescriptorRva; // 0x852e5a8
        char pad_3[0x92e3d8];
        uintptr_t Creator; // 0x8e5c980
    }; // sizeof = 8e5c988

    struct UISizeConstraint {
        char pad_0[0x7267c70];
        unsigned int VTableRva; // 0x7267c70
        char pad_1[0x12c6380];
        unsigned int BaseClassRva; // 0x852dff0
        char pad_2[0x4b8];
        unsigned int TypeDescriptorRva; // 0x852e4a8
        char pad_3[0x92e038];
        uintptr_t Creator; // 0x8e5c4e0
    }; // sizeof = 8e5c4e8

    struct UIStroke {
        char pad_0[0x7267760];
        unsigned int VTableRva; // 0x7267760
        char pad_1[0x12c6910];
        unsigned int BaseClassRva; // 0x852e070
        char pad_2[0x3b0];
        unsigned int TypeDescriptorRva; // 0x852e420
        char pad_3[0x92de70];
        uintptr_t Creator; // 0x8e5c290
    }; // sizeof = 8e5c298

    struct UITextSizeConstraint {
        char pad_0[0x7266cd0];
        unsigned int VTableRva; // 0x7266cd0
        char pad_1[0x12c7320];
        unsigned int BaseClassRva; // 0x852dff0
        char pad_2[0x210];
        unsigned int TypeDescriptorRva; // 0x852e200
        char pad_3[0x92dbf0];
        uintptr_t Creator; // 0x8e5bdf0
    }; // sizeof = 8e5bdf8

    struct UnionOperation {
        char pad_0[0x310];
        string AssetId; // 0x310
        char pad_1[0x70e9400];
        unsigned int VTableRva; // 0x70e9710
        char pad_2[0x1329e70];
        unsigned int BaseClassRva; // 0x8413580
        char pad_3[0x268];
        unsigned int TypeDescriptorRva; // 0x84137e8
        char pad_4[0xa55c08];
        uintptr_t Creator; // 0x8e693f0
    }; // sizeof = 8e693f8

    struct UserInputService {
        char pad_0[0x288];
        uintptr_t WindowInputState; // 0x288
        char pad_1[0x722bfe0];
        unsigned int VTableRva; // 0x722c270
        char pad_2[0x11240f8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_3[0x1ced70];
        unsigned int TypeDescriptorRva; // 0x851f0d8
        char pad_4[0x94c398];
        uintptr_t Creator; // 0x8e6b470
    }; // sizeof = 8e6b478

    struct UserService {
        char pad_0[0x71d8760];
        unsigned int VTableRva; // 0x71d8760
        char pad_1[0x1177c08];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b0b78];
        unsigned int TypeDescriptorRva; // 0x8500ee0
        char pad_3[0x977170];
        uintptr_t Creator; // 0x8e78050
    }; // sizeof = 8e78058

    struct VRService {
        char pad_0[0x71cd6e0];
        unsigned int VTableRva; // 0x71cd6e0
        char pad_1[0x1182c88];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1aea70];
        unsigned int TypeDescriptorRva; // 0x84fedd8
        char pad_3[0x978dc8];
        uintptr_t Creator; // 0x8e77ba0
    }; // sizeof = 8e77ba8

    struct Value {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct ValueBase {
        char pad_0[0x7092ca8];
        unsigned int VTableRva; // 0x7092ca8
        char pad_1[0x128edf0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x925a0];
        unsigned int TypeDescriptorRva; // 0x83b4038
    }; // sizeof = 83b4038

    struct Vector3Value {
        char pad_0[0x72599f8];
        unsigned int VTableRva; // 0x72599f8
        char pad_1[0x115a640];
        unsigned int BaseClassRva; // 0x83b4038
        char pad_2[0x1773b8];
        unsigned int TypeDescriptorRva; // 0x852b3f0
        char pad_3[0x986710];
        uintptr_t Creator; // 0x8eb1b00
    }; // sizeof = 8eb1b08

    struct VehicleSeat {
        char pad_0[0x210];
        float MaxSpeed; // 0x210
        float SteerFloat; // 0x214
        float ThrottleFloat; // 0x218
        float Torque; // 0x21c
        float TurnSpeed; // 0x220
        char pad_1[0x70d7bc4];
        unsigned int VTableRva; // 0x70d7de8
        char pad_2[0x124a660];
        unsigned int BaseClassRva; // 0x8322448
        char pad_3[0xeee40];
        unsigned int TypeDescriptorRva; // 0x8411288
        char pad_4[0xaa4e28];
        uintptr_t Creator; // 0x8eb60b0
    }; // sizeof = 8eb60b8

    struct VideoCaptureService {
        char pad_0[0x725f1f0];
        unsigned int VTableRva; // 0x725f1f0
        char pad_1[0x10f1178];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1dbe80];
        unsigned int TypeDescriptorRva; // 0x852c1e8
        char pad_3[0x9887c8];
        uintptr_t Creator; // 0x8eb49b0
    }; // sizeof = 8eb49b8

    struct VideoScreenCaptureService {
        char pad_0[0x723b8f0];
        unsigned int VTableRva; // 0x723b8f0
        char pad_1[0x1114a78];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d26a0];
        unsigned int TypeDescriptorRva; // 0x8522a08
        char pad_3[0x9911c8];
        uintptr_t Creator; // 0x8eb3bd0
    }; // sizeof = 8eb3bd8

    struct VideoService {
        char pad_0[0x725dbd0];
        unsigned int VTableRva; // 0x725dbd0
        char pad_1[0x10f2798];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1dbd90];
        unsigned int TypeDescriptorRva; // 0x852c0f8
        char pad_3[0x987868];
        uintptr_t Creator; // 0x8eb3960
    }; // sizeof = 8eb3968

    struct ViewportFrame {
        char pad_0[0x7264cd0];
        unsigned int VTableRva; // 0x7264cd0
        char pad_1[0x12be380];
        unsigned int BaseClassRva; // 0x8523050
        char pad_2[0xa6c8];
        unsigned int TypeDescriptorRva; // 0x852d718
        char pad_3[0x92e438];
        uintptr_t Creator; // 0x8e5bb50
    }; // sizeof = 8e5bb58

    struct Visit {
        char pad_0[0x71d5e40];
        unsigned int VTableRva; // 0x71d5e40
        char pad_1[0x117a528];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1b0328];
        unsigned int TypeDescriptorRva; // 0x8500690
        char pad_3[0x976720];
        uintptr_t Creator; // 0x8e76db0
    }; // sizeof = 8e76db8

    struct VisualEngine {
        char pad_0[0x28];
        uintptr_t ShaderProgram; // 0x28
        char pad_1[0x50];
        uintptr_t ShaderList; // 0x80
        char pad_2[0x128];
        ViewMatrix_t ViewMatrix; // 0x1b0
        char pad_3[0x5d0];
        uintptr_t EntityManager; // 0x7c0
        char pad_4[0x328];
        uintptr_t FakeDataModel; // 0xaf0
        char pad_5[0x18];
        Vector2 Dimensions; // 0xb10
        char pad_6[0x28];
        uintptr_t SceneUpdater; // 0xb40
        char pad_7[0x70];
        uintptr_t ShaderManager; // 0xbb8
        char pad_8[0x90];
        unknown RenderView; // 0xc50
        char pad_9[0x8a068c8];
        uintptr_t Pointer; // 0x8a07518
    }; // sizeof = 8a07520

    struct VoiceChatInternal {
        char pad_0[0x72c3d90];
        unsigned int VTableRva; // 0x72c3d90
        char pad_1[0x108c5d8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x216018];
        unsigned int TypeDescriptorRva; // 0x8566380
        char pad_3[0xa62620];
        uintptr_t Creator; // 0x8fc89a0
    }; // sizeof = 8fc89a8

    struct VoiceChatService {
        char pad_0[0x72c2f40];
        unsigned int VTableRva; // 0x72c2f40
        char pad_1[0x108d428];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x215210];
        unsigned int TypeDescriptorRva; // 0x8565578
        char pad_3[0x910ef8];
        uintptr_t Creator; // 0x8e76470
    }; // sizeof = 8e76478

    struct WebViewService {
        char pad_0[0x7232a90];
        unsigned int VTableRva; // 0x7232a90
        char pad_1[0x111d8d8];
        unsigned int BaseClassRva; // 0x8350368
        char pad_2[0x1d0340];
        unsigned int TypeDescriptorRva; // 0x85206a8
        char pad_3[0x9a3718];
        uintptr_t Creator; // 0x8ec3dc0
    }; // sizeof = 8ec3dc8

    struct Weld {
        char pad_0[0x100];
        uintptr_t Part0; // 0x100
        char pad_1[0x8];
        uintptr_t Part1; // 0x110
        char pad_2[0x70f2e40];
        unsigned int VTableRva; // 0x70f2f58
        char pad_3[0x13213e8];
        unsigned int TypeDescriptorRva; // 0x8414340
        char pad_4[0x2c8];
        unsigned int BaseClassRva; // 0x8414608
        char pad_5[0xaa10c8];
        uintptr_t Creator; // 0x8eb56d0
    }; // sizeof = 8eb56d8

    struct WeldConstraint {
        char pad_0[0xa0];
        uintptr_t Part0; // 0xa0
        char pad_1[0x8];
        uintptr_t Part1; // 0xb0
        char pad_2[0x70d6000];
        unsigned int VTableRva; // 0x70d60b8
        char pad_3[0x124b9e0];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_4[0x478];
        unsigned int TypeDescriptorRva; // 0x8321f10
        char pad_5[0xb93a10];
        uintptr_t Creator; // 0x8eb5920
    }; // sizeof = 8eb5928

    struct WindowInputState {
        char pad_0[0x40];
        bool CapsLock; // 0x40
        char pad_1[0x7];
        uintptr_t CurrentTextBox; // 0x48
    }; // sizeof = 50

    struct Wire {
        char pad_0[0x7240510];
        unsigned int VTableRva; // 0x7240510
        char pad_1[0x10e1588];
        unsigned int BaseClassRva; // 0x8321a98
        char pad_2[0x203db0];
        unsigned int TypeDescriptorRva; // 0x8525848
        char pad_3[0x950048];
        uintptr_t Creator; // 0x8e75890
    }; // sizeof = 8e75898

    struct Workspace {
        char pad_0[0x408];
        uintptr_t World; // 0x408
        char pad_1[0x98];
        uintptr_t CurrentCamera; // 0x4a8
        char pad_2[0x18];
        double DistributedGameTime; // 0x4c8
        char pad_3[0x528];
        float ReadOnlyGravity; // 0x9f8
        char pad_4[0x721194c];
        unsigned int VTableRva; // 0x7212348
        char pad_5[0x11febf0];
        unsigned int BaseClassRva; // 0x8410f38
        char pad_6[0xffea8];
        unsigned int TypeDescriptorRva; // 0x8510de0
    }; // sizeof = 8510de0

    struct World {
        char pad_0[0x204];
        float FallenPartsDestroyHeight; // 0x204
        char pad_1[0x8];
        float Gravity; // 0x210
        char pad_2[0x14];
        uintptr_t AirProperties; // 0x228
        char pad_3[0x68];
        unknown Primitives; // 0x298
        char pad_4[0x5d8];
        float worldStepsPerSec; // 0x870
    }; // sizeof = 874

    struct WorldRoot {
        char pad_0[0xa0];
        uintptr_t VbPtr; // 0xa0
        char pad_1[0x8];
        uintptr_t RaycastBoundFn; // 0xb0
        char pad_2[0x70d5248];
        unsigned int VTableRva; // 0x70d5300
        char pad_3[0x132beb0];
        unsigned int BaseClassRva; // 0x84011b0
        char pad_4[0xfd88];
        unsigned int TypeDescriptorRva; // 0x8410f38
        char pad_5[0x2ea828];
        uintptr_t RaycastBoundDesc; // 0x86fb760
    }; // sizeof = 86fb768

    struct WrapContentProvider {
        char pad_0[0x7180498];
        unsigned int VTableRva; // 0x7180498
        char pad_1[0x12f7ef0];
        unsigned int BaseClassRva; // 0x8478388
        char pad_2[0x38420];
        unsigned int TypeDescriptorRva; // 0x84b07a8
        char pad_3[0xa133c8];
        uintptr_t Creator; // 0x8ec3b70
    }; // sizeof = 8ec3b78

    struct WrapLayer {
        char pad_0[0x717f530];
        unsigned int VTableRva; // 0x717f530
        char pad_1[0x132f538];
        unsigned int BaseClassRva; // 0x84aea68
        char pad_2[0x1988];
        unsigned int TypeDescriptorRva; // 0x84b03f0
        char pad_3[0xa132e0];
        uintptr_t Creator; // 0x8ec36d0
    }; // sizeof = 8ec36d8

    struct WrapTarget {
        char pad_0[0x717ec68];
        unsigned int VTableRva; // 0x717ec68
        char pad_1[0x132fe00];
        unsigned int BaseClassRva; // 0x84aea68
        char pad_2[0x1798];
        unsigned int TypeDescriptorRva; // 0x84b0200
        char pad_3[0xa13260];
        uintptr_t Creator; // 0x8ec3460
    }; // sizeof = 8ec3468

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
        char pad_0[0x50];
        uintptr_t Stack; // 0x50
    }; // sizeof = 58

}
