#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define LETAI_EFFECTS_BLURCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFDD20)

namespace LeTai::Effects
{
	inline static constexpr unsigned int BlurConfig_TypeDefinitionIndex = 60407;

	class BlurConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_BLURCONFIG__CTOR_OFFSET))(this);
		}
	};
}
