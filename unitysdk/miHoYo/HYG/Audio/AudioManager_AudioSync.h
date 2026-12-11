#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioSyncCache; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOSYNC__CTOR_OFFSET UNITYSDK_OFFSET(0xC9ADD80)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_AudioSync_TypeDefinitionIndex = 15088;

	class AudioManager_AudioSync : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* owner; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::AudioSyncCache*>* rtpcs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::AudioSyncCache*>* switchs; // 0x20
		::System::Boolean clearOnLevelDestroy; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_AUDIOSYNC__CTOR_OFFSET))(this);
		}
	};
}
