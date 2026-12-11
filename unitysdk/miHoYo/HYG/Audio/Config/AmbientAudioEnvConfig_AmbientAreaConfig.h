#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class AmbientAudioEnvConfig_SceneAmbienceConfig; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_AMBIENTAREACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73BE0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_AmbientAreaConfig_TypeDefinitionIndex = 20318;

	class AmbientAudioEnvConfig_AmbientAreaConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::Config::StateStruct* state; // 0x10
		::miHoYo::HYG::Audio::Config::AmbientAudioEnvConfig_SceneAmbienceConfig* sceneAmbienceConfig; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* sceneOverrides; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AMBIENTAUDIOENVCONFIG_AMBIENTAREACONFIG__CTOR_OFFSET))(this);
		}
	};
}
