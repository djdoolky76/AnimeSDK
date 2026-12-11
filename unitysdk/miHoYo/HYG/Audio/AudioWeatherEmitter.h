#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_AUDIO_AUDIOWEATHEREMITTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x89F17D0)
#define MIHOYO_HYG_AUDIO_AUDIOWEATHEREMITTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x89F1640)
#define MIHOYO_HYG_AUDIO_AUDIOWEATHEREMITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x89F1720)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioWeatherEmitter_TypeDefinitionIndex = 20141;

	class AudioWeatherEmitter : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* AUDIO_CONTAINER_NAME; // 0x0
		::System::UInt32 groupKeyId; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* positions; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOWEATHEREMITTER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOWEATHEREMITTER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOWEATHEREMITTER_ONDISABLE_OFFSET))(this);
		}
	};
}
