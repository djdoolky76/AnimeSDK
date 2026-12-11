#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/UIAudioType.h"
#include "unitysdk/miHoYo/HYG/Audio/UISFXType.h"

namespace miHoYo::HYG::Audio { class UIDynamicAudioBase; }

#define MIHOYO_HYG_AUDIO_UIAUDIO_GETEVENTID_OFFSET UNITYSDK_OFFSET(0xB80C080)
#define MIHOYO_HYG_AUDIO_UIAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xB80C070)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIAudio_TypeDefinitionIndex = 9027;

	class UIAudio : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::UIAudioType type; // 0x10
		::System::UInt32 Event; // 0x14
		::miHoYo::HYG::Audio::UISFXType sfxType; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Audio::UIDynamicAudioBase* uiDynamicAudio; // 0x20
		::System::Boolean dynamicConfig; // 0x28
		::System::Byte _padding1[0x3];
		::System::Int32 delayFrame; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIAUDIO__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetEventId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIAUDIO_GETEVENTID_OFFSET))(this);
		}
	};
}
