#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class AkObjectTickConfig; }
namespace miHoYo::HYG::Audio::Config { class AudioEmitterMaxDistanceConfig; }
namespace miHoYo::HYG::Audio::Config { class AudioEventPlayCondition; }
namespace miHoYo::HYG::Audio::Config { class AudioSpatialEffectConfig; }
namespace miHoYo::HYG::Audio::Config { class AudioWaterfallConfig; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_EVALUATEEVENTPLAYCONDITIONS_OFFSET UNITYSDK_OFFSET(0xC3AF420)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_GETAKAUDIOTICKINTERVALFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xC3AF110)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_GETEMITTERMAXDISTANCESQR_OFFSET UNITYSDK_OFFSET(0xC3AEF90)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3AF2A0)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_ISINEMITTERMAXDISTANCEWHITELIST_OFFSET UNITYSDK_OFFSET(0xC3AEE70)
#define MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3AF7E0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AudioProfConfig_TypeDefinitionIndex = 12629;

	class AudioProfConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::AudioEventPlayCondition*>* EventPlayConditions; // 0x10
		::miHoYo::HYG::Audio::Config::AudioEmitterMaxDistanceConfig* EmitterMaxDistanceConfig; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::AkObjectTickConfig*>* AkAudioTickConfigs; // 0x20
		::miHoYo::HYG::Audio::Config::AudioWaterfallConfig* AudioWaterfallConfig; // 0x28
		::miHoYo::HYG::Audio::Config::AudioSpatialEffectConfig* audioSpatialEffectConfig; // 0x30
		::System::Int32 MaxEventCount; // 0x38
		::System::Int32 FeetAudioMaxDistance; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean IsInEmitterMaxDistanceWhitelist(::System::UInt32 E3BF4C26ECF49605)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_ISINEMITTERMAXDISTANCEWHITELIST_OFFSET))(this, E3BF4C26ECF49605);
		}

		::System::Single GetEmitterMaxDistanceSqr()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_GETEMITTERMAXDISTANCESQR_OFFSET))(this);
		}

		::System::Int32 GetAkAudioTickIntervalFrameCount(::System::Single E805D8AF20370367)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_GETAKAUDIOTICKINTERVALFRAMECOUNT_OFFSET))(this, E805D8AF20370367);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 EvaluateEventPlayConditions(::System::UInt32 E3BF4C26ECF49605, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AUDIOPROFCONFIG_EVALUATEEVENTPLAYCONDITIONS_OFFSET))(this, E3BF4C26ECF49605, EFF8DE3240CAF48C);
		}
	};
}
