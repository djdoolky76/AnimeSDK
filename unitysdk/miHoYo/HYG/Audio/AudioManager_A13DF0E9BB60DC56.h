#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/AudioManager_TtsPostPending.h"

class F2586C3CF3F4196E;
namespace miHoYo::HYG::Audio { class AudioManager; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_A13DF0E9BB60DC56_E91E0512EDF68E7B_OFFSET UNITYSDK_OFFSET(0xC9AE9E0)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_A13DF0E9BB60DC56__CTOR_OFFSET UNITYSDK_OFFSET(0xC9A9690)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_A13DF0E9BB60DC56_TypeDefinitionIndex = 15105;

	class AudioManager_A13DF0E9BB60DC56 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::AudioManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Audio::AudioManager_TtsPostPending AC8B27558639E6D8; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_A13DF0E9BB60DC56__CTOR_OFFSET))(this);
		}

		::System::Void E91E0512EDF68E7B(::System::Boolean ECA289F7A2B74C82, ::F2586C3CF3F4196E* E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::F2586C3CF3F4196E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_A13DF0E9BB60DC56_E91E0512EDF68E7B_OFFSET))(this, ECA289F7A2B74C82, E127E220E7FA5ED0);
		}
	};
}
