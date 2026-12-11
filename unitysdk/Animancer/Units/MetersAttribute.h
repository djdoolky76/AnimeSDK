#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_METERSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C6E50)

namespace Animancer::Units
{
	inline static constexpr unsigned int MetersAttribute_TypeDefinitionIndex = 58108;

	class MetersAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_METERSATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
