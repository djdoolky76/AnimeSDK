#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/AudioManager_TtsSessionInfo.h"

namespace System { class Action; }
namespace miHoYo::HYG::Audio { class AudioPlayCarrierAsset; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_TTSSESSIONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC9992C0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_TtsSessionEntry_TypeDefinitionIndex = 15096;

	class AudioManager_TtsSessionEntry : public ::System::Object
	{
	public:
		::System::Action* onEndPlay; // 0x10
		::miHoYo::HYG::Audio::AudioPlayCarrierAsset* carrierAsset; // 0x18
		::miHoYo::HYG::Audio::AudioManager_TtsSessionInfo info; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_TTSSESSIONENTRY__CTOR_OFFSET))(this);
		}
	};
}
