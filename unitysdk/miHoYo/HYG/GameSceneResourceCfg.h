#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TGridCtrl_ComponentLoadStrategy.h"
#include "unitysdk/miHoYo/HYG/GameSceneResourceStatus.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Color.h"

namespace HYGProtoTool { class SceneResourceConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class VegetationLayerConfig; }
namespace miHoYo::HYG { class WorldResModification_TileContentMaterialReplace; }
namespace miHoYo::HYG::ScenePrefab { class SceneDecoratePrefabConfig; }
namespace miHoYo::HYG::ScenePrefab { class ScenePrefabConfig; }
namespace miHoYo::HYG::Tile { class WorldResManifest; }
namespace miHoYo::HYG::Tile { class WorldResSet; }

#define MIHOYO_HYG_GAMESCENERESOURCECFG_GETCOLORBYSTATUS_OFFSET UNITYSDK_OFFSET(0xA876470)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA8763A0)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_CAMERASTATENAMEINEDITMODE_OFFSET UNITYSDK_OFFSET(0xA876BF0)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA876AA0)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATAMETASRESPATHWITHOUTEXTENSION_OFFSET UNITYSDK_OFFSET(0xA876B50)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATAMETASRESPATH_OFFSET UNITYSDK_OFFSET(0xA8769E0)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATASRESPATHWITHOUTEXTENSION_OFFSET UNITYSDK_OFFSET(0xA876550)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATASRESPATH_OFFSET UNITYSDK_OFFSET(0xA8765C0)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_ISFIXEDISLANDRECTENABLED_OFFSET UNITYSDK_OFFSET(0xA876BC0)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_ISLANDRECT_OFFSET UNITYSDK_OFFSET(0xA876310)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA876440)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA876670)
#define MIHOYO_HYG_GAMESCENERESOURCECFG_TOPROTO_OFFSET UNITYSDK_OFFSET(0xA876C10)
#define MIHOYO_HYG_GAMESCENERESOURCECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA875F60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneResourceCfg_TypeDefinitionIndex = 3336;

	class GameSceneResourceCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::ScenePrefab::SceneDecoratePrefabConfig*>* sceneDecoratePrefabConfigs; // 0x10
		::System::String* defaultFixedCameraName; // 0x18
		::System::String* UGCCameraStateName; // 0x20
		::miHoYo::AssetPicker_1<::miHoYo::HYG::Tile::WorldResSet*>* worldResSetSResPath; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>* map3DPrefabs; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::WorldResModification_TileContentMaterialReplace*>* materialReplaces; // 0x38
		::System::String* name; // 0x40
		::System::String* defaultCameraName; // 0x48
		::System::String* indoorFloorPlanPrefab; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::miHoYo::HYG::VegetationLayerConfig*>*>* vegetationConfigs; // 0x58
		::System::Collections::Generic::List_1<::System::UInt32>* navMeshCollectTileElevations; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::ScenePrefab::ScenePrefabConfig*>* scenePrefabConfigs; // 0x68
		::miHoYo::AssetPicker_1<::miHoYo::HYG::Tile::WorldResManifest*>* worldResManifestSResPath; // 0x70
		::System::Single characterRadius; // 0x78
		::System::Nullable_1<::UnityEngine::RectInt> _islandRect; // 0x7C
		::System::Byte _padding0[0xC];
		::miHoYo::HYG::Tile::TGridCtrl_ComponentLoadStrategy rendererComponentLoadStrategy; // 0x90
		::System::Boolean overrideDefaultCamera; // 0x94
		::System::Boolean enableFixedPartialCollider; // 0x95
		::System::Boolean isForbidFastRun; // 0x96
		::System::Boolean enableFixedPartialRenderer; // 0x97
		::miHoYo::HYG::Tile::TGridCtrl_ComponentLoadStrategy colliderComponentLoadStrategy; // 0x98
		::System::Boolean overrideDefaultFixedCamera; // 0x9C
		::System::Boolean enableWorldResModification; // 0x9D
		::System::Boolean enableRegionGlobalRenderingFeature; // 0x9E
		::System::Byte _padding1[0x1];
		::System::UInt32 id; // 0xA0
		::System::Int32 mobileLodBias; // 0xA4
		::System::Int32 clipPlaneFar; // 0xA8
		::UnityEngine::Vector3 transPoint; // 0xAC
		::System::Int32 pcLodBias; // 0xB8
		::miHoYo::HYG::GameSceneResourceStatus status; // 0xBC
		::UnityEngine::RectInt EntityEditableArea; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectInt get_IslandRect()
		{
			return ((::UnityEngine::RectInt(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_ISLANDRECT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_KEY_OFFSET))(this);
		}

		::UnityEngine::Color GetColorByStatus()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GETCOLORBYSTATUS_OFFSET))(this);
		}

		::System::String* get_FinalGridRawDataSResPathWithoutExtension()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATASRESPATHWITHOUTEXTENSION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_FinalGridRawDataMetaSResPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATAMETASRESPATH_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_FinalGridRawDataMetaSResPathWithoutExtension()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATAMETASRESPATHWITHOUTEXTENSION_OFFSET))(this);
		}

		::System::Boolean get_IsFixedIslandRectEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_ISFIXEDISLANDRECTENABLED_OFFSET))(this);
		}

		::System::String* get_FinalGridRawDataSResPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_FINALGRIDRAWDATASRESPATH_OFFSET))(this);
		}

		::System::String* get_CameraStateNameInEditMode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_GET_CAMERASTATENAMEINEDITMODE_OFFSET))(this);
		}

		::HYGProtoTool::SceneResourceConfig* ToProto()
		{
			return ((::HYGProtoTool::SceneResourceConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCECFG_TOPROTO_OFFSET))(this);
		}
	};
}
