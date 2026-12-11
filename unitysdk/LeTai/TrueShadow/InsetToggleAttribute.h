#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LeTai/TrueShadow/ToggleButtonsAttribute.h"

#define LETAI_TRUESHADOW_INSETTOGGLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEC600)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int InsetToggleAttribute_TypeDefinitionIndex = 60363;

	class InsetToggleAttribute : public ::LeTai::TrueShadow::ToggleButtonsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INSETTOGGLEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
