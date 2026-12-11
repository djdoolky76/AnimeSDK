#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_TRANSITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEAC80)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int ListenerAudioConfig_TransitionData_TypeDefinitionIndex = 619;

	class ListenerAudioConfig_TransitionData : public ::System::Object
	{
	public:
		::System::String* state; // 0x10
		::System::Single transitionSpeed; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_LISTENERAUDIOCONFIG_TRANSITIONDATA__CTOR_OFFSET))(this);
		}
	};
}
