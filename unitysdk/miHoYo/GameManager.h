#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7663E0FC9C7C94E_HowToHandleTilePrefab.h"
#include "unitysdk/Proto/NetworkPlayerStatus.h"
#include "unitysdk/Proto/NetworkRoleType.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/DispatchType.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"

class E777548DC6798EF0;
class EDCEBC3BC20808D9;
class F8F30D06A953415B;
namespace Crossing::Scripts::NetManager::Tools { class QuickServer; }
namespace DG::Tweening { class Tween; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG { class GameConfig; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneMessageDispatcher; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG { class NavMeshStoreData; }
namespace miHoYo::HYG { class VegetationLayerConfig; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_GAMEMANAGER_ADDLAYER_OFFSET UNITYSDK_OFFSET(0xABC5100)
#define MIHOYO_GAMEMANAGER_APPLYCLOUDCONFIG_OFFSET UNITYSDK_OFFSET(0xABC37C0)
#define MIHOYO_GAMEMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xABC5530)
#define MIHOYO_GAMEMANAGER_CHECKDISPLAYSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xABC49B0)
#define MIHOYO_GAMEMANAGER_CHECKSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xABBB840)
#define MIHOYO_GAMEMANAGER_CONVERTENTITYCELLTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xABC69E0)
#define MIHOYO_GAMEMANAGER_CONVERTTILEPOSITIONTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xABC3590)
#define MIHOYO_GAMEMANAGER_COPYSERVERINFO_OFFSET UNITYSDK_OFFSET(0xABBB1B0)
#define MIHOYO_GAMEMANAGER_CREATEGLOBALMANAGER_OFFSET UNITYSDK_OFFSET(0xABBD9E0)
#define MIHOYO_GAMEMANAGER_CREATEMODULE_OFFSET UNITYSDK_OFFSET(0xABC2280)
#define MIHOYO_GAMEMANAGER_DEBUGCOLLECT_OFFSET UNITYSDK_OFFSET(0xABBC7B0)
#define MIHOYO_GAMEMANAGER_DELETENAVMESHSTORE_OFFSET UNITYSDK_OFFSET(0xABBED80)
#define MIHOYO_GAMEMANAGER_DESTROYCURLEVEL_OFFSET UNITYSDK_OFFSET(0xABC0570)
#define MIHOYO_GAMEMANAGER_DESTROYGLOBALMANAGERS_OFFSET UNITYSDK_OFFSET(0xABC2950)
#define MIHOYO_GAMEMANAGER_DESTROYMODULE_OFFSET UNITYSDK_OFFSET(0xABC0C40)
#define MIHOYO_GAMEMANAGER_DOTWEENUPDATE_OFFSET UNITYSDK_OFFSET(0xABC3F20)
#define MIHOYO_GAMEMANAGER_DRAWALL_OFFSET UNITYSDK_OFFSET(0xABC5460)
#define MIHOYO_GAMEMANAGER_ERASEALL_OFFSET UNITYSDK_OFFSET(0xABBCF00)
#define MIHOYO_GAMEMANAGER_EXITGAMESCHEDULE_OFFSET UNITYSDK_OFFSET(0xABBEC30)
#define MIHOYO_GAMEMANAGER_GETALLAVAILABLEZONEID_OFFSET UNITYSDK_OFFSET(0xABBBAD0)
#define MIHOYO_GAMEMANAGER_GETENGINECHANGELIST_OFFSET UNITYSDK_OFFSET(0xABC0B40)
#define MIHOYO_GAMEMANAGER_GET_CANSHOWENABLENEWENTITYINTERPOLATION_OFFSET UNITYSDK_OFFSET(0xABC2920)
#define MIHOYO_GAMEMANAGER_GET_CULLINGRADIUS_OFFSET UNITYSDK_OFFSET(0xABC4E60)
#define MIHOYO_GAMEMANAGER_GET_CURGAMESCENECFG_OFFSET UNITYSDK_OFFSET(0xABBFB70)
#define MIHOYO_GAMEMANAGER_GET_CURGAMESCENERESCFG_OFFSET UNITYSDK_OFFSET(0xABC09D0)
#define MIHOYO_GAMEMANAGER_GET_DEFFERREDGENRADIUS_OFFSET UNITYSDK_OFFSET(0xABC1570)
#define MIHOYO_GAMEMANAGER_GET_ENABLECCSTATICCOLLISIONRESOLVING_OFFSET UNITYSDK_OFFSET(0xABC47A0)
#define MIHOYO_GAMEMANAGER_GET_ENABLEFULLSNAPSHOTFRAMESPLITTING_OFFSET UNITYSDK_OFFSET(0xABBCFD0)
#define MIHOYO_GAMEMANAGER_GET_ENABLESEAMLESSMAINLANDLOADING_OFFSET UNITYSDK_OFFSET(0xABBFCE0)
#define MIHOYO_GAMEMANAGER_GET_ENABLEURPSTATS_OFFSET UNITYSDK_OFFSET(0xABC0500)
#define MIHOYO_GAMEMANAGER_GET_ENABLEVEGETATIONGIZMOS_BLOCK_OFFSET UNITYSDK_OFFSET(0xABC4C20)
#define MIHOYO_GAMEMANAGER_GET_ENABLEVEGETATIONGIZMOS_CLUSTER_OFFSET UNITYSDK_OFFSET(0xABC15B0)
#define MIHOYO_GAMEMANAGER_GET_FASTLOADNAVMESH_OFFSET UNITYSDK_OFFSET(0xABBFCB0)
#define MIHOYO_GAMEMANAGER_GET_GAME_OFFSET UNITYSDK_OFFSET(0xABC5A90)
#define MIHOYO_GAMEMANAGER_GET_HOWTOHANDLETILEPREFAB_OFFSET UNITYSDK_OFFSET(0xABC6B30)
#define MIHOYO_GAMEMANAGER_GET_IMMEDIATEGENRADIUS_OFFSET UNITYSDK_OFFSET(0xABBCEC0)
#define MIHOYO_GAMEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xABC1540)
#define MIHOYO_GAMEMANAGER_GET_MATERIAL_INVALID_OFFSET UNITYSDK_OFFSET(0xABBD090)
#define MIHOYO_GAMEMANAGER_GET_NAVMESHSTORESYSTEMVERSION_OFFSET UNITYSDK_OFFSET(0xABBC780)
#define MIHOYO_GAMEMANAGER_GET_NETPACKETLOG_OFFSET UNITYSDK_OFFSET(0xABC3B10)
#define MIHOYO_GAMEMANAGER_GET_NETWORKSENDRATEINTERVAL_OFFSET UNITYSDK_OFFSET(0xABC1300)
#define MIHOYO_GAMEMANAGER_GET_SHOWFPS_OFFSET UNITYSDK_OFFSET(0xABBFC30)
#define MIHOYO_GAMEMANAGER_GET_SHOWMOVEEFFECT_OFFSET UNITYSDK_OFFSET(0xABC12F0)
#define MIHOYO_GAMEMANAGER_GET_SHOWMOVESTATS_OFFSET UNITYSDK_OFFSET(0xABC0560)
#define MIHOYO_GAMEMANAGER_GET_SHOWTILECORNERTYPE_OFFSET UNITYSDK_OFFSET(0xABC6A80)
#define MIHOYO_GAMEMANAGER_GET_SHOWTILEWIREFRAME_OFFSET UNITYSDK_OFFSET(0xABC3460)
#define MIHOYO_GAMEMANAGER_GET_TICKENGINE_OFFSET UNITYSDK_OFFSET(0xABBB950)
#define MIHOYO_GAMEMANAGER_GET_UNITYEDITOR_OFFSET UNITYSDK_OFFSET(0xABC3670)
#define MIHOYO_GAMEMANAGER_GET_UNITYTIMESCALE_OFFSET UNITYSDK_OFFSET(0xABBCE80)
#define MIHOYO_GAMEMANAGER_GET_USEMEMORYPACKSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xABC0BF0)
#define MIHOYO_GAMEMANAGER_GOBACKHOMEWITHLOGOUT_OFFSET UNITYSDK_OFFSET(0xABC3190)
#define MIHOYO_GAMEMANAGER_GOBACKHOME_OFFSET UNITYSDK_OFFSET(0xABBB960)
#define MIHOYO_GAMEMANAGER_HIDEBACKSHORETILES_OFFSET UNITYSDK_OFFSET(0xABC5270)
#define MIHOYO_GAMEMANAGER_HIDECURZONE_OFFSET UNITYSDK_OFFSET(0xABC4FF0)
#define MIHOYO_GAMEMANAGER_HIDENEARSHORETILES_OFFSET UNITYSDK_OFFSET(0xABC5AA0)
#define MIHOYO_GAMEMANAGER_INITCURSCENEENTITIESBYJSON_OFFSET UNITYSDK_OFFSET(0xABC53C0)
#define MIHOYO_GAMEMANAGER_INITGAME_OFFSET UNITYSDK_OFFSET(0xABBF490)
#define MIHOYO_GAMEMANAGER_INITGLOBALPERMANENTRENDERING_OFFSET UNITYSDK_OFFSET(0xABC36C0)
#define MIHOYO_GAMEMANAGER_INITQUALITY_OFFSET UNITYSDK_OFFSET(0xABC1360)
#define MIHOYO_GAMEMANAGER_INITTEXTURECOMPRESSIONMANAGER_OFFSET UNITYSDK_OFFSET(0xABC1B10)
#define MIHOYO_GAMEMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xABC4A60)
#define MIHOYO_GAMEMANAGER_LOADCLOUDGAMEPARAMS_OFFSET UNITYSDK_OFFSET(0xABBC3E0)
#define MIHOYO_GAMEMANAGER_LOADDYNAMICZONE_OFFSET UNITYSDK_OFFSET(0xABC4B00)
#define MIHOYO_GAMEMANAGER_LOADGAMESETTING_OFFSET UNITYSDK_OFFSET(0xABBD240)
#define MIHOYO_GAMEMANAGER_LOADNAVMESH_OFFSET UNITYSDK_OFFSET(0xABBAF60)
#define MIHOYO_GAMEMANAGER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xABC6B70)
#define MIHOYO_GAMEMANAGER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xABC3C60)
#define MIHOYO_GAMEMANAGER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xABBE8E0)
#define MIHOYO_GAMEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xABC5D20)
#define MIHOYO_GAMEMANAGER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xABC6470)
#define MIHOYO_GAMEMANAGER_ONDRAWGIZMOS_VEGETATIONVISUALIZER_OFFSET UNITYSDK_OFFSET(0xABC5BF0)
#define MIHOYO_GAMEMANAGER_REBUILDNAVWITHBOUNDS_OFFSET UNITYSDK_OFFSET(0xABC1440)
#define MIHOYO_GAMEMANAGER_REBUILDNAV_OFFSET UNITYSDK_OFFSET(0xABBB040)
#define MIHOYO_GAMEMANAGER_REFRESHNAV_OFFSET UNITYSDK_OFFSET(0xABC0A90)
#define MIHOYO_GAMEMANAGER_REGISTERSERVEREICTYPES_OFFSET UNITYSDK_OFFSET(0xABBB6F0)
#define MIHOYO_GAMEMANAGER_REMOVENAVMESH_OFFSET UNITYSDK_OFFSET(0xABBFAC0)
#define MIHOYO_GAMEMANAGER_REPORTDESTROYFATAL_OFFSET UNITYSDK_OFFSET(0xABC0800)
#define MIHOYO_GAMEMANAGER_RESTARTGAME_OFFSET UNITYSDK_OFFSET(0xABC2020)
#define MIHOYO_GAMEMANAGER_SDKLOGOUTRESPONSE_OFFSET UNITYSDK_OFFSET(0xABC6890)
#define MIHOYO_GAMEMANAGER_SETCURSOR_OFFSET UNITYSDK_OFFSET(0xABC03D0)
#define MIHOYO_GAMEMANAGER_SETGAMEVERSIONINFO_OFFSET UNITYSDK_OFFSET(0xABC4EA0)
#define MIHOYO_GAMEMANAGER_SETREPLICATELOCALTEST_OFFSET UNITYSDK_OFFSET(0xABC66D0)
#define MIHOYO_GAMEMANAGER_SETUSEMEMORYPACKSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xABC15E0)
#define MIHOYO_GAMEMANAGER_SET_CULLINGRADIUS_OFFSET UNITYSDK_OFFSET(0xABC3630)
#define MIHOYO_GAMEMANAGER_SET_DEFFERREDGENRADIUS_OFFSET UNITYSDK_OFFSET(0xABC0C00)
#define MIHOYO_GAMEMANAGER_SET_ENABLEURPSTATS_OFFSET UNITYSDK_OFFSET(0xABBE850)
#define MIHOYO_GAMEMANAGER_SET_ENABLEVEGETATIONGIZMOS_BLOCK_OFFSET UNITYSDK_OFFSET(0xABBBAA0)
#define MIHOYO_GAMEMANAGER_SET_ENABLEVEGETATIONGIZMOS_CLUSTER_OFFSET UNITYSDK_OFFSET(0xABC3B20)
#define MIHOYO_GAMEMANAGER_SET_HOWTOHANDLETILEPREFAB_OFFSET UNITYSDK_OFFSET(0xABC47D0)
#define MIHOYO_GAMEMANAGER_SET_IMMEDIATEGENRADIUS_OFFSET UNITYSDK_OFFSET(0xABC3680)
#define MIHOYO_GAMEMANAGER_SET_NETPACKETLOG_OFFSET UNITYSDK_OFFSET(0xABBD9B0)
#define MIHOYO_GAMEMANAGER_SET_SHOWFPS_OFFSET UNITYSDK_OFFSET(0xABC3B50)
#define MIHOYO_GAMEMANAGER_SET_SHOWMOVEEFFECT_OFFSET UNITYSDK_OFFSET(0xABC1420)
#define MIHOYO_GAMEMANAGER_SET_SHOWMOVESTATS_OFFSET UNITYSDK_OFFSET(0xABC4A50)
#define MIHOYO_GAMEMANAGER_SET_SHOWTILECORNERTYPE_OFFSET UNITYSDK_OFFSET(0xABC1EB0)
#define MIHOYO_GAMEMANAGER_SET_SHOWTILEWIREFRAME_OFFSET UNITYSDK_OFFSET(0xABC4F40)
#define MIHOYO_GAMEMANAGER_SET_UNITYTIMESCALE_OFFSET UNITYSDK_OFFSET(0xABC1430)
#define MIHOYO_GAMEMANAGER_SET_USEMEMORYPACKSERIALIZATION_OFFSET UNITYSDK_OFFSET(0xABC09C0)
#define MIHOYO_GAMEMANAGER_SHOWBACKSHORETILES_OFFSET UNITYSDK_OFFSET(0xABC1680)
#define MIHOYO_GAMEMANAGER_SHOWCURZONE_OFFSET UNITYSDK_OFFSET(0xABC6780)
#define MIHOYO_GAMEMANAGER_SHOWNEARSHORETILES_OFFSET UNITYSDK_OFFSET(0xABBFE20)
#define MIHOYO_GAMEMANAGER_STARTGAME_OFFSET UNITYSDK_OFFSET(0xABC4C50)
#define MIHOYO_GAMEMANAGER_START_OFFSET UNITYSDK_OFFSET(0xABBEFA0)
#define MIHOYO_GAMEMANAGER_STORENAVMESH_OFFSET UNITYSDK_OFFSET(0xABC34B0)
#define MIHOYO_GAMEMANAGER_TESTTIME_OFFSET UNITYSDK_OFFSET(0xABBFA00)
#define MIHOYO_GAMEMANAGER_UNLOADDYNAMICZONE_OFFSET UNITYSDK_OFFSET(0xABC02B0)
#define MIHOYO_GAMEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xABC4830)
#define MIHOYO_GAMEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xABBCE90)
#define MIHOYO_GAMEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xABBC480)

namespace miHoYo
{
	inline static constexpr unsigned int GameManager_TypeDefinitionIndex = 4434;

	class GameManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::NavMeshStoreData** StaticGet__storeData()
		{
			return (::miHoYo::HYG::NavMeshStoreData**)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x6180, 2);
		}
		static ::miHoYo::GameManager** StaticGet__instance()
		{
			return (::miHoYo::GameManager**)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x6188, 2);
		}
		static ::System::Boolean* StaticGet_EnableHighFrameRateOnSceneLoad()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1F9C, 1);
		}
		static ::System::Boolean* StaticGet_ReplicateLocalTestStatic()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1F9D, 1);
		}
		static ::System::Boolean* StaticGet_EnableLightRefresh()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1F9E, 1);
		}
		static ::System::Boolean* StaticGet_EnableNavMeshStore()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1F9F, 1);
		}
		static ::System::Boolean* StaticGet_KeepSendP2PData()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1FA0, 1);
		}
		static ::System::Boolean* StaticGet_EnableSequenceTimeSlice()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1FA1, 1);
		}
		static ::System::Boolean* StaticGet_EnableEntitiesUpdateDeferred()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1FA2, 1);
		}
		static ::System::Int32* StaticGet_NetworkTickRate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1FA4, 1);
		}
		static ::System::Int32* StaticGet_SceneLoadTargetFrameRate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1FA8, 1);
		}
		static ::UnityEngine::Bounds* StaticGet_UpdateBounds()
		{
			return (::UnityEngine::Bounds*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1FAC, 1);
		}
		static ::System::Single* StaticGet_SequenceTimeSliceMs()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GameManager_TypeDefinitionIndex)->GetStaticField(0x1FC4, 1);
		}
		// static const ::System::Boolean kReadBytesByDefault = 0x1; // 0x0
		// static const ::System::Boolean IsMirrorProject = 0x0; // 0x0
		// static const ::System::String* NEAR_SHORE_TILES; // 0x0
		// static const ::System::String* BACK_SHORE_TILES; // 0x0
		::miHoYo::HYG::GameConfig* gameConfig; // 0x20
		::System::Boolean disableSoftwareCursorInUnity; // 0x28
		::System::Boolean doNotStartGame; // 0x29
		::System::Byte _padding0[0x2];
		::Proto::NetworkRoleType testPlayerRole; // 0x2C
		::Proto::NetworkPlayerStatus testPlayerStatus; // 0x30
		::System::Boolean useNewReactionPlayback; // 0x34
		::System::Boolean useAssetBundle; // 0x35
		::System::Boolean nonRemoteDesktop; // 0x36
		::System::Boolean disableMouseLock; // 0x37
		::Crossing::Scripts::NetManager::Tools::QuickServer* quickServer; // 0x38
		::System::Boolean autoChangeLayout; // 0x40
		::System::Boolean changeControllerWithoutLayout; // 0x41
		::System::Boolean isInSeasonScene; // 0x42
		::System::Boolean textMapDebug; // 0x43
		::System::Boolean skipTutorial; // 0x44
		::System::Boolean noGraphicTutorialTime; // 0x45
		::System::Boolean isShowPasserbyFriendRobot; // 0x46
		::System::Byte _padding1[0x1];
		::System::UInt32 passerbyFriendRobotNum; // 0x48
		::System::Boolean useSDKLogin; // 0x4C
		::System::Boolean LogTouchedUI; // 0x4D
		::System::Boolean LogTouchedObj; // 0x4E
		::System::Boolean autoHideGm; // 0x4F
		::System::Boolean useFakePackage; // 0x50
		::System::Boolean openHintError; // 0x51
		::System::Boolean audioMeshDebug; // 0x52
		::System::Boolean headPickBubble; // 0x53
		::System::Boolean _enableFullSnapshotFrameSplitting; // 0x54
		::System::Boolean _enableEntitiesUpdateDeferred; // 0x55
		::System::Boolean _enableSeamlessMainLandLoading; // 0x56
		::System::Boolean useReleaseDispatch; // 0x57
		::miHoYo::HYG::DispatchType dispatchType; // 0x58
		::UnityEngine::RuntimePlatform debugPlatform; // 0x5C
		::System::Boolean _showMoveStats; // 0x60
		::System::Boolean _showMoveEffect; // 0x61
		::System::Boolean syncLoadClipOnEditor; // 0x62
		::System::Boolean syncLoadClipOnPC; // 0x63
		::System::Boolean syncLoadClipOnMobile; // 0x64
		::System::Boolean enableVRMLog; // 0x65
		::System::Boolean useparticlepool; // 0x66
		::System::Boolean useFeetSharedParticle; // 0x67
		::System::Boolean isCameraZoomSliderMode1; // 0x68
		::System::Boolean enableCCStaticCollisionResolving; // 0x69
		::System::Boolean UseLateTickGroundIK; // 0x6A
		::System::Boolean disableRestoreTool; // 0x6B
		::System::Boolean setAppearanceLocal; // 0x6C
		::System::Boolean enableMDBAnimPose; // 0x6D
		::System::Boolean enableShadowCache; // 0x6E
		::System::Boolean enableSimulation; // 0x6F
		::System::Boolean disableGlobalDither; // 0x70
		::System::Byte _padding2[0x3];
		::System::Int32 _lastDisplayWidth; // 0x74
		::System::Int32 _lastDisplayHeight; // 0x78
		::System::Int32 _lastScreenWidth; // 0x7C
		::System::Int32 _lastScreenHeight; // 0x80
		::System::Byte _padding3[0x4];
		::EDCEBC3BC20808D9* _tickEngine; // 0x88
		::miHoYo::HYG::GameSceneMessageDispatcher* _gameSceneMessageDispatcher; // 0x90
		::F8F30D06A953415B* _gameSceneLoadingContext; // 0x98
		::E777548DC6798EF0* _game; // 0xA0
		::System::Collections::Generic::Dictionary_2<::DG::Tweening::Tween*, ::System::String*>* _dic; // 0xA8
		::System::Collections::Generic::Dictionary_2<::DG::Tweening::Tween*, ::System::String*>* _dicLast; // 0xB0
		::System::Collections::Generic::List_1<::DG::Tweening::Tween*>* _tweens; // 0xB8
		::System::Boolean _initModule; // 0xC0
		::System::Byte _padding4[0x3];
		::System::Int32 _networkTickRate; // 0xC4
		::System::Boolean _enableLightRefresh; // 0xC8
		::System::Boolean ignoreNetTimeout; // 0xC9
		::System::Boolean ignoreNetError; // 0xCA
		::System::Boolean keepSendP2PData; // 0xCB
		::System::Boolean keepSendSnapshot; // 0xCC
		::System::Boolean logReplicate; // 0xCD
		::System::Boolean testAbilityManualMarkDirty; // 0xCE
		::System::Boolean NetExtraLog; // 0xCF
		::System::Boolean overrideNetVersionLock; // 0xD0
		::System::Byte _padding5[0x3];
		::System::UInt32 overrideNetVersion; // 0xD4
		::System::Boolean skipNetCheck; // 0xD8
		::System::Boolean _netPacketLog; // 0xD9
		::System::Byte _padding6[0x2];
		::System::Int32 testAccountId; // 0xDC
		::System::Boolean showLocalTime; // 0xE0
		::System::Boolean drawTerrainCarpetPlanes; // 0xE1
		::System::Boolean drawSceneFixedPlanes; // 0xE2
		::System::Boolean drawEntityPlanes; // 0xE3
		::System::Boolean drawRegionPlanes; // 0xE4
		::System::Byte _padding7[0x3];
		::UnityEngine::Rendering::CompareFunction planeZTestCompareFunction; // 0xE8
		::System::Single planeViewDistance; // 0xEC
		::System::Boolean ClearAllExitedEntity; // 0xF0
		::System::Byte _padding8[0x3];
		::UnityEngine::Vector2 tilePosition; // 0xF4
		::System::UInt32 planeID; // 0xFC
		::miHoYo::HYG::PlaneSrcType planeSrc; // 0x100
		::System::Byte _padding9[0x4];
		::System::UInt64 planeEntityGUID; // 0x108
		::UnityEngine::Vector2 cell; // 0x110
		::UnityEngine::Material* _material_invalid; // 0x118
		::miHoYo::HYG::VegetationLayerConfig* toAddLayer; // 0x120
		::System::Boolean enableVegetationGizmos; // 0x128
		::System::Byte _padding10[0x3];
		::System::UInt32 curSelectZone; // 0x12C
		::System::String* toLoadZoneFilePath; // 0x130

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void LoadNavMesh()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_LOADNAVMESH_OFFSET))();
		}

		static ::System::Void RebuildNav()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_REBUILDNAV_OFFSET))();
		}

		::System::Void CopyServerInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_COPYSERVERINFO_OFFSET))(this);
		}

		static ::System::Void RegisterServerEICTypes()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_REGISTERSERVEREICTYPES_OFFSET))();
		}

		::System::Void CheckScreenSizeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_CHECKSCREENSIZECHANGED_OFFSET))(this);
		}

		::EDCEBC3BC20808D9* get_TickEngine()
		{
			return ((::EDCEBC3BC20808D9*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_TICKENGINE_OFFSET))(this);
		}

		::System::Void GoBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GOBACKHOME_OFFSET))(this);
		}

		::System::Void set_enableVegetationGizmos_Block(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_ENABLEVEGETATIONGIZMOS_BLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAllAvailableZoneID()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GETALLAVAILABLEZONEID_OFFSET))(this);
		}

		::System::Void LoadCloudGameParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_LOADCLOUDGAMEPARAMS_OFFSET))(this);
		}

		static ::System::UInt32 get_NavMeshStoreSystemVersion()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_NAVMESHSTORESYSTEMVERSION_OFFSET))();
		}

		::System::Void DebugCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_DEBUGCOLLECT_OFFSET))(this);
		}

		::System::Single get_UnityTimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_UNITYTIMESCALE_OFFSET))(this);
		}

		::System::Single get_immediateGenRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_IMMEDIATEGENRADIUS_OFFSET))(this);
		}

		::System::Void EraseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ERASEALL_OFFSET))(this);
		}

		static ::System::Boolean get_EnableFullSnapshotFrameSplitting()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_ENABLEFULLSNAPSHOTFRAMESPLITTING_OFFSET))();
		}

		::UnityEngine::Material* get_material_invalid()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_MATERIAL_INVALID_OFFSET))(this);
		}

		::System::Void LoadGameSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_LOADGAMESETTING_OFFSET))(this);
		}

		::System::Void CreateGlobalManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_CREATEGLOBALMANAGER_OFFSET))(this);
		}

		::System::Void set_enableURPStats(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_ENABLEURPSTATS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ONAPPLICATIONQUIT_OFFSET))(this);
		}

		static ::System::Void DeleteNavMeshStore()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_DELETENAVMESHSTORE_OFFSET))();
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_START_OFFSET))(this);
		}

		static ::System::Void TestTime()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_TESTTIME_OFFSET))();
		}

		static ::System::Void RemoveNavMesh()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_REMOVENAVMESH_OFFSET))();
		}

		::miHoYo::HYG::GameSceneCfg* get_CurGameSceneCfg()
		{
			return ((::miHoYo::HYG::GameSceneCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_CURGAMESCENECFG_OFFSET))(this);
		}

		::System::Boolean get_showFPS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_SHOWFPS_OFFSET))(this);
		}

		::System::Boolean get_fastLoadNavMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_FASTLOADNAVMESH_OFFSET))(this);
		}

		::System::Void ShowNearShoreTiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SHOWNEARSHORETILES_OFFSET))(this);
		}

		::System::Void UnloadDynamicZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_UNLOADDYNAMICZONE_OFFSET))(this);
		}

		::System::Void SetCursor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SETCURSOR_OFFSET))(this);
		}

		::System::Boolean get_enableURPStats()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_ENABLEURPSTATS_OFFSET))(this);
		}

		::System::Boolean get_ShowMoveStats()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_SHOWMOVESTATS_OFFSET))(this);
		}

		::System::Void DestroyCurLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_DESTROYCURLEVEL_OFFSET))(this);
		}

		static ::System::Void set_UseMemoryPackSerialization(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_USEMEMORYPACKSERIALIZATION_OFFSET))(E195662459BB85EA);
		}

		::miHoYo::HYG::GameSceneResourceCfg* get_CurGameSceneResCfg()
		{
			return ((::miHoYo::HYG::GameSceneResourceCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_CURGAMESCENERESCFG_OFFSET))(this);
		}

		static ::System::Void RefreshNav()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_REFRESHNAV_OFFSET))();
		}

		::System::String* GetEngineChangeList()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GETENGINECHANGELIST_OFFSET))(this);
		}

		::System::Void ExitGameSchedule()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_EXITGAMESCHEDULE_OFFSET))(this);
		}

		static ::System::Boolean get_UseMemoryPackSerialization()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_USEMEMORYPACKSERIALIZATION_OFFSET))();
		}

		::System::Void set_defferredGenRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_DEFFERREDGENRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DestroyModule()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_DESTROYMODULE_OFFSET))(this);
		}

		static ::System::Boolean get_EnableSeamlessMainLandLoading()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_ENABLESEAMLESSMAINLANDLOADING_OFFSET))();
		}

		::System::Boolean get_ShowMoveEffect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_SHOWMOVEEFFECT_OFFSET))(this);
		}

		static ::System::Single get_NetworkSendRateInterval()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_NETWORKSENDRATEINTERVAL_OFFSET))();
		}

		::System::Void InitQuality()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_INITQUALITY_OFFSET))(this);
		}

		::System::Void set_ShowMoveEffect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_SHOWMOVEEFFECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UnityTimeScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_UNITYTIMESCALE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void RebuildNavWithBounds()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_REBUILDNAVWITHBOUNDS_OFFSET))();
		}

		static ::miHoYo::GameManager* get_instance()
		{
			return ((::miHoYo::GameManager*(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Single get_defferredGenRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_DEFFERREDGENRADIUS_OFFSET))(this);
		}

		::System::Boolean get_enableVegetationGizmos_Cluster()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_ENABLEVEGETATIONGIZMOS_CLUSTER_OFFSET))(this);
		}

		static ::System::Void SetUseMemoryPackSerialization(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SETUSEMEMORYPACKSERIALIZATION_OFFSET))(E195662459BB85EA);
		}

		::System::Void ShowBackShoreTiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SHOWBACKSHORETILES_OFFSET))(this);
		}

		::System::Void InitTextureCompressionManager()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_INITTEXTURECOMPRESSIONMANAGER_OFFSET))(this);
		}

		static ::System::Void ReportDestroyFatal(::System::String* E72BDBB74FF9E4A2, ::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_REPORTDESTROYFATAL_OFFSET))(E72BDBB74FF9E4A2, E0AE31CDB5AC59D6);
		}

		::System::Void set_showTileCornerType(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_SHOWTILECORNERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RestartGame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_RESTARTGAME_OFFSET))(this);
		}

		::System::Void CreateModule()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_CREATEMODULE_OFFSET))(this);
		}

		static ::System::Boolean get_CanShowEnableNewEntityInterpolation()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_CANSHOWENABLENEWENTITYINTERPOLATION_OFFSET))();
		}

		::System::Void DestroyGlobalManagers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_DESTROYGLOBALMANAGERS_OFFSET))(this);
		}

		::System::Void GoBackHomeWithLogout(::System::Boolean E742B2AB235F7029)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GOBACKHOMEWITHLOGOUT_OFFSET))(this, E742B2AB235F7029);
		}

		::System::Boolean get_showTileWireframe()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_SHOWTILEWIREFRAME_OFFSET))(this);
		}

		static ::System::Void StoreNavMesh()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_STORENAVMESH_OFFSET))();
		}

		::System::Void ConvertTilePositionToWorldPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_CONVERTTILEPOSITIONTOWORLDPOSITION_OFFSET))(this);
		}

		::System::Void set_cullingRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_CULLINGRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean get_UnityEditor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_UNITYEDITOR_OFFSET))();
		}

		::System::Void set_immediateGenRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_IMMEDIATEGENRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitGame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_INITGAME_OFFSET))(this);
		}

		::System::Boolean get_netPacketLog()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_NETPACKETLOG_OFFSET))(this);
		}

		::System::Void set_enableVegetationGizmos_Cluster(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_ENABLEVEGETATIONGIZMOS_CLUSTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_netPacketLog(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_NETPACKETLOG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_showFPS(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_SHOWFPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnApplicationPause(::System::Boolean FFABE3FF5CDF77ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ONAPPLICATIONPAUSE_OFFSET))(this, FFABE3FF5CDF77ED);
		}

		::System::Void DoTweenUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_DOTWEENUPDATE_OFFSET))(this);
		}

		static ::System::Boolean get_EnableCCStaticCollisionResolving()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_ENABLECCSTATICCOLLISIONRESOLVING_OFFSET))();
		}

		::System::Void set_howToHandleTilePrefab(::B7663E0FC9C7C94E_HowToHandleTilePrefab E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::B7663E0FC9C7C94E_HowToHandleTilePrefab))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_HOWTOHANDLETILEPREFAB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_UPDATE_OFFSET))(this);
		}

		::System::Void set_ShowMoveStats(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_SHOWMOVESTATS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void LoadDynamicZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_LOADDYNAMICZONE_OFFSET))(this);
		}

		::System::Boolean get_enableVegetationGizmos_Block()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_ENABLEVEGETATIONGIZMOS_BLOCK_OFFSET))(this);
		}

		::System::Void InitGlobalPermanentRendering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_INITGLOBALPERMANENTRENDERING_OFFSET))(this);
		}

		::System::Void StartGame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_STARTGAME_OFFSET))(this);
		}

		::System::Single get_cullingRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_CULLINGRADIUS_OFFSET))(this);
		}

		::System::Void SetGameVersionInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SETGAMEVERSIONINFO_OFFSET))(this);
		}

		::System::Void set_showTileWireframe(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SET_SHOWTILEWIREFRAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HideCurZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_HIDECURZONE_OFFSET))(this);
		}

		::System::Void AddLayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ADDLAYER_OFFSET))(this);
		}

		::System::Void HideBackShoreTiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_HIDEBACKSHORETILES_OFFSET))(this);
		}

		::System::Void InitCurSceneEntitiesByJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_INITCURSCENEENTITIESBYJSON_OFFSET))(this);
		}

		::System::Void DrawAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_DRAWALL_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_AWAKE_OFFSET))(this);
		}

		::E777548DC6798EF0* get_Game()
		{
			return ((::E777548DC6798EF0*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_GAME_OFFSET))(this);
		}

		::System::Void HideNearShoreTiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_HIDENEARSHORETILES_OFFSET))(this);
		}

		::System::Void OnDrawGizmos_VegetationVisualizer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ONDRAWGIZMOS_VEGETATIONVISUALIZER_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ONDRAWGIZMOS_OFFSET))(this);
		}

		static ::System::Void SetReplicateLocalTest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SETREPLICATELOCALTEST_OFFSET))(E195662459BB85EA);
		}

		::System::Void CheckDisplaySizeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_CHECKDISPLAYSIZECHANGED_OFFSET))(this);
		}

		::System::Void ShowCurZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SHOWCURZONE_OFFSET))(this);
		}

		::System::Void SDKLogoutResponse(::System::String* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_SDKLOGOUTRESPONSE_OFFSET))(this, A936280392CF0003);
		}

		::System::Void ConvertEntityCellToWorldPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_CONVERTENTITYCELLTOWORLDPOSITION_OFFSET))(this);
		}

		::System::Boolean get_showTileCornerType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_SHOWTILECORNERTYPE_OFFSET))(this);
		}

		::B7663E0FC9C7C94E_HowToHandleTilePrefab get_howToHandleTilePrefab()
		{
			return ((::B7663E0FC9C7C94E_HowToHandleTilePrefab(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_GET_HOWTOHANDLETILEPREFAB_OFFSET))(this);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void ApplyCloudConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER_APPLYCLOUDCONFIG_OFFSET))(this);
		}
	};
}
