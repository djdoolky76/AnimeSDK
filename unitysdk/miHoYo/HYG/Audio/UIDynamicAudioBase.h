#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2FE1B0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIDynamicAudioBase_TypeDefinitionIndex = 18022;

	class UIDynamicAudioBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBASE__CTOR_OFFSET))(this);
		}
	};
}
