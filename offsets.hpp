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
    inline std::string ClientVersion = "version-a6be0dc9d0dd480e";

    namespace Accessory {
         inline constexpr uintptr_t BaseClassRva = 0x85077d8;
         inline constexpr uintptr_t Creator = 0x8eb1270;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8507850;
         inline constexpr uintptr_t VTableRva = 0x71f6c80;
    }

    namespace AccessoryDescription {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ee47b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b2500;
         inline constexpr uintptr_t VTableRva = 0x718b268;
    }

    namespace Accoutrement {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8eb1020;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85077d8;
         inline constexpr uintptr_t VTableRva = 0x71f7088;
    }

    namespace AchievementService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee4560;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850be58;
         inline constexpr uintptr_t VTableRva = 0x7208a30;
    }

    namespace AdService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee5940;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8472c88;
         inline constexpr uintptr_t VTableRva = 0x7146dd0;
    }

    namespace AirProperties {
         inline constexpr uintptr_t AirDensity = 0x18;
         inline constexpr uintptr_t GlobalWind = 0x3c;
    }

    namespace Alloc {
         inline constexpr uintptr_t DefaultArena = 0x8f2a390;
         inline constexpr uintptr_t Free = 0x4bd5e60;
         inline constexpr uintptr_t Malloc = 0x72cb00;
    }

    namespace AnalyticsService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eb0b80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851c250;
         inline constexpr uintptr_t VTableRva = 0x7224928;
    }

    namespace Animation {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e58320;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ad598;
         inline constexpr uintptr_t VTableRva = 0x7178d80;
    }

    namespace AnimationClipProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84add38;
         inline constexpr uintptr_t VTableRva = 0x71798d8;
    }

    namespace AnimationConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8321ed8;
         inline constexpr uintptr_t Creator = 0x8ee42c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8392048;
         inline constexpr uintptr_t VTableRva = 0x707bdc0;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0xa0;
         inline constexpr uintptr_t Animator = 0xf8;
         inline constexpr uintptr_t IsPlaying = 0xa48;
         inline constexpr uintptr_t Looped = 0xcc;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
    }

    namespace Animator {
         inline constexpr uintptr_t ActiveAnimations = 0x920;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e57440;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84acae8;
         inline constexpr uintptr_t VTableRva = 0x71772d0;
    }

    namespace AppLifecycleObserverService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee2c50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854c5e8;
         inline constexpr uintptr_t VTableRva = 0x72a7d90;
    }

    namespace AppStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x8529560;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852b2e0;
         inline constexpr uintptr_t VTableRva = 0x72593a8;
    }

    namespace AppUpdateService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e9b360;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850b060;
         inline constexpr uintptr_t VTableRva = 0x7204028;
    }

    namespace AssetService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850fb80;
         inline constexpr uintptr_t VTableRva = 0x720f008;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Creator = 0x8e9aec0;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850ac18;
         inline constexpr uintptr_t VTableRva = 0x7203400;
    }

    namespace Attachment {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ec1920;
         inline constexpr uintptr_t Position = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8321eb0;
         inline constexpr uintptr_t VTableRva = 0x70fdb20;
    }

    namespace AudioAnalyzer {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8eda5c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x853e0f8;
         inline constexpr uintptr_t VTableRva = 0x7295b90;
    }

    namespace AudioDeviceInput {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed99e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x853d4b0;
         inline constexpr uintptr_t VTableRva = 0x72937e8;
    }

    namespace AudioDeviceOutput {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed9740;
         inline constexpr uintptr_t TypeDescriptorRva = 0x853d248;
         inline constexpr uintptr_t VTableRva = 0x7293400;
    }

    namespace AudioFocusService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8fcbe40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8592b30;
         inline constexpr uintptr_t VTableRva = 0x72e55e8;
    }

    namespace AudioListener {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed7f30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x853bd30;
         inline constexpr uintptr_t VTableRva = 0x728efe8;
    }

    namespace AvatarAbilityRules {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed5db0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b2360;
         inline constexpr uintptr_t VTableRva = 0x718a6e0;
    }

    namespace AvatarAccessoryRules {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed5b60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b2238;
         inline constexpr uintptr_t VTableRva = 0x7189fa8;
    }

    namespace AvatarAnimationRules {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed5910;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b21d0;
         inline constexpr uintptr_t VTableRva = 0x7189d40;
    }

    namespace AvatarBodyRules {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed56c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b20b0;
         inline constexpr uintptr_t VTableRva = 0x7189608;
    }

    namespace AvatarChatService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ed5470;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1fe8;
         inline constexpr uintptr_t VTableRva = 0x7189380;
    }

    namespace AvatarClothingRules {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed5220;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1f40;
         inline constexpr uintptr_t VTableRva = 0x7188ae0;
    }

    namespace AvatarCollisionRules {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed4fd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1e20;
         inline constexpr uintptr_t VTableRva = 0x71885f0;
    }

    namespace AvatarCreationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e9a530;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84af6a8;
         inline constexpr uintptr_t VTableRva = 0x717ca28;
    }

    namespace AvatarEditorService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ed4d20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84afad0;
         inline constexpr uintptr_t VTableRva = 0x717d620;
    }

    namespace AvatarRules {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed4ad0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1d30;
         inline constexpr uintptr_t VTableRva = 0x7188388;
    }

    namespace AvatarSettings {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ed4880;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1ca8;
         inline constexpr uintptr_t VTableRva = 0x7187ea8;
    }

    namespace Backpack {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e99be0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8526760;
         inline constexpr uintptr_t VTableRva = 0x7248c58;
    }

    namespace BackpackItem {
         inline constexpr uintptr_t BaseClassRva = 0x84011b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84015e8;
         inline constexpr uintptr_t VTableRva = 0x70c9010;
    }

    namespace BadgeService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e99990;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850a9b8;
         inline constexpr uintptr_t VTableRva = 0x7202520;
    }

    namespace BallSocketConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8321ed8;
         inline constexpr uintptr_t Creator = 0x8ec16d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8415780;
         inline constexpr uintptr_t VTableRva = 0x70fce30;
    }

    namespace BasePart {
         inline constexpr uintptr_t BaseClassRva = 0x8322420;
         inline constexpr uintptr_t CastShadow = 0x120;
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t Transparency = 0x118;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8322448;
         inline constexpr uintptr_t VTableRva = 0x70fc388;
    }

    namespace BasePlayerGui {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f308;
         inline constexpr uintptr_t VTableRva = 0x72708f0;
    }

    namespace BaseRemoteEvent {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511170;
         inline constexpr uintptr_t VTableRva = 0x72136c8;
    }

    namespace BaseScript {
         inline constexpr uintptr_t BaseClassRva = 0x84bfaa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84bfb30;
         inline constexpr uintptr_t VTableRva = 0x7197b50;
    }

    namespace BaseWrap {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84aea68;
         inline constexpr uintptr_t VTableRva = 0x717b5e8;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x148;
         inline constexpr uintptr_t Attachment1 = 0x158;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Brightness = 0x168;
         inline constexpr uintptr_t Creator = 0x8e98ff0;
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t Texture = 0x128;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85266c8;
         inline constexpr uintptr_t VTableRva = 0x72489e0;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
         inline constexpr uintptr_t BaseClassRva = 0x8473310;
         inline constexpr uintptr_t Creator = 0x8e64490;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8530628;
         inline constexpr uintptr_t VTableRva = 0x727d2c0;
    }

    namespace BindableEvent {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e98da0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850a850;
         inline constexpr uintptr_t VTableRva = 0x72018f0;
    }

    namespace BindableFunction {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e98b50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850a900;
         inline constexpr uintptr_t VTableRva = 0x7201688;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t BaseClassRva = 0x84fe9a8;
         inline constexpr uintptr_t Creator = 0x8e691a0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Size = 0xa4;
         inline constexpr uintptr_t Threshold = 0xa8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fed50;
         inline constexpr uintptr_t VTableRva = 0x71cd1d0;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t BaseClassRva = 0x84fe9a8;
         inline constexpr uintptr_t Creator = 0x8e68f50;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Size = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fec20;
         inline constexpr uintptr_t VTableRva = 0x71ccd00;
    }

    namespace BodyColors {
         inline constexpr uintptr_t BaseClassRva = 0x84b0ea8;
         inline constexpr uintptr_t Creator = 0x8ed4180;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b0e80;
         inline constexpr uintptr_t VTableRva = 0x7181d10;
    }

    namespace BodyPartDescription {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ed3ee0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1b58;
         inline constexpr uintptr_t VTableRva = 0x7187938;
    }

    namespace BoolValue {
         inline constexpr uintptr_t BaseClassRva = 0x83b4038;
         inline constexpr uintptr_t Creator = 0x8eb34c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852b928;
         inline constexpr uintptr_t VTableRva = 0x725d220;
    }

    namespace BoundFuncDescriptor {
         inline constexpr uintptr_t Function = 0xb0;
         inline constexpr uintptr_t Name = 0x8;
    }

    namespace BoxHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x84ff558;
         inline constexpr uintptr_t Creator = 0x8e98900;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ff3b0;
         inline constexpr uintptr_t VTableRva = 0x71d1538;
    }

    namespace BrowserService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fe4c8;
         inline constexpr uintptr_t VTableRva = 0x71ca328;
    }

    namespace BubbleChatConfiguration {
         inline constexpr uintptr_t BaseClassRva = 0x8437898;
         inline constexpr uintptr_t Creator = 0x8ed3c90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854e340;
         inline constexpr uintptr_t VTableRva = 0x72adbc8;
    }

    namespace ByteCode {
         inline constexpr uintptr_t Pointer = 0x18;
         inline constexpr uintptr_t Size = 0x30;
    }

    namespace CSGDictionaryService {
         inline constexpr uintptr_t BaseClassRva = 0x85127f0;
         inline constexpr uintptr_t Creator = 0x8e6ad70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851dbd0;
         inline constexpr uintptr_t VTableRva = 0x7228460;
    }

    namespace CacheableContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8478388;
         inline constexpr uintptr_t VTableRva = 0x71512f0;
    }

    namespace CachedItem {
         inline constexpr uintptr_t FileMeshData = 0x0;
    }

    namespace Camera {
         inline constexpr uintptr_t BaseClassRva = 0x8322420;
         inline constexpr uintptr_t CFrame = 0xc0;
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t Creator = 0x8e98400;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t ImagePlaneDepth = 0x2d4;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8500810;
         inline constexpr uintptr_t VTableRva = 0x7211188;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t ViewportInt16 = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace CanvasGroup {
         inline constexpr uintptr_t BaseClassRva = 0x8523050;
         inline constexpr uintptr_t Creator = 0x8e64240;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8530520;
         inline constexpr uintptr_t VTableRva = 0x727c640;
    }

    namespace CaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e63ff0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85303d8;
         inline constexpr uintptr_t VTableRva = 0x727bde8;
    }

    namespace ChangeHistoryService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e97ac0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850a668;
         inline constexpr uintptr_t VTableRva = 0x7200868;
    }

    namespace ChannelTabsConfiguration {
         inline constexpr uintptr_t BaseClassRva = 0x8437898;
         inline constexpr uintptr_t Creator = 0x8ed3100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854e3e8;
         inline constexpr uintptr_t VTableRva = 0x72ade50;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseClassRva = 0x84afbb0;
         inline constexpr uintptr_t BaseTextureId = 0xb0;
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t Creator = 0x8ed2c60;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t OverlayTextureId = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84afc40;
         inline constexpr uintptr_t VTableRva = 0x717e028;
    }

    namespace Chat {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e97870;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fe7c8;
         inline constexpr uintptr_t VTableRva = 0x71cb000;
    }

    namespace ChatInputBarConfiguration {
         inline constexpr uintptr_t BaseClassRva = 0x8437898;
         inline constexpr uintptr_t Creator = 0x8ed2970;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854e490;
         inline constexpr uintptr_t VTableRva = 0x72ad920;
    }

    namespace ChatWindowConfiguration {
         inline constexpr uintptr_t BaseClassRva = 0x8437898;
         inline constexpr uintptr_t Creator = 0x8ed2720;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854e540;
         inline constexpr uintptr_t VTableRva = 0x72ae0c8;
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
    }

    namespace ClickDetector {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e6cf80;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MouseIcon = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851f828;
         inline constexpr uintptr_t VTableRva = 0x722e928;
    }

    namespace ClientReplicator {
         inline constexpr uintptr_t BaseClassRva = 0x8542150;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85427c0;
         inline constexpr uintptr_t VTableRva = 0x729beb0;
    }

    namespace Clothing {
         inline constexpr uintptr_t BaseClassRva = 0x84afbb0;
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Template = 0xe8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b0fb0;
         inline constexpr uintptr_t VTableRva = 0x7182b20;
    }

    namespace CloudLocalizationTable {
         inline constexpr uintptr_t BaseClassRva = 0x8494518;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8495688;
         inline constexpr uintptr_t VTableRva = 0x715e898;
    }

    namespace CollectionService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8509fc8;
         inline constexpr uintptr_t VTableRva = 0x71fffd0;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t BaseClassRva = 0x84fe9a8;
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t Contrast = 0xe4;
         inline constexpr uintptr_t Creator = 0x8e68d00;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TintColor = 0xd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84febf0;
         inline constexpr uintptr_t VTableRva = 0x71cc5c8;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t BaseClassRva = 0x84fe9a8;
         inline constexpr uintptr_t Creator = 0x8e68ab0;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84feb28;
         inline constexpr uintptr_t VTableRva = 0x71cc360;
    }

    namespace CommerceService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee9740;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84871a0;
         inline constexpr uintptr_t VTableRva = 0x7157550;
    }

    namespace ContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x847dbd0;
         inline constexpr uintptr_t VTableRva = 0x7150cc8;
    }

    namespace ContextActionService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8533148;
         inline constexpr uintptr_t VTableRva = 0x727fe98;
    }

    namespace Controller {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8500d28;
         inline constexpr uintptr_t VTableRva = 0x71d7d38;
    }

    namespace ControllerService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8500b60;
         inline constexpr uintptr_t VTableRva = 0x71d7fb0;
    }

    namespace CookiesService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8509178;
         inline constexpr uintptr_t VTableRva = 0x71fe778;
    }

    namespace CoreGui {
         inline constexpr uintptr_t BaseClassRva = 0x852f308;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f3d0;
         inline constexpr uintptr_t VTableRva = 0x7270bb8;
    }

    namespace CorePackages {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85129e0;
         inline constexpr uintptr_t VTableRva = 0x721a990;
    }

    namespace CoreScript {
         inline constexpr uintptr_t BaseClassRva = 0x84bfb30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c3440;
         inline constexpr uintptr_t VTableRva = 0x719f120;
    }

    namespace Coroutine {
         inline constexpr uintptr_t Create = 0x23f7b90;
         inline constexpr uintptr_t Finally = 0x23f9850;
         inline constexpr uintptr_t IsYieldable = 0x23f8440;
         inline constexpr uintptr_t Running = 0x23f83d0;
         inline constexpr uintptr_t Status = 0x23f69e0;
         inline constexpr uintptr_t Wrap = 0x23f8100;
         inline constexpr uintptr_t Yield = 0x23f8370;
    }

    namespace CreatorStoreService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eed740;
         inline constexpr uintptr_t TypeDescriptorRva = 0x849fef8;
         inline constexpr uintptr_t VTableRva = 0x71662b8;
    }

    namespace DataModel {
         inline constexpr uintptr_t BaseClassRva = 0x85338c0;
         inline constexpr uintptr_t CreatorId = 0x190;
         inline constexpr uintptr_t GameId = 0x198;
         inline constexpr uintptr_t GameLoaded = 0x640;
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a0;
         inline constexpr uintptr_t PlaceVersion = 0x1bc;
         inline constexpr uintptr_t ScriptContext = 0x440;
         inline constexpr uintptr_t ServerIP = 0x5a0;
         inline constexpr uintptr_t ToRenderView1 = 0x1d8;
         inline constexpr uintptr_t ToRenderView2 = 0x8;
         inline constexpr uintptr_t ToRenderView3 = 0x28;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8325280;
         inline constexpr uintptr_t VTableRva = 0x7280950;
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace DataModelMesh {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8388ae8;
         inline constexpr uintptr_t VTableRva = 0x7227a90;
    }

    namespace Debris {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8508f78;
         inline constexpr uintptr_t VTableRva = 0x71fdde8;
    }

    namespace Decal {
         inline constexpr uintptr_t BaseClassRva = 0x8414d58;
         inline constexpr uintptr_t Creator = 0x8e94a20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85258e0;
         inline constexpr uintptr_t VTableRva = 0x7240ca0;
    }

    namespace DeferredAssetManagerService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8f926f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85584f8;
         inline constexpr uintptr_t VTableRva = 0x72b8048;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t BaseClassRva = 0x84fe9a8;
         inline constexpr uintptr_t Creator = 0x8e68860;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fea68;
         inline constexpr uintptr_t VTableRva = 0x71cbe90;
    }

    namespace Descriptor {
         inline constexpr uintptr_t Invoke = 0xb0;
         inline constexpr uintptr_t Name = 0x8;
    }

    namespace DeviceD3D11 {
         inline constexpr uintptr_t Context = 0x198;
         inline constexpr uintptr_t ContextObj = 0x1e8;
         inline constexpr uintptr_t ContextPtr = 0x198;
         inline constexpr uintptr_t DevicePtr = 0x190;
         inline constexpr uintptr_t SwapChainPtr = 0x80;
         inline constexpr uintptr_t VTableRva = 0x71bb798;
    }

    namespace DragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
         inline constexpr uintptr_t BaseClassRva = 0x851f828;
         inline constexpr uintptr_t Creator = 0x8e93bc0;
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
         inline constexpr uintptr_t TypeDescriptorRva = 0x853fe98;
         inline constexpr uintptr_t VTableRva = 0x72995d8;
    }

    namespace EditableService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e93720;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8508a00;
         inline constexpr uintptr_t VTableRva = 0x71fbbc0;
    }

    namespace EventIngestService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee8180;
         inline constexpr uintptr_t TypeDescriptorRva = 0x847abe8;
         inline constexpr uintptr_t VTableRva = 0x714f850;
    }

    namespace ExperienceAuthService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e93280;
         inline constexpr uintptr_t TypeDescriptorRva = 0x83f1fc8;
         inline constexpr uintptr_t VTableRva = 0x70bd700;
    }

    namespace ExperienceNotificationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e92de0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x83f0e10;
         inline constexpr uintptr_t VTableRva = 0x70bcc48;
    }

    namespace ExperienceService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8f5f9d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85375e8;
         inline constexpr uintptr_t VTableRva = 0x7283430;
    }

    namespace ExperienceStateCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec2980;
         inline constexpr uintptr_t TypeDescriptorRva = 0x842f168;
         inline constexpr uintptr_t VTableRva = 0x71178c8;
    }

    namespace FFlagList {
         inline constexpr uintptr_t Head = 0x8;
         inline constexpr uintptr_t NodeName = 0x10;
         inline constexpr uintptr_t NodeValue = 0x30;
         inline constexpr uintptr_t Pointer = 0x86780e8;
         inline constexpr uintptr_t ValueOffset = 0x20;
    }

    namespace FaceAnimatorService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ecfca0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b19f8;
         inline constexpr uintptr_t VTableRva = 0x71868d0;
    }

    namespace FaceControls {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ecfa50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1880;
         inline constexpr uintptr_t VTableRva = 0x71862b0;
    }

    namespace FaceInstance {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8414d58;
         inline constexpr uintptr_t VTableRva = 0x70f8318;
    }

    namespace FacialAgeEstimationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ecf800;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850baf8;
         inline constexpr uintptr_t VTableRva = 0x7206f00;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x8f64f10;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace FastCluster {
         inline constexpr uintptr_t BindingSubobject = 0x90;
         inline constexpr uintptr_t EntityBeginVote = 0x48;
         inline constexpr uintptr_t EntityEndVote = 0x50;
         inline constexpr uintptr_t VTableRva = 0x721fc00;
         inline constexpr uintptr_t VTableRvaSub = 0x721fac8;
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
         inline constexpr uintptr_t EntityVTableVote = 0x7220f20;
         inline constexpr uintptr_t MaterialControlBlock = 0x28;
         inline constexpr uintptr_t MaterialPtr = 0x20;
         inline constexpr uintptr_t MeshVTableRva = 0x7220f68;
         inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
         inline constexpr uintptr_t PrimitivePtr = 0x8;
         inline constexpr uintptr_t RenderQueueId = 0x10;
         inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
         inline constexpr uintptr_t VTableRva = 0x7220f20;
         inline constexpr uintptr_t VertexBuffer = 0x50;
    }

    namespace FastClusterMeshGenerator {
         inline constexpr uintptr_t VTableRva = 0x7220f68;
    }

    namespace FeatureRestrictionManager {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e92b90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85086e0;
         inline constexpr uintptr_t VTableRva = 0x71fb308;
    }

    namespace FileMesh {
         inline constexpr uintptr_t BaseClassRva = 0x8388ae8;
         inline constexpr uintptr_t Creator = 0x8e6a420;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851d4b0;
         inline constexpr uintptr_t VTableRva = 0x72273e8;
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
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e91d50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85127f0;
         inline constexpr uintptr_t VTableRva = 0x7219ad0;
    }

    namespace Folder {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e91b00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fe580;
         inline constexpr uintptr_t VTableRva = 0x71ca5a0;
    }

    namespace FormFactorPart {
         inline constexpr uintptr_t BaseClassRva = 0x8322448;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8411f50;
         inline constexpr uintptr_t VTableRva = 0x70ec618;
    }

    namespace Frame {
         inline constexpr uintptr_t BaseClassRva = 0x8523050;
         inline constexpr uintptr_t Creator = 0x8e63af0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8530280;
         inline constexpr uintptr_t VTableRva = 0x727af58;
    }

    namespace FriendService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e918b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ff778;
         inline constexpr uintptr_t VTableRva = 0x71d2440;
    }

    namespace FunctionDescriptor {
         inline constexpr uintptr_t Function = 0xb0;
    }

    namespace Functions {
         inline constexpr uintptr_t GlobalCollectGarbage = 0x206a840;
         inline constexpr uintptr_t GlobalDelay = 0x206b100;
         inline constexpr uintptr_t GlobalElapsedTime = 0x206b820;
         inline constexpr uintptr_t GlobalGetFenv = 0x206eee0;
         inline constexpr uintptr_t GlobalLoadstring = 0x206b8a0;
         inline constexpr uintptr_t GlobalPluginManager = 0x206bf60;
         inline constexpr uintptr_t GlobalPrint = 0x206c480;
         inline constexpr uintptr_t GlobalPrintIdentity = 0x206c4a0;
         inline constexpr uintptr_t GlobalRequire = 0x206c5a0;
         inline constexpr uintptr_t GlobalSetFenv = 0x206f020;
         inline constexpr uintptr_t GlobalSettings = 0x206cb70;
         inline constexpr uintptr_t GlobalSpawn = 0x206d050;
         inline constexpr uintptr_t GlobalStats = 0x206d750;
         inline constexpr uintptr_t GlobalTick = 0x206dcc0;
         inline constexpr uintptr_t GlobalTime = 0x206dd40;
         inline constexpr uintptr_t GlobalUserSettings = 0x206df30;
         inline constexpr uintptr_t GlobalVersion = 0x206e3a0;
         inline constexpr uintptr_t GlobalWait = 0x206e490;
         inline constexpr uintptr_t GlobalWarn = 0x206e670;
    }

    namespace GamePassService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee94f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84870f0;
         inline constexpr uintptr_t VTableRva = 0x7156f00;
    }

    namespace GamepadService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e6cad0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851f1f0;
         inline constexpr uintptr_t VTableRva = 0x722ca38;
    }

    namespace GenerationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ecec70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854d208;
         inline constexpr uintptr_t VTableRva = 0x72a9b98;
    }

    namespace GenericChallengeService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e90880;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8508130;
         inline constexpr uintptr_t VTableRva = 0x71f86e0;
    }

    namespace GeometryD3D11 {
         inline constexpr uintptr_t VTableRva = 0x71bbf98;
    }

    namespace GetHit {
         inline constexpr uintptr_t FallbackOriginalGetterRva = 0x9d6f20;
         inline constexpr uintptr_t GetImplPtrRva = 0x86671c8;
         inline constexpr uintptr_t GetImplPtrRva2 = 0x8667b98;
    }

    namespace GroupService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8ff10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8507ea0;
         inline constexpr uintptr_t VTableRva = 0x71f8408;
    }

    namespace GuiBase {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8372960;
         inline constexpr uintptr_t VTableRva = 0x7274700;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace GuiBase2d {
         inline constexpr uintptr_t BaseClassRva = 0x8372960;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8473290;
         inline constexpr uintptr_t VTableRva = 0x7260a78;
    }

    namespace GuiBase3d {
         inline constexpr uintptr_t BaseClassRva = 0x8372960;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ff608;
         inline constexpr uintptr_t VTableRva = 0x727a5e8;
    }

    namespace GuiButton {
         inline constexpr uintptr_t BaseClassRva = 0x8523050;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f1b8;
         inline constexpr uintptr_t VTableRva = 0x7279e00;
    }

    namespace GuiLabel {
         inline constexpr uintptr_t BaseClassRva = 0x8523050;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852d670;
         inline constexpr uintptr_t VTableRva = 0x7266588;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BaseClassRva = 0x8473290;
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
         inline constexpr uintptr_t RichText = 0x7c8;
         inline constexpr uintptr_t Rotation = 0xd0;
         inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Text = 0xa30;
         inline constexpr uintptr_t TextColor3 = 0xae0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8523050;
         inline constexpr uintptr_t VTableRva = 0x7265f40;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace GuiService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852cb28;
         inline constexpr uintptr_t VTableRva = 0x7260348;
    }

    namespace GuidRegistryService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850ba18;
         inline constexpr uintptr_t VTableRva = 0x7206a08;
    }

    namespace HSRDataContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8478388;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1468;
         inline constexpr uintptr_t VTableRva = 0x71849b0;
    }

    namespace HandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x84ff430;
         inline constexpr uintptr_t CFrame = 0x100;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ff558;
         inline constexpr uintptr_t VTableRva = 0x71d0118;
    }

    namespace HapticService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8f580;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851fa78;
         inline constexpr uintptr_t VTableRva = 0x722fb38;
    }

    namespace HeapProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ece560;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c3090;
         inline constexpr uintptr_t VTableRva = 0x719d780;
    }

    namespace HeatmapService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8ec40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851be68;
         inline constexpr uintptr_t VTableRva = 0x7223de0;
    }

    namespace Highlight {
         inline constexpr uintptr_t Adornee = 0xa0;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e8e750;
         inline constexpr uintptr_t DepthMode = 0xc8;
         inline constexpr uintptr_t Enabled = 0xdc;
         inline constexpr uintptr_t FillColor = 0xb0;
         inline constexpr uintptr_t FillTransparency = 0xcc;
         inline constexpr uintptr_t OutlineColor = 0xbc;
         inline constexpr uintptr_t OutlineTransparency = 0xd4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85263b0;
         inline constexpr uintptr_t VTableRva = 0x7245ee0;
    }

    namespace HttpRbxApiService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8de00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8520520;
         inline constexpr uintptr_t VTableRva = 0x72325e8;
    }

    namespace HttpService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8d960;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8520160;
         inline constexpr uintptr_t VTableRva = 0x7231970;
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t Creator = 0x8ecde20;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t FloorMaterial = 0x178;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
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
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ae6f0;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t VTableRva = 0x717adf0;
         inline constexpr uintptr_t WalkTimer = 0x3e8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
    }

    namespace HumanoidController {
         inline constexpr uintptr_t BaseClassRva = 0x8500d28;
         inline constexpr uintptr_t Creator = 0x8e8d710;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8500de8;
         inline constexpr uintptr_t VTableRva = 0x71d8218;
    }

    namespace HumanoidDescription {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ece0c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84adff8;
         inline constexpr uintptr_t VTableRva = 0x7179f18;
    }

    namespace IXPService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8d470;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85074d8;
         inline constexpr uintptr_t VTableRva = 0x71f5628;
    }

    namespace ImageButton {
         inline constexpr uintptr_t BaseClassRva = 0x852f1b8;
         inline constexpr uintptr_t Creator = 0x8e62480;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852ff98;
         inline constexpr uintptr_t VTableRva = 0x7278858;
    }

    namespace ImageLabel {
         inline constexpr uintptr_t BaseClassRva = 0x852d670;
         inline constexpr uintptr_t Creator = 0x8e62230;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852fe48;
         inline constexpr uintptr_t VTableRva = 0x72775f8;
    }

    namespace InsertService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8cb30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8512738;
         inline constexpr uintptr_t VTableRva = 0x72195e0;
    }

    namespace Instance {
         inline constexpr uintptr_t BaseClassRva = 0x833fd30;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassByName = 0x148ff70;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t CreatorFromClass = 0x3770bb0;
         inline constexpr uintptr_t Creator_create = 0x0;
         inline constexpr uintptr_t Creator_isCreatable = 0x10;
         inline constexpr uintptr_t Ctrl = 0x10;
         inline constexpr uintptr_t FromExisting = 0x1f96d60;
         inline constexpr uintptr_t GetAttribute = 0x1cebc10;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t New = 0x1f95d00;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t SetAttribute = 0x1cea340;
         inline constexpr uintptr_t SetParent = 0x1ce3bd0;
         inline constexpr uintptr_t This = 0x8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8321a98;
         inline constexpr uintptr_t VTableRva = 0x7193ff8;
    }

    namespace IntValue {
         inline constexpr uintptr_t BaseClassRva = 0x83b4038;
         inline constexpr uintptr_t Creator = 0x8eb26e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852b610;
         inline constexpr uintptr_t VTableRva = 0x725b4c0;
    }

    namespace JointInstance {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8414608;
         inline constexpr uintptr_t VTableRva = 0x70f31f0;
    }

    namespace JointsService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8413c90;
         inline constexpr uintptr_t VTableRva = 0x70ef888;
    }

    namespace KeyboardService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851f708;
         inline constexpr uintptr_t VTableRva = 0x722e3f0;
    }

    namespace KeyframeSequenceProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84aab60;
         inline constexpr uintptr_t VTableRva = 0x71718c0;
    }

    namespace LRUHolder {
         inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LRUNode {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t CachedItem = 0x40;
    }

    namespace Lighting {
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Brightness = 0x100;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xc4;
         inline constexpr uintptr_t ColorShift_Top = 0xd0;
         inline constexpr uintptr_t Creator = 0x8e8b5c0;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x104;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x108;
         inline constexpr uintptr_t ExposureCompensation = 0x10c;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x114;
         inline constexpr uintptr_t FogStart = 0x118;
         inline constexpr uintptr_t GeographicLatitude = 0x11c;
         inline constexpr uintptr_t GlobalShadows = 0x132;
         inline constexpr uintptr_t GradientBottom = 0x180;
         inline constexpr uintptr_t GradientTop = 0x140;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t MoonPosition = 0x174;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t ShadowSoftness = 0x128;
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t SunPosition = 0x168;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8506bd8;
         inline constexpr uintptr_t VTableRva = 0x71f3498;
    }

    namespace LightingParameters {
         inline constexpr uintptr_t GeographicLatitude = 0x11c;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t SkyAmbient = 0x140;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t TrueMoonPosition = 0x174;
         inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LineHandleAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x84ff558;
         inline constexpr uintptr_t Creator = 0x8e8b370;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ff1d0;
         inline constexpr uintptr_t VTableRva = 0x71d0e80;
    }

    namespace LinkingService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8fc7a90;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8561d78;
         inline constexpr uintptr_t VTableRva = 0x72c0ab8;
    }

    namespace LocalScript {
         inline constexpr uintptr_t BaseClassRva = 0x84c0040;
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t Creator = 0x8ecd730;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c2fe0;
         inline constexpr uintptr_t VTableRva = 0x719d130;
    }

    namespace LocalStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8529560;
         inline constexpr uintptr_t VTableRva = 0x72563d8;
    }

    namespace LocalizationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eea520;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8495510;
         inline constexpr uintptr_t VTableRva = 0x715dff0;
    }

    namespace LocalizationTable {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8eea280;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8494518;
         inline constexpr uintptr_t VTableRva = 0x715d3d8;
    }

    namespace LodDataService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8ae30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8506aa8;
         inline constexpr uintptr_t VTableRva = 0x71f2740;
    }

    namespace LogService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8abe0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85125d8;
         inline constexpr uintptr_t VTableRva = 0x7219250;
    }

    namespace LuaB {
         inline constexpr uintptr_t LuaBAssert = 0x23ca8b0;
         inline constexpr uintptr_t LuaBError = 0x23c5bd0;
         inline constexpr uintptr_t LuaBGcinfo = 0x23c8890;
         inline constexpr uintptr_t LuaBGetFenv = 0x23c76d0;
         inline constexpr uintptr_t LuaBGetMetatable = 0x23c6af0;
         inline constexpr uintptr_t LuaBNewProxy = 0x23cb4b0;
         inline constexpr uintptr_t LuaBNext = 0x23c9de0;
         inline constexpr uintptr_t LuaBPrint = 0x23c5780;
         inline constexpr uintptr_t LuaBRawEqual = 0x23c79b0;
         inline constexpr uintptr_t LuaBRawGet = 0x23c7ac0;
         inline constexpr uintptr_t LuaBRawLen = 0x23c87f0;
         inline constexpr uintptr_t LuaBRawSet = 0x23c8040;
         inline constexpr uintptr_t LuaBSelect = 0x23ca960;
         inline constexpr uintptr_t LuaBSetFenv = 0x23c7790;
         inline constexpr uintptr_t LuaBSetMetatable = 0x23c6c70;
         inline constexpr uintptr_t LuaBTonumber = 0x23c5840;
         inline constexpr uintptr_t LuaBTostring = 0x23cb450;
         inline constexpr uintptr_t LuaBType = 0x23c88b0;
         inline constexpr uintptr_t LuaBTypeof = 0x23c9360;
    }

    namespace LuaCoroutine {
         inline constexpr uintptr_t Create = 0x23f7b90;
         inline constexpr uintptr_t Finally = 0x23f9850;
         inline constexpr uintptr_t IsYieldable = 0x23f8440;
         inline constexpr uintptr_t Running = 0x23f83d0;
         inline constexpr uintptr_t Status = 0x23f69e0;
         inline constexpr uintptr_t Wrap = 0x23f8100;
         inline constexpr uintptr_t Yield = 0x23f8370;
    }

    namespace LuaSourceContainer {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84bfaa8;
         inline constexpr uintptr_t VTableRva = 0x7198360;
    }

    namespace LuaState {
         inline constexpr uintptr_t Stack = 0x50;
    }

    namespace Luau {
         inline constexpr uintptr_t StateBase = 0x58;
         inline constexpr uintptr_t StateTop = 0x60;
         inline constexpr uintptr_t TValueSize = 0x10;
         inline constexpr uintptr_t collectgarbage_wrap = 0x206a840;
         inline constexpr uintptr_t loadstring = 0x206b8a0;
         inline constexpr uintptr_t luaB_assert = 0x23ca8b0;
         inline constexpr uintptr_t luaB_error = 0x23c5bd0;
         inline constexpr uintptr_t luaB_gcinfo = 0x23c8890;
         inline constexpr uintptr_t luaB_getfenv = 0x23c76d0;
         inline constexpr uintptr_t luaB_getmetatable = 0x23c6af0;
         inline constexpr uintptr_t luaB_newproxy = 0x23cb4b0;
         inline constexpr uintptr_t luaB_next = 0x23c9de0;
         inline constexpr uintptr_t luaB_print = 0x23c5780;
         inline constexpr uintptr_t luaB_rawequal = 0x23c79b0;
         inline constexpr uintptr_t luaB_rawget = 0x23c7ac0;
         inline constexpr uintptr_t luaB_rawlen = 0x23c87f0;
         inline constexpr uintptr_t luaB_rawset = 0x23c8040;
         inline constexpr uintptr_t luaB_select = 0x23ca960;
         inline constexpr uintptr_t luaB_setfenv = 0x23c7790;
         inline constexpr uintptr_t luaB_setmetatable = 0x23c6c70;
         inline constexpr uintptr_t luaB_tonumber = 0x23c5840;
         inline constexpr uintptr_t luaB_tostring = 0x23cb450;
         inline constexpr uintptr_t luaB_type = 0x23c88b0;
         inline constexpr uintptr_t luaB_typeof = 0x23c9360;
         inline constexpr uintptr_t lua_checkstack = 0x1ea77d0;
         inline constexpr uintptr_t print_wrap = 0x206c480;
         inline constexpr uintptr_t require = 0x206c5a0;
    }

    namespace LuauGlobal {
         inline constexpr uintptr_t dummynode = 0x6858f30;
         inline constexpr uintptr_t page_next_all = 0x8;
    }

    namespace LuauObject {
         inline constexpr uintptr_t page_block = 0x24;
         inline constexpr uintptr_t page_data = 0x40;
         inline constexpr uintptr_t page_size = 0x20;
         inline constexpr uintptr_t string_data = 0x18;
         inline constexpr uintptr_t string_len = 0x14;
    }

    namespace MarketplaceService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee92a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8486658;
         inline constexpr uintptr_t VTableRva = 0x7156270;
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
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e8a290;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85067f8;
         inline constexpr uintptr_t VTableRva = 0x71f18a0;
    }

    namespace MemEnforcedLRUCache {
         inline constexpr uintptr_t Head = 0x8;
    }

    namespace MemStorageConnection {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852a350;
         inline constexpr uintptr_t VTableRva = 0x7255ed8;
    }

    namespace MemStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e70ef0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852a408;
         inline constexpr uintptr_t VTableRva = 0x7255c60;
    }

    namespace MeshContentProvider {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t BaseClassRva = 0x8478388;
         inline constexpr uintptr_t Cache = 0xc0;
         inline constexpr uintptr_t LRUCache = 0x20;
         inline constexpr uintptr_t LRUHolder = 0xc0;
         inline constexpr uintptr_t MeshData = 0x0;
         inline constexpr uintptr_t ToMeshData = 0x0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84796d8;
         inline constexpr uintptr_t VTableRva = 0x714d5e0;
    }

    namespace MeshData {
         inline constexpr uintptr_t FaceEnd = 0x38;
         inline constexpr uintptr_t FaceStart = 0x30;
         inline constexpr uintptr_t VertexEnd = 0x8;
         inline constexpr uintptr_t VertexStart = 0x0;
    }

    namespace MeshPart {
         inline constexpr uintptr_t BaseClassRva = 0x8411850;
         inline constexpr uintptr_t Creator = 0x8ebbb90;
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t MeshSize = 0x208;
         inline constexpr uintptr_t Texture = 0x340;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8413a58;
         inline constexpr uintptr_t VTableRva = 0x70edde8;
    }

    namespace MessageBusService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eeb450;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8499e40;
         inline constexpr uintptr_t VTableRva = 0x7161b08;
    }

    namespace MicroProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eccda0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854d898;
         inline constexpr uintptr_t VTableRva = 0x72ab048;
    }

    namespace Misc {
         inline constexpr uintptr_t Adornee = 0xd8;
         inline constexpr uintptr_t AnimationId = 0xa8;
         inline constexpr uintptr_t StringLength = 0x10;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Model {
         inline constexpr uintptr_t BaseClassRva = 0x8322420;
         inline constexpr uintptr_t Creator = 0x8ebb850;
         inline constexpr uintptr_t PrimaryPart = 0x248;
         inline constexpr uintptr_t Scale = 0x134;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84011b0;
         inline constexpr uintptr_t VTableRva = 0x72128b8;
    }

    namespace ModerationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e888f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85056e8;
         inline constexpr uintptr_t VTableRva = 0x71ee408;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t BaseClassRva = 0x84bfaa8;
         inline constexpr uintptr_t ByteCode = 0x120;
         inline constexpr uintptr_t Creator = 0x8eccb50;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t IsCoreScript = 0x93;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c2ae8;
         inline constexpr uintptr_t VTableRva = 0x719bf38;
    }

    namespace Motor {
         inline constexpr uintptr_t BaseClassRva = 0x8414608;
         inline constexpr uintptr_t Creator = 0x8ebb160;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8413e68;
         inline constexpr uintptr_t VTableRva = 0x70f20b0;
    }

    namespace Motor6D {
         inline constexpr uintptr_t BaseClassRva = 0x8413e68;
         inline constexpr uintptr_t Creator = 0x8ebb600;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8413eb0;
         inline constexpr uintptr_t VTableRva = 0x70f1d50;
    }

    namespace MouseService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e6b940;
         inline constexpr uintptr_t InputObject = 0xe8;
         inline constexpr uintptr_t InputObject2 = 0xf8;
         inline constexpr uintptr_t MousePosition = 0xbc;
         inline constexpr uintptr_t Sensitivity = 0x214;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851f2f0;
         inline constexpr uintptr_t VTableRva = 0x722d458;
    }

    namespace NetworkClient {
         inline constexpr uintptr_t BaseClassRva = 0x8543ba0;
         inline constexpr uintptr_t Creator = 0x8f62d70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8543c80;
         inline constexpr uintptr_t VTableRva = 0x729e2f8;
    }

    namespace NoCollisionConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ebaec0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8321f48;
         inline constexpr uintptr_t VTableRva = 0x70ecf30;
    }

    namespace NonReplicatedCSGDictionaryService {
         inline constexpr uintptr_t BaseClassRva = 0x85127f0;
         inline constexpr uintptr_t Creator = 0x8e69890;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851d508;
         inline constexpr uintptr_t VTableRva = 0x72263c0;
    }

    namespace NotificationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x83277a8;
         inline constexpr uintptr_t VTableRva = 0x71edad8;
    }

    namespace NumberValue {
         inline constexpr uintptr_t BaseClassRva = 0x83b4038;
         inline constexpr uintptr_t Creator = 0x8eb2490;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852b598;
         inline constexpr uintptr_t VTableRva = 0x725ad78;
    }

    namespace Object {
         inline constexpr uintptr_t BaseClassRva = 0x833fcf8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x833fd30;
         inline constexpr uintptr_t VTableRva = 0x7193510;
    }

    namespace ObjectValue {
         inline constexpr uintptr_t BaseClassRva = 0x83b4038;
         inline constexpr uintptr_t Creator = 0x8eb21f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852b470;
         inline constexpr uintptr_t VTableRva = 0x725a620;
    }

    namespace PVAdornment {
         inline constexpr uintptr_t BaseClassRva = 0x84ff608;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84ff430;
         inline constexpr uintptr_t VTableRva = 0x7209500;
    }

    namespace PVInstance {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8322420;
         inline constexpr uintptr_t VTableRva = 0x70ecc18;
    }

    namespace Packages {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ecbf60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850b858;
         inline constexpr uintptr_t VTableRva = 0x7206028;
    }

    namespace Pants {
         inline constexpr uintptr_t BaseClassRva = 0x84b0fb0;
         inline constexpr uintptr_t Creator = 0x8ecbd10;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b0f30;
         inline constexpr uintptr_t VTableRva = 0x7181fa0;
    }

    namespace Part {
         inline constexpr uintptr_t BaseClassRva = 0x8411f50;
         inline constexpr uintptr_t Creator = 0x8eba580;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8411ff8;
         inline constexpr uintptr_t VTableRva = 0x70ebbd0;
    }

    namespace PartOperation {
         inline constexpr uintptr_t BaseClassRva = 0x8411850;
         inline constexpr uintptr_t Creator = 0x8eba7d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8413580;
         inline constexpr uintptr_t VTableRva = 0x70ea300;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x4e8;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Creator = 0x8e87110;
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
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fe848;
         inline constexpr uintptr_t VTableRva = 0x71cb4f0;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t ZOffset = 0x58c;
    }

    namespace PathfindingService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e59920;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8350618;
         inline constexpr uintptr_t VTableRva = 0x7048de0;
    }

    namespace PermissionsService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85046d8;
         inline constexpr uintptr_t VTableRva = 0x71ec7c0;
    }

    namespace PhysicsService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8412e60;
         inline constexpr uintptr_t VTableRva = 0x70e5d80;
    }

    namespace PlaceSettings {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ecb870;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850b778;
         inline constexpr uintptr_t VTableRva = 0x7205d10;
    }

    namespace PlatformCloudStorageService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8fa6150;
         inline constexpr uintptr_t TypeDescriptorRva = 0x855cff8;
         inline constexpr uintptr_t VTableRva = 0x72bd430;
    }

    namespace PlatformFriendsService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8fa63a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x855d400;
         inline constexpr uintptr_t VTableRva = 0x72bd7a8;
    }

    namespace PlatformLibraries {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e867c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8504560;
         inline constexpr uintptr_t VTableRva = 0x71ebb68;
    }

    namespace Player {
         inline constexpr uintptr_t AccountAge = 0x384;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t CameraMode = 0x398;
         inline constexpr uintptr_t Creator = 0x8e6e1c0;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3c0;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t LocaleId = 0x760;
         inline constexpr uintptr_t MaxZoomDistance = 0x390;
         inline constexpr uintptr_t MinZoomDistance = 0x394;
         inline constexpr uintptr_t ModelInstance = 0x2c0;
         inline constexpr uintptr_t Mouse = 0x1330;
         inline constexpr uintptr_t NameDisplayDistance = 0x3d0;
         inline constexpr uintptr_t Team = 0x300;
         inline constexpr uintptr_t TeamColor = 0x3d8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8528728;
         inline constexpr uintptr_t UserId = 0xb8;
         inline constexpr uintptr_t VTableRva = 0x7250838;
    }

    namespace PlayerConfigurer {
         inline constexpr uintptr_t Pointer = 0x8e4ee88;
    }

    namespace PlayerEmulatorService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eea030;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84931a0;
         inline constexpr uintptr_t VTableRva = 0x715c4e8;
    }

    namespace PlayerGui {
         inline constexpr uintptr_t BaseClassRva = 0x852f308;
         inline constexpr uintptr_t Creator = 0x8e61150;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f330;
         inline constexpr uintptr_t VTableRva = 0x7270e58;
    }

    namespace PlayerHydrationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e6ea00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851bda0;
         inline constexpr uintptr_t VTableRva = 0x7223b78;
    }

    namespace PlayerMouse {
         inline constexpr uintptr_t Icon = 0xb0;
         inline constexpr uintptr_t Workspace = 0x138;
    }

    namespace PlayerScripts {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e6df70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8528590;
         inline constexpr uintptr_t VTableRva = 0x724f5d8;
    }

    namespace Players {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8527ed8;
         inline constexpr uintptr_t VTableRva = 0x724ec18;
    }

    namespace PointsService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e860c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8504508;
         inline constexpr uintptr_t VTableRva = 0x71eb660;
    }

    namespace PolicyService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee9de0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8493058;
         inline constexpr uintptr_t VTableRva = 0x715bf30;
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

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x98;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e856e0;
         inline constexpr uintptr_t Enabled = 0x11e;
         inline constexpr uintptr_t GamepadKeyCode = 0x104;
         inline constexpr uintptr_t HoldDuration = 0x108;
         inline constexpr uintptr_t KeyCode = 0x10c;
         inline constexpr uintptr_t MaxActivationDistance = 0x110;
         inline constexpr uintptr_t ObjectText = 0xb8;
         inline constexpr uintptr_t RequiresLineOfSight = 0x11f;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85040c8;
         inline constexpr uintptr_t VTableRva = 0x71ea0b0;
    }

    namespace ProximityPromptService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e85490;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8503fc0;
         inline constexpr uintptr_t VTableRva = 0x71e9bb8;
    }

    namespace RBXtransport {
         inline constexpr uintptr_t AppRTTI = 0x78f2c20;
         inline constexpr uintptr_t ClientDestructor = 0x3ff1210;
         inline constexpr uintptr_t ClientRtti = 0x79658d8;
         inline constexpr uintptr_t ClientVTable = 0x7221ab8;
    }

    namespace RakNet {
         inline constexpr uintptr_t Connect = 0x2d9f1c0;
         inline constexpr uintptr_t ConvertItemEnumToString = 0x4a838b0;
         inline constexpr uintptr_t DeallocatePacket = 0x2da18a0;
         inline constexpr uintptr_t Receive = 0x2da1200;
         inline constexpr uintptr_t Send = 0x2da0b10;
         inline constexpr uintptr_t Shutdown = 0x2d9f990;
         inline constexpr uintptr_t Startup = 0x2d9cdc0;
         inline constexpr uintptr_t VTableRva = 0x71bc600;
    }

    namespace Raycast {
         inline constexpr uintptr_t BoundDescName = 0x8;
         inline constexpr uintptr_t RaycastBoundDesc = 0x86fb760;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
         inline constexpr uintptr_t RaycastBoundFnRva = 0xd16f20;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x86fb760;
         inline constexpr uintptr_t SphereCast = 0xd17540;
    }

    namespace RbxAnalyticsService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ee7130;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8479130;
         inline constexpr uintptr_t VTableRva = 0x714ca38;
    }

    namespace RecommendationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8f620b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8547840;
         inline constexpr uintptr_t VTableRva = 0x72a3ba8;
    }

    namespace Reflection {
         inline constexpr uintptr_t ClassDescCreatable = 0x1c4;
         inline constexpr uintptr_t CreatorTable = 0x8efb708;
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
         inline constexpr uintptr_t BaseClassRva = 0x8511170;
         inline constexpr uintptr_t Creator = 0x8e84450;
         inline constexpr uintptr_t FireServer = 0x3979000;
         inline constexpr uintptr_t InstanceArgumentMeta0 = 0x8efb800;
         inline constexpr uintptr_t InstanceArgumentMeta1 = 0x8e2e240;
         inline constexpr uintptr_t OnClientEvent = 0x39780f0;
         inline constexpr uintptr_t OnServerEvent = 0x39780a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8512038;
         inline constexpr uintptr_t VTableRva = 0x7217f10;
    }

    namespace RemoteFunction {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e84200;
         inline constexpr uintptr_t InvokeServer = 0x3a4b5b0;
         inline constexpr uintptr_t OnClientInvoke = 0x3a4bd20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511f80;
         inline constexpr uintptr_t VTableRva = 0x7217c68;
    }

    namespace RemoteSpy {
         inline constexpr uintptr_t RemoteEventVTableRva = 0x7217f10;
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
         inline constexpr uintptr_t SkyValid = 0x0;
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace ReplicatedFirst {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e83d60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8503d80;
         inline constexpr uintptr_t VTableRva = 0x71e8db8;
    }

    namespace ReplicatedStorage {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e70a30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8529908;
         inline constexpr uintptr_t VTableRva = 0x7253f28;
    }

    namespace RigidConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8321ed8;
         inline constexpr uintptr_t Creator = 0x8eb92e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8412808;
         inline constexpr uintptr_t VTableRva = 0x70e31c0;
    }

    namespace RobloxReplicatedStorage {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e707e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85298d0;
         inline constexpr uintptr_t VTableRva = 0x72537b0;
    }

    namespace RobloxServerStorage {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e70590;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8529758;
         inline constexpr uintptr_t VTableRva = 0x7253518;
    }

    namespace RobloxString {
         inline constexpr uintptr_t Size = 0x10;
         inline constexpr uintptr_t SsoCapacity = 0xf;
    }

    namespace RtMessagingService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec8d30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b1260;
         inline constexpr uintptr_t VTableRva = 0x7183fd0;
    }

    namespace RunService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t HeartbeatTask = 0xd8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511e88;
         inline constexpr uintptr_t VTableRva = 0x7217738;
    }

    namespace RunningAverageItemDouble {
         inline constexpr uintptr_t BaseClassRva = 0x83c6268;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8502318;
         inline constexpr uintptr_t VTableRva = 0x71e0818;
    }

    namespace RunningAverageItemInt {
         inline constexpr uintptr_t BaseClassRva = 0x83c6268;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85025f8;
         inline constexpr uintptr_t VTableRva = 0x71e0098;
    }

    namespace RuntimeContentService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e82a80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511d68;
         inline constexpr uintptr_t VTableRva = 0x7216bf8;
    }

    namespace RuntimeScriptService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x843ea80;
         inline constexpr uintptr_t VTableRva = 0x7122b38;
    }

    namespace SafetyService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec8880;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c52c0;
         inline constexpr uintptr_t VTableRva = 0x71a1818;
    }

    namespace ScreenGui {
         inline constexpr uintptr_t BaseClassRva = 0x8473310;
         inline constexpr uintptr_t Creator = 0x8e60cb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f878;
         inline constexpr uintptr_t VTableRva = 0x72734e0;
    }

    namespace ScreenshotHud {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8503838;
         inline constexpr uintptr_t VTableRva = 0x71e7498;
    }

    namespace Script {
         inline constexpr uintptr_t BaseClassRva = 0x84bfb30;
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t Creator = 0x8ec7ca0;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c0040;
         inline constexpr uintptr_t VTableRva = 0x7199988;
    }

    namespace ScriptContext {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec8630;
         inline constexpr uintptr_t Resume = 0x1fb64a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84bfc38;
         inline constexpr uintptr_t VTable = 0x7198958;
         inline constexpr uintptr_t VTableRva = 0x7198958;
         inline constexpr uintptr_t VmWrapper = 0x858;
    }

    namespace ScriptProfilerService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec7ef0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c0120;
         inline constexpr uintptr_t VTableRva = 0x7199f88;
    }

    namespace ScriptRegistrationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec7a50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84c0008;
         inline constexpr uintptr_t VTableRva = 0x71993a0;
    }

    namespace ScriptService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x843b380;
         inline constexpr uintptr_t VTableRva = 0x7120ae8;
    }

    namespace ScrollingFrame {
         inline constexpr uintptr_t BaseClassRva = 0x8523050;
         inline constexpr uintptr_t Creator = 0x8e60a60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f678;
         inline constexpr uintptr_t VTableRva = 0x7271640;
    }

    namespace Seat {
         inline constexpr uintptr_t BaseClassRva = 0x8411ff8;
         inline constexpr uintptr_t Creator = 0x8eb8210;
         inline constexpr uintptr_t Occupant = 0x200;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84124b0;
         inline constexpr uintptr_t VTableRva = 0x70e06c0;
    }

    namespace Selection {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8327508;
         inline constexpr uintptr_t VTableRva = 0x71cd970;
    }

    namespace ServiceProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8325658;
         inline constexpr uintptr_t VTableRva = 0x71be7a8;
    }

    namespace SessionService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e5acd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x83537a8;
         inline constexpr uintptr_t VTableRva = 0x704c7d0;
    }

    namespace SharedTableRegistry {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec7320;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84bfed8;
         inline constexpr uintptr_t VTableRva = 0x7198ea8;
    }

    namespace Shirt {
         inline constexpr uintptr_t BaseClassRva = 0x84b0fb0;
         inline constexpr uintptr_t Creator = 0x8ec6e80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b0cc8;
         inline constexpr uintptr_t VTableRva = 0x7182810;
    }

    namespace Signals {
         inline constexpr uintptr_t Disconnect = 0x1eaf6e0;
         inline constexpr uintptr_t FireMouseClick = 0xf8;
         inline constexpr uintptr_t FireMouseHoverEnter = 0x108;
         inline constexpr uintptr_t FireMouseHoverLeave = 0x110;
         inline constexpr uintptr_t FireRightMouseClick = 0x100;
         inline constexpr uintptr_t IsLegalSendEvent = 0x4165880;
    }

    namespace Sky {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e80470;
         inline constexpr uintptr_t DrawSkyEnv = 0x3ccf420;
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
         inline constexpr uintptr_t TypeDescriptorRva = 0x8525f18;
         inline constexpr uintptr_t VTableRva = 0x7244680;
    }

    namespace SlimAnimationReplicationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7ff80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8502f80;
         inline constexpr uintptr_t VTableRva = 0x71e3598;
    }

    namespace SlimContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8478388;
         inline constexpr uintptr_t Creator = 0x8ee6a40;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8478460;
         inline constexpr uintptr_t VTableRva = 0x714b858;
    }

    namespace SlimReplicationService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7fae0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8502cd0;
         inline constexpr uintptr_t VTableRva = 0x71e2bc8;
    }

    namespace SmoothClusterGeometry {
         inline constexpr uintptr_t GridOld = 0x48;
         inline constexpr uintptr_t RegionCount = 0xb0;
         inline constexpr uintptr_t Regions = 0xa8;
    }

    namespace Snap {
         inline constexpr uintptr_t BaseClassRva = 0x8414608;
         inline constexpr uintptr_t Creator = 0x8eb7820;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8414360;
         inline constexpr uintptr_t VTableRva = 0x70f2b98;
    }

    namespace SocialService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7f1a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511a88;
         inline constexpr uintptr_t VTableRva = 0x72162d8;
    }

    namespace SolidModelContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8478388;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8502830;
         inline constexpr uintptr_t VTableRva = 0x71e19d8;
    }

    namespace Sound {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ec64e0;
         inline constexpr uintptr_t IsPlaying = 0x118;
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t SoundGroup = 0xd0;
         inline constexpr uintptr_t SoundId = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85397b8;
         inline constexpr uintptr_t VTableRva = 0x7285200;
         inline constexpr uintptr_t Volume = 0x110;
    }

    namespace SoundGroup {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ec6790;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8539fe8;
         inline constexpr uintptr_t VTableRva = 0x7289930;
    }

    namespace SoundService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7ec80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8539378;
         inline constexpr uintptr_t VTableRva = 0x72849a8;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8;
         inline constexpr uintptr_t BaseClassRva = 0x8411ff8;
         inline constexpr uintptr_t Creator = 0x8eb75d0;
         inline constexpr uintptr_t Enabled = 0x1d9;
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
         inline constexpr uintptr_t Neutral = 0x1da;
         inline constexpr uintptr_t TeamColor = 0x1d4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8412018;
         inline constexpr uintptr_t VTableRva = 0x70dd370;
    }

    namespace SpawnerService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8411e18;
         inline constexpr uintptr_t VTableRva = 0x70dcd30;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t BaseClassRva = 0x851d4b0;
         inline constexpr uintptr_t Creator = 0x8e69640;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851d430;
         inline constexpr uintptr_t VTableRva = 0x7225ef0;
    }

    namespace StarterCharacterScripts {
         inline constexpr uintptr_t BaseClassRva = 0x8528448;
         inline constexpr uintptr_t Creator = 0x8e7de80;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85283d8;
         inline constexpr uintptr_t VTableRva = 0x724f840;
    }

    namespace StarterGear {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e7dc30;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8525c98;
         inline constexpr uintptr_t VTableRva = 0x7243308;
    }

    namespace StarterGui {
         inline constexpr uintptr_t BaseClassRva = 0x852f308;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f450;
         inline constexpr uintptr_t VTableRva = 0x7271100;
    }

    namespace StarterPack {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8525c68;
         inline constexpr uintptr_t VTableRva = 0x7243878;
    }

    namespace StarterPlayer {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e6d790;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8528660;
         inline constexpr uintptr_t VTableRva = 0x7250008;
    }

    namespace StarterPlayerScripts {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e6d540;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8528448;
         inline constexpr uintptr_t VTableRva = 0x724faa8;
    }

    namespace Stats {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85021b8;
         inline constexpr uintptr_t VTableRva = 0x71dfe20;
    }

    namespace StatsItem {
         inline constexpr uintptr_t BaseClassRva = 0x83c6268;
         inline constexpr uintptr_t TypeDescriptorRva = 0x850c380;
         inline constexpr uintptr_t VTableRva = 0x720b920;
         inline constexpr uintptr_t Value = 0x98;
    }

    namespace Status {
         inline constexpr uintptr_t BaseClassRva = 0x84011b0;
         inline constexpr uintptr_t Creator = 0x8ec5df0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b0bb8;
         inline constexpr uintptr_t VTableRva = 0x7181508;
    }

    namespace StringValue {
         inline constexpr uintptr_t BaseClassRva = 0x83b4038;
         inline constexpr uintptr_t Creator = 0x8eb1d50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852b4f0;
         inline constexpr uintptr_t VTableRva = 0x725a3a8;
    }

    namespace StudioData {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7d2c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8502138;
         inline constexpr uintptr_t VTableRva = 0x71de9c8;
    }

    namespace StyleLink {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8eef9e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84a3c18;
         inline constexpr uintptr_t VTableRva = 0x716c2f0;
    }

    namespace StyleRule {
         inline constexpr uintptr_t BaseClassRva = 0x84a39b8;
         inline constexpr uintptr_t Creator = 0x8eef790;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84a3b58;
         inline constexpr uintptr_t VTableRva = 0x716bdc0;
    }

    namespace StyleSheet {
         inline constexpr uintptr_t BaseClassRva = 0x84a39b8;
         inline constexpr uintptr_t Creator = 0x8eef540;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84a3950;
         inline constexpr uintptr_t VTableRva = 0x716bb48;
    }

    namespace StylingService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eef2d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84a35f8;
         inline constexpr uintptr_t VTableRva = 0x716b630;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t BaseClassRva = 0x84fe9a8;
         inline constexpr uintptr_t Creator = 0x8e68170;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fe8f8;
         inline constexpr uintptr_t VTableRva = 0x71cb9c0;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x1d8;
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Color = 0x1c0;
         inline constexpr uintptr_t ColorMap = 0xb0;
         inline constexpr uintptr_t Creator = 0x8e7d070;
         inline constexpr uintptr_t EmissiveMaskContent = 0xe0;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc;
         inline constexpr uintptr_t EmissiveTint = 0x1cc;
         inline constexpr uintptr_t MetalnessMap = 0x110;
         inline constexpr uintptr_t NormalMap = 0x140;
         inline constexpr uintptr_t RoughnessMap = 0x170;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85020a8;
         inline constexpr uintptr_t VTableRva = 0x71de738;
    }

    namespace Task {
         inline constexpr uintptr_t Desynchronize = 0x2073630;
         inline constexpr uintptr_t Synchronize = 0x20730d0;
         inline constexpr uintptr_t Wait = 0x2075060;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t Creator = 0x8e7c970;
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t Pointer = 0x8f17a58;
    }

    namespace Team {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t BrickColor = 0xa0;
         inline constexpr uintptr_t Creator = 0x8e7c4d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8501c10;
         inline constexpr uintptr_t VTableRva = 0x71dc730;
    }

    namespace Teams {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7c280;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8501888;
         inline constexpr uintptr_t VTableRva = 0x71dbf70;
    }

    namespace TechniqueArray {
         inline constexpr uintptr_t EndOffset = 0x8;
         inline constexpr uintptr_t EntryStride = 0x88;
    }

    namespace TelemetryService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8fa6880;
         inline constexpr uintptr_t TypeDescriptorRva = 0x855e3b0;
         inline constexpr uintptr_t VTableRva = 0x72be5b0;
    }

    namespace TeleportService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511088;
         inline constexpr uintptr_t VTableRva = 0x72131f8;
    }

    namespace TemporaryCageMeshProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b09b0;
         inline constexpr uintptr_t VTableRva = 0x7180f70;
    }

    namespace Terrain {
         inline constexpr uintptr_t BaseClassRva = 0x8322448;
         inline constexpr uintptr_t Creator = 0x8e749e0;
         inline constexpr uintptr_t GrassLength = 0x1d8;
         inline constexpr uintptr_t MaterialColors = 0x4a8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511568;
         inline constexpr uintptr_t VTableRva = 0x7214648;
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
         inline constexpr uintptr_t SharedRowsRva = 0x8ada2e0;
    }

    namespace TestService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7aae0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8511948;
         inline constexpr uintptr_t VTableRva = 0x72155c8;
    }

    namespace TextBox {
         inline constexpr uintptr_t BaseClassRva = 0x8523050;
         inline constexpr uintptr_t Creator = 0x8e5fe20;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852d370;
         inline constexpr uintptr_t VTableRva = 0x7261688;
    }

    namespace TextBoxService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e7a640;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85014d8;
         inline constexpr uintptr_t VTableRva = 0x71db388;
    }

    namespace TextButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t BaseClassRva = 0x852f1b8;
         inline constexpr uintptr_t ContentText = 0xcb0;
         inline constexpr uintptr_t Creator = 0x8e5fbd0;
         inline constexpr uintptr_t LineHeight = 0xd78;
         inline constexpr uintptr_t LocalizedText = 0xd10;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd7c;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t RichText = 0xd9d;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Text = 0xd30;
         inline constexpr uintptr_t TextColor3 = 0xd60;
         inline constexpr uintptr_t TextDirection = 0xd80;
         inline constexpr uintptr_t TextScaled = 0xd9f;
         inline constexpr uintptr_t TextSize = 0xd84;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd6c;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd88;
         inline constexpr uintptr_t TextTransparency = 0xd8c;
         inline constexpr uintptr_t TextTruncate = 0xd90;
         inline constexpr uintptr_t TextWrapped = 0xda0;
         inline constexpr uintptr_t TextXAlignment = 0xd94;
         inline constexpr uintptr_t TextYAlignment = 0xd98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852f0b8;
         inline constexpr uintptr_t VTableRva = 0x726dc28;
    }

    namespace TextChannel {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ec56a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854e768;
         inline constexpr uintptr_t VTableRva = 0x72b01b0;
    }

    namespace TextChatCommand {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ec51b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854e5e8;
         inline constexpr uintptr_t VTableRva = 0x72aece8;
    }

    namespace TextChatConfigurations {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ec4f60;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8437898;
         inline constexpr uintptr_t VTableRva = 0x711d210;
    }

    namespace TextChatService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec4730;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854dbf0;
         inline constexpr uintptr_t VTableRva = 0x72ac2d8;
    }

    namespace TextLabel {
         inline constexpr uintptr_t BaseClassRva = 0x852d670;
         inline constexpr uintptr_t ContentText = 0xa30;
         inline constexpr uintptr_t Creator = 0x8e5f490;
         inline constexpr uintptr_t LineHeight = 0xaf8;
         inline constexpr uintptr_t LocalizedText = 0xa90;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xafc;
         inline constexpr uintptr_t RichText = 0xb1d;
         inline constexpr uintptr_t Text = 0xab0;
         inline constexpr uintptr_t TextColor3 = 0xae0;
         inline constexpr uintptr_t TextDirection = 0xb00;
         inline constexpr uintptr_t TextScaled = 0xb1f;
         inline constexpr uintptr_t TextSize = 0xb04;
         inline constexpr uintptr_t TextStrokeColor3 = 0xaec;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb08;
         inline constexpr uintptr_t TextTransparency = 0xb0c;
         inline constexpr uintptr_t TextTruncate = 0xb10;
         inline constexpr uintptr_t TextWrapped = 0xb20;
         inline constexpr uintptr_t TextXAlignment = 0xb14;
         inline constexpr uintptr_t TextYAlignment = 0xb18;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852d588;
         inline constexpr uintptr_t VTableRva = 0x7263890;
    }

    namespace TextService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852ec50;
         inline constexpr uintptr_t VTableRva = 0x726d900;
    }

    namespace TextSource {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8ec44e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8327568;
         inline constexpr uintptr_t VTableRva = 0x72ab398;
    }

    namespace Texture {
         inline constexpr uintptr_t BaseClassRva = 0x85258e0;
         inline constexpr uintptr_t Creator = 0x8e79f50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8525868;
         inline constexpr uintptr_t VTableRva = 0x72408e0;
    }

    namespace Textures {
         inline constexpr uintptr_t Decal_Texture = 0x1c8;
         inline constexpr uintptr_t Texture_Texture = 0x1c8;
    }

    namespace ThirdPartyUserService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851d318;
         inline constexpr uintptr_t VTableRva = 0x72259b0;
    }

    namespace TimerService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e79aa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85012a8;
         inline constexpr uintptr_t VTableRva = 0x71da4a8;
    }

    namespace Tool {
         inline constexpr uintptr_t Activate = 0x355fe80;
         inline constexpr uintptr_t BaseClassRva = 0x84015e8;
         inline constexpr uintptr_t CanBeDropped = 0x4a8;
         inline constexpr uintptr_t Creator = 0x8e79830;
         inline constexpr uintptr_t Deactivate = 0x355ff30;
         inline constexpr uintptr_t Enabled = 0x4a9;
         inline constexpr uintptr_t Grip = 0x49c;
         inline constexpr uintptr_t ManualActivationOnly = 0x4aa;
         inline constexpr uintptr_t RequiresHandle = 0x4ab;
         inline constexpr uintptr_t TextureId = 0x350;
         inline constexpr uintptr_t Tooltip = 0x458;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85011e0;
         inline constexpr uintptr_t VTableRva = 0x71d9f00;
    }

    namespace TotalCountTimeIntervalItem {
         inline constexpr uintptr_t BaseClassRva = 0x83c6268;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85023f8;
         inline constexpr uintptr_t VTableRva = 0x71e0318;
    }

    namespace TouchInputService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851f610;
         inline constexpr uintptr_t VTableRva = 0x722da08;
    }

    namespace TouchTransmitter {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e79390;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851f920;
         inline constexpr uintptr_t VTableRva = 0x722eee0;
    }

    namespace TraceRouteService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8f63dc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8546290;
         inline constexpr uintptr_t VTableRva = 0x72a2700;
    }

    namespace TrackerLodController {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b0848;
         inline constexpr uintptr_t VTableRva = 0x7180ce0;
    }

    namespace TriangleMesh {
         inline constexpr uintptr_t Data = 0x20;
    }

    namespace TriangleMeshPart {
         inline constexpr uintptr_t BaseClassRva = 0x8322448;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8411850;
         inline constexpr uintptr_t VTableRva = 0x70d9f40;
    }

    namespace TweenService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t TypeDescriptorRva = 0x854e810;
         inline constexpr uintptr_t VTableRva = 0x72b0840;
    }

    namespace UIAspectRatioConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x852dff0;
         inline constexpr uintptr_t Creator = 0x8e5efa0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852eaf0;
         inline constexpr uintptr_t VTableRva = 0x726c7d0;
    }

    namespace UIBase {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852dfc8;
         inline constexpr uintptr_t VTableRva = 0x726c058;
    }

    namespace UIComponent {
         inline constexpr uintptr_t BaseClassRva = 0x852dfc8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e070;
         inline constexpr uintptr_t VTableRva = 0x726b688;
    }

    namespace UIConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852dff0;
         inline constexpr uintptr_t VTableRva = 0x726b190;
    }

    namespace UICorner {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t Creator = 0x8e5e3e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852ea20;
         inline constexpr uintptr_t VTableRva = 0x726af18;
    }

    namespace UIDragDetectorService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e5dea0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x853fbf0;
         inline constexpr uintptr_t VTableRva = 0x7298650;
    }

    namespace UIFlexItem {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t Creator = 0x8e5dc50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e9a0;
         inline constexpr uintptr_t VTableRva = 0x726a7a0;
    }

    namespace UIGradient {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t Creator = 0x8e5da00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e8f0;
         inline constexpr uintptr_t VTableRva = 0x726a528;
    }

    namespace UIGridLayout {
         inline constexpr uintptr_t BaseClassRva = 0x852e2a0;
         inline constexpr uintptr_t Creator = 0x8e5d7b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e848;
         inline constexpr uintptr_t VTableRva = 0x726a008;
    }

    namespace UIGridStyleLayout {
         inline constexpr uintptr_t BaseClassRva = 0x852e320;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e2a0;
         inline constexpr uintptr_t VTableRva = 0x7269ae8;
    }

    namespace UILayout {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e320;
         inline constexpr uintptr_t VTableRva = 0x727e868;
    }

    namespace UIListLayout {
         inline constexpr uintptr_t BaseClassRva = 0x852e2a0;
         inline constexpr uintptr_t Creator = 0x8e5d0c0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e7c8;
         inline constexpr uintptr_t VTableRva = 0x72692f8;
    }

    namespace UIPadding {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t Creator = 0x8e5ce70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e720;
         inline constexpr uintptr_t VTableRva = 0x7269080;
    }

    namespace UIScale {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t Creator = 0x8e5c980;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e5a8;
         inline constexpr uintptr_t VTableRva = 0x7268660;
    }

    namespace UISizeConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x852dff0;
         inline constexpr uintptr_t Creator = 0x8e5c4e0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e4a8;
         inline constexpr uintptr_t VTableRva = 0x7267c70;
    }

    namespace UIStroke {
         inline constexpr uintptr_t BaseClassRva = 0x852e070;
         inline constexpr uintptr_t Creator = 0x8e5c290;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e420;
         inline constexpr uintptr_t VTableRva = 0x7267760;
    }

    namespace UITextSizeConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x852dff0;
         inline constexpr uintptr_t Creator = 0x8e5bdf0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852e200;
         inline constexpr uintptr_t VTableRva = 0x7266cd0;
    }

    namespace UnionOperation {
         inline constexpr uintptr_t AssetId = 0x310;
         inline constexpr uintptr_t BaseClassRva = 0x8413580;
         inline constexpr uintptr_t Creator = 0x8e693f0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84137e8;
         inline constexpr uintptr_t VTableRva = 0x70e9710;
    }

    namespace UserInputService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e6b470;
         inline constexpr uintptr_t TypeDescriptorRva = 0x851f0d8;
         inline constexpr uintptr_t VTableRva = 0x722c270;
         inline constexpr uintptr_t WindowInputState = 0x288;
    }

    namespace UserService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e78050;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8500ee0;
         inline constexpr uintptr_t VTableRva = 0x71d8760;
    }

    namespace VRService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e77ba0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84fedd8;
         inline constexpr uintptr_t VTableRva = 0x71cd6e0;
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ValueBase {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t TypeDescriptorRva = 0x83b4038;
         inline constexpr uintptr_t VTableRva = 0x7092ca8;
    }

    namespace Vector3Value {
         inline constexpr uintptr_t BaseClassRva = 0x83b4038;
         inline constexpr uintptr_t Creator = 0x8eb1b00;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852b3f0;
         inline constexpr uintptr_t VTableRva = 0x72599f8;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t BaseClassRva = 0x8322448;
         inline constexpr uintptr_t Creator = 0x8eb60b0;
         inline constexpr uintptr_t MaxSpeed = 0x210;
         inline constexpr uintptr_t SteerFloat = 0x214;
         inline constexpr uintptr_t ThrottleFloat = 0x218;
         inline constexpr uintptr_t Torque = 0x21c;
         inline constexpr uintptr_t TurnSpeed = 0x220;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8411288;
         inline constexpr uintptr_t VTableRva = 0x70d7de8;
    }

    namespace VideoCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eb49b0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852c1e8;
         inline constexpr uintptr_t VTableRva = 0x725f1f0;
    }

    namespace VideoScreenCaptureService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eb3bd0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8522a08;
         inline constexpr uintptr_t VTableRva = 0x723b8f0;
    }

    namespace VideoService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8eb3960;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852c0f8;
         inline constexpr uintptr_t VTableRva = 0x725dbd0;
    }

    namespace ViewportFrame {
         inline constexpr uintptr_t BaseClassRva = 0x8523050;
         inline constexpr uintptr_t Creator = 0x8e5bb50;
         inline constexpr uintptr_t TypeDescriptorRva = 0x852d718;
         inline constexpr uintptr_t VTableRva = 0x7264cd0;
    }

    namespace Visit {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e76db0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8500690;
         inline constexpr uintptr_t VTableRva = 0x71d5e40;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t EntityManager = 0x7c0;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Pointer = 0x8a07518;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t SceneUpdater = 0xb40;
         inline constexpr uintptr_t ShaderList = 0x80;
         inline constexpr uintptr_t ShaderManager = 0xbb8;
         inline constexpr uintptr_t ShaderProgram = 0x28;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace VoiceChatInternal {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8fc89a0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8566380;
         inline constexpr uintptr_t VTableRva = 0x72c3d90;
    }

    namespace VoiceChatService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8e76470;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8565578;
         inline constexpr uintptr_t VTableRva = 0x72c2f40;
    }

    namespace WebViewService {
         inline constexpr uintptr_t BaseClassRva = 0x8350368;
         inline constexpr uintptr_t Creator = 0x8ec3dc0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x85206a8;
         inline constexpr uintptr_t VTableRva = 0x7232a90;
    }

    namespace Weld {
         inline constexpr uintptr_t BaseClassRva = 0x8414608;
         inline constexpr uintptr_t Creator = 0x8eb56d0;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8414340;
         inline constexpr uintptr_t VTableRva = 0x70f2f58;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8eb5920;
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8321f10;
         inline constexpr uintptr_t VTableRva = 0x70d60b8;
    }

    namespace WindowInputState {
         inline constexpr uintptr_t CapsLock = 0x40;
         inline constexpr uintptr_t CurrentTextBox = 0x48;
    }

    namespace Wire {
         inline constexpr uintptr_t BaseClassRva = 0x8321a98;
         inline constexpr uintptr_t Creator = 0x8e75890;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8525848;
         inline constexpr uintptr_t VTableRva = 0x7240510;
    }

    namespace Workspace {
         inline constexpr uintptr_t BaseClassRva = 0x8410f38;
         inline constexpr uintptr_t CurrentCamera = 0x4a8;
         inline constexpr uintptr_t DistributedGameTime = 0x4c8;
         inline constexpr uintptr_t ReadOnlyGravity = 0x9f8;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8510de0;
         inline constexpr uintptr_t VTableRva = 0x7212348;
         inline constexpr uintptr_t World = 0x408;
    }

    namespace World {
         inline constexpr uintptr_t AirProperties = 0x228;
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x204;
         inline constexpr uintptr_t Gravity = 0x210;
         inline constexpr uintptr_t Primitives = 0x298;
         inline constexpr uintptr_t worldStepsPerSec = 0x870;
    }

    namespace WorldRoot {
         inline constexpr uintptr_t BaseClassRva = 0x84011b0;
         inline constexpr uintptr_t RaycastBoundDesc = 0x86fb760;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x8410f38;
         inline constexpr uintptr_t VTableRva = 0x70d5300;
         inline constexpr uintptr_t VbPtr = 0xa0;
    }

    namespace WrapContentProvider {
         inline constexpr uintptr_t BaseClassRva = 0x8478388;
         inline constexpr uintptr_t Creator = 0x8ec3b70;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b07a8;
         inline constexpr uintptr_t VTableRva = 0x7180498;
    }

    namespace WrapLayer {
         inline constexpr uintptr_t BaseClassRva = 0x84aea68;
         inline constexpr uintptr_t Creator = 0x8ec36d0;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b03f0;
         inline constexpr uintptr_t VTableRva = 0x717f530;
    }

    namespace WrapTarget {
         inline constexpr uintptr_t BaseClassRva = 0x84aea68;
         inline constexpr uintptr_t Creator = 0x8ec3460;
         inline constexpr uintptr_t TypeDescriptorRva = 0x84b0200;
         inline constexpr uintptr_t VTableRva = 0x717ec68;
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
         inline constexpr uintptr_t Stack = 0x50;
    }

}
