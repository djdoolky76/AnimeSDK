#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define LETAI_TRUESHADOW_TOGGLEBUTTONSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEC610)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ToggleButtonsAttribute_TypeDefinitionIndex = 60399;

	class ToggleButtonsAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TOGGLEBUTTONSATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
