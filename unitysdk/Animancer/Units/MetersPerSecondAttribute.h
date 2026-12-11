#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_METERSPERSECONDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D78B0)

namespace Animancer::Units
{
	inline static constexpr unsigned int MetersPerSecondAttribute_TypeDefinitionIndex = 58157;

	class MetersPerSecondAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_METERSPERSECONDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
