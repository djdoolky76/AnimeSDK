#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/MonoTDAudio_EAudioTriggerType.h"

#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_TDAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xB9AA520)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoTDAudio_TDAudio_TypeDefinitionIndex = 1018;

	class MonoTDAudio_TDAudio : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::MonoTDAudio_EAudioTriggerType type; // 0x10
		::System::UInt32 Event; // 0x14
		::System::Int32 delayFrame; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_TDAUDIO__CTOR_OFFSET))(this);
		}
	};
}
