#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"

#define MIHOYO_HYG_OVERRIDEENUMPARAMETERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC826400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideEnumParameterBase_TypeDefinitionIndex = 14452;

	class OverrideEnumParameterBase : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEENUMPARAMETERBASE__CTOR_OFFSET))(this);
		}
	};
}
