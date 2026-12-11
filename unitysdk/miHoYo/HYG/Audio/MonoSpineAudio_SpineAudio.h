#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_SPINEAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xAE5D690)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoSpineAudio_SpineAudio_TypeDefinitionIndex = 5466;

	class MonoSpineAudio_SpineAudio : public ::System::Object
	{
	public:
		::System::String* animationName; // 0x10
		::System::UInt32 startEvent; // 0x18
		::System::UInt32 endEvent; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOSPINEAUDIO_SPINEAUDIO__CTOR_OFFSET))(this);
		}
	};
}
