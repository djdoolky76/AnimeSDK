#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_STARSEA_STARSEACONFIG_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC66E030)
#define MIHOYO_HYG_STARSEA_STARSEACONFIG_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC66E4B0)
#define MIHOYO_HYG_STARSEA_STARSEACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC66EA40)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaConfig_TypeDefinitionIndex = 13684;

	class StarSeaConfig : public ::System::Object
	{
	public:
		::System::Single sectorRadius; // 0x10
		::System::Single sectorAngle; // 0x14
		::System::Single starMinDistance; // 0x18
		::System::Single starMaxDistance; // 0x1C
		::System::Int32 starCount; // 0x20
		::UnityEngine::Vector2 mapRange; // 0x24
		::System::Single forceVisibleRange; // 0x2C
		::System::Single displayRange; // 0x30
		::System::Single islandBubbleRange; // 0x34
		::System::Single bubbleCheckInterval; // 0x38
		::UnityEngine::Vector3 inCameraPerfOffset; // 0x3C
		::System::Single inCameraPerfDelay; // 0x48
		::UnityEngine::Vector2 cameraAxis; // 0x4C
		::System::Single carInitYaw; // 0x54
		::System::Single useBatRate; // 0x58
		::System::Single uiBatDeclineRate; // 0x5C
		::System::Single maxSpeedInNormalMode; // 0x60
		::System::Single accelerationInNormalMode; // 0x64
		::System::Single angleAcceleration; // 0x68
		::System::Single angleMaxSpeed; // 0x6C
		::System::Single parkAngleMaxSpeed; // 0x70
		::System::Single parkAngleAcceleration; // 0x74
		::System::Single maxSpeedInSlowMode; // 0x78
		::System::Single maxSpeedInBoostMode; // 0x7C
		::System::Single accelerationInBoostMode; // 0x80
		::System::Single angleAccelerationRatioInBoostMode; // 0x84
		::System::Single requiredChargeTime; // 0x88
		::System::Single maxOil; // 0x8C
		::System::Single maxNitrogen; // 0x90
		::System::Single nitrogenConsumeRate; // 0x94
		::System::Single nitrogenChargeRate; // 0x98
		::System::Single boostModeFadeOutDuration; // 0x9C
		::System::Single maxSpeed; // 0xA0
		::System::Single maxSpeedBoostMode; // 0xA4
		::System::Single interactDistanceIsland; // 0xA8
		::System::Single interactDistancePortal; // 0xAC
		::System::Single interactDistanceStarDoor; // 0xB0
		::System::Single interactDistanceLightHouse; // 0xB4
		::System::Single interactDistanceDefault; // 0xB8
		::System::Single radarInsideRange; // 0xBC
		::System::Single radarIslandFloor; // 0xC0
		::System::Single radarIslandMax; // 0xC4
		::System::Single radarIconMinDistance; // 0xC8
		::System::Single radarIconMaxDistance; // 0xCC
		::System::Single radarIconMinWidth; // 0xD0
		::System::Single radarIconMaxWidth; // 0xD4
		::System::Collections::Generic::List_1<::System::String*>* PortalUpVfx; // 0xD8
		::System::Collections::Generic::List_1<::System::String*>* PortalDownVfx; // 0xE0
		::System::Collections::Generic::List_1<::System::String*>* PortalUnlockVfx; // 0xE8
		::System::String* StarDoorIcon; // 0xF0
		::System::String* LightHouseIcon; // 0xF8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>* EnvSet; // 0x100
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* editorGuidToRegionIdIndex; // 0x108
		::System::Collections::Generic::List_1<::System::UInt64>* _editorGuidKeys; // 0x110
		::System::Collections::Generic::List_1<::System::UInt32>* _regionIdValues; // 0x118
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>* editorGuidToTips; // 0x120
		::System::Collections::Generic::List_1<::System::UInt64>* _tipsEditorGuidKeys; // 0x128
		::System::Collections::Generic::List_1<::System::String*>* _tipsValues; // 0x130
		::System::Collections::Generic::List_1<::System::Object*>* _starDoorLayerEntries; // 0x138
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* editorGuidToStarDoorLayerCfg; // 0x140

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEACONFIG__CTOR_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEACONFIG_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEACONFIG_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
