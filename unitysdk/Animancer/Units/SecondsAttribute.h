#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_SECONDSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C1840)

namespace Animancer::Units
{
	inline static constexpr unsigned int SecondsAttribute_TypeDefinitionIndex = 58090;

	class SecondsAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_SECONDSATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
