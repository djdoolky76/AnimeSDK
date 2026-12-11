#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define LETAI_TRUESHADOW_SPREADSLIDERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEC5F0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int SpreadSliderAttribute_TypeDefinitionIndex = 60362;

	class SpreadSliderAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SPREADSLIDERATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
