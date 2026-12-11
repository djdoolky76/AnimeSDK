#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/BGMLayer.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG_APPLYENDSTATES_OFFSET UNITYSDK_OFFSET(0xC1BF510)
#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG_APPLYSTARTSTATES_OFFSET UNITYSDK_OFFSET(0xC1BF030)
#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG_APPLYSTATES_OFFSET UNITYSDK_OFFSET(0xC1BF0E0)
#define MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BF6D0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VideoAudioConfig_VideoAudioCfg_TypeDefinitionIndex = 11865;

	class VideoAudioConfig_VideoAudioCfg : public ::System::Object
	{
	public:
		::System::String* VideoPath; // 0x10
		::System::UInt32 Event; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* startStates; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* endStates; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG__CTOR_OFFSET))(this);
		}

		::System::UInt32 ApplyStartStates(::miHoYo::HYG::Audio::BGMLayer B85D74BA09C7BCB4)
		{
			return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Audio::BGMLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG_APPLYSTARTSTATES_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::UInt32 ApplyEndStates(::System::UInt32 B2DAB4B4678CCA30, ::miHoYo::HYG::Audio::BGMLayer B85D74BA09C7BCB4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Audio::BGMLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG_APPLYENDSTATES_OFFSET))(this, B2DAB4B4678CCA30, B85D74BA09C7BCB4);
		}

		static ::System::UInt32 ApplyStates(::System::Collections::Generic::List_1<::System::Object*>* ED2F79FC9756245E, ::miHoYo::HYG::Audio::BGMLayer B85D74BA09C7BCB4)
		{
			return ((::System::UInt32(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::miHoYo::HYG::Audio::BGMLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_VIDEOAUDIOCONFIG_VIDEOAUDIOCFG_APPLYSTATES_OFFSET))(ED2F79FC9756245E, B85D74BA09C7BCB4);
		}
	};
}
