#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/Proto/SceneWorldType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameSceneStatus.h"
#include "unitysdk/miHoYo/GameSceneType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Color.h"

namespace HYGProtoTool { class SceneConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG { class NPCSpawnZone; }
namespace miHoYo::HYG { class QualityOverride; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_GAMESCENECFG_GETCOLORBYSTATUS_OFFSET UNITYSDK_OFFSET(0xCDEF160)
#define MIHOYO_HYG_GAMESCENECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCDEF7F0)
#define MIHOYO_HYG_GAMESCENECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCDEF240)
#define MIHOYO_HYG_GAMESCENECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xCDEF390)
#define MIHOYO_HYG_GAMESCENECFG_GET_STATICBINDRESOURCECFG_OFFSET UNITYSDK_OFFSET(0xCDEFBB0)
#define MIHOYO_HYG_GAMESCENECFG_GET_TAGCONTAINER_OFFSET UNITYSDK_OFFSET(0xCDEFC70)
#define MIHOYO_HYG_GAMESCENECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDEF890)
#define MIHOYO_HYG_GAMESCENECFG_SHOWPERFORMCONDITION_OFFSET UNITYSDK_OFFSET(0xCDEF2F0)
#define MIHOYO_HYG_GAMESCENECFG_TOPROTO_OFFSET UNITYSDK_OFFSET(0xCDEF3B0)
#define MIHOYO_HYG_GAMESCENECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEFC10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneCfg_TypeDefinitionIndex = 16353;

	class GameSceneCfg : public ::System::Object
	{
	public:
		// static const ::System::UInt32 InvalidId = 0x0; // 0x0
		// static const ::System::UInt32 LoginSceneId = 0x1; // 0x0
		// static const ::System::UInt32 MainLevelId = 0x2; // 0x0
		// static const ::System::UInt32 PlayerHomeId = 0x13882; // 0x0
		// static const ::System::UInt32 GlennGoodsId = 0x9; // 0x0
		// static const ::System::UInt32 OmniGalleryId = 0x2718; // 0x0
		// static const ::System::UInt32 NeighborHubId = 0x272E; // 0x0
		::miHoYo::AssetPicker_1<::miHoYo::HYG::QualityOverride*>* QualityOverrideReference; // 0x10
		::miHoYo::HYG::GameSceneResourceCfg* _resourceCfg; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* tags; // 0x20
		::miHoYo::HYG::Localization::TextMapContent* nameInGame; // 0x28
		::miHoYo::HYG::NPCSpawnZone* npcSpawnZone; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showPerformanceCondition; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _tagContainer; // 0x40
		::System::String* name; // 0x48
		::miHoYo::GameSceneType type; // 0x50
		::System::UInt32 id; // 0x54
		::System::Boolean enableDitherEntity; // 0x58
		::System::Boolean usePlayerReflectionProbe; // 0x59
		::System::Boolean shouldCutNavmesh; // 0x5A
		::System::Boolean sphereLandGlobalToggle; // 0x5B
		::System::Boolean useNavmeshCollider; // 0x5C
		::System::Boolean canEdit; // 0x5D
		::System::Byte _padding0[0x2];
		::System::UInt32 permissionId; // 0x60
		::System::UInt32 realSceneId; // 0x64
		::Proto::CalendarSeasonEnum seasonOverride; // 0x68
		::System::UInt32 resourceId; // 0x6C
		::UnityEngine::Vector3 navmeshTransPoint; // 0x70
		::System::UInt32 teleportBornId; // 0x7C
		::System::UInt32 enterScenePerformId; // 0x80
		::System::UInt32 maxPlayers; // 0x84
		::System::UInt32 extendableboardlimit; // 0x88
		::Proto::SceneWorldType worldType; // 0x8C
		::System::UInt32 weatherId; // 0x90
		::System::Single cutY; // 0x94
		::Proto::GalaxyType galaxyType; // 0x98
		::System::Single sphereIntensity; // 0x9C
		::System::UInt32 dialogautocamera; // 0xA0
		::System::UInt32 onlineDisplayNameCfg; // 0xA4
		::System::UInt32 dayInSeasonOverride; // 0xA8
		::miHoYo::HYG::GameSceneStatus status; // 0xAC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color GetColorByStatus()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_GETCOLORBYSTATUS_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_GET_DESC_OFFSET))(this);
		}

		::System::Boolean ShowPerformCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_SHOWPERFORMCONDITION_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_GET_KEY_OFFSET))(this);
		}

		::HYGProtoTool::SceneConfig* ToProto()
		{
			return ((::HYGProtoTool::SceneConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_TOPROTO_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameSceneResourceCfg* get_StaticBindResourceCfg()
		{
			return ((::miHoYo::HYG::GameSceneResourceCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_GET_STATICBINDRESOURCECFG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_TagContainer()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECFG_GET_TAGCONTAINER_OFFSET))(this);
		}
	};
}
