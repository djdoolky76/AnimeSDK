#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_MULTIPLIERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61B9CD0)

namespace Animancer::Units
{
	inline static constexpr unsigned int MultiplierAttribute_TypeDefinitionIndex = 58081;

	class MultiplierAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_MULTIPLIERATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
