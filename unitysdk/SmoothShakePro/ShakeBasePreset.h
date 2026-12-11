#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define SMOOTHSHAKEPRO_SHAKEBASEPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C4C40)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeBasePreset_TypeDefinitionIndex = 60343;

	class ShakeBasePreset : public ::UnityEngine::ScriptableObject
	{
	public:
		::SmoothShakePro::TimeSettings timeSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKEBASEPRESET__CTOR_OFFSET))(this);
		}
	};
}
