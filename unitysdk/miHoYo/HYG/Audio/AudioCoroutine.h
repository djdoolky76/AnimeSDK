#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_AUDIO_AUDIOCOROUTINE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9AE0C0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioCoroutine_TypeDefinitionIndex = 414;

	class AudioCoroutine : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOCOROUTINE__CTOR_OFFSET))(this);
		}
	};
}
