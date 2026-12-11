#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define LETAI_TRUESHADOW_KNOBATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEC620)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int KnobAttribute_TypeDefinitionIndex = 60364;

	class KnobAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_KNOBATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
