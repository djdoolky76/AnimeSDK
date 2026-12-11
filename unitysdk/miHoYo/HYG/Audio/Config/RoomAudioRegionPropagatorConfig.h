#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_AUDIO_CONFIG_ROOMAUDIOREGIONPROPAGATORCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xAE3C250)
#define MIHOYO_HYG_AUDIO_CONFIG_ROOMAUDIOREGIONPROPAGATORCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3C310)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int RoomAudioRegionPropagatorConfig_TypeDefinitionIndex = 5402;

	class RoomAudioRegionPropagatorConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::RoomAudioRegionPropagatorConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::RoomAudioRegionPropagatorConfig**)Il2CppClass::FromTypeDefinitionIndex(RoomAudioRegionPropagatorConfig_TypeDefinitionIndex)->GetStaticField(0xB4D8, 2);
		}
		static ::System::UInt32* StaticGet_ECF77368DFE0791D()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(RoomAudioRegionPropagatorConfig_TypeDefinitionIndex)->GetStaticField(0x7AB8, 1);
		}
		// static const ::System::String* B41B7FEBF5EB7C83; // 0x0
		::System::Single tickInterval; // 0x18
		::System::Single minCorridorObstruction; // 0x1C
		::System::Single maxCorridorObstruction; // 0x20
		::System::Single sourceFullOcclusion; // 0x24
		::System::Single recalcDistanceThreshold; // 0x28
		::System::Single nearPlayerShareRegionRadius; // 0x2C
		::System::Int32 maxPropagationCandidatesPerRing; // 0x30
		::System::Single maxPropagationDistance; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ROOMAUDIOREGIONPROPAGATORCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::RoomAudioRegionPropagatorConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::RoomAudioRegionPropagatorConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ROOMAUDIOREGIONPROPAGATORCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}
