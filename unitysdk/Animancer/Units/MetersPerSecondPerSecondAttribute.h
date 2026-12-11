#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_METERSPERSECONDPERSECONDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D7AD0)

namespace Animancer::Units
{
	inline static constexpr unsigned int MetersPerSecondPerSecondAttribute_TypeDefinitionIndex = 58159;

	class MetersPerSecondPerSecondAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_METERSPERSECONDPERSECONDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
