#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_DEGREESPERSECONDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61A9790)

namespace Animancer::Units
{
	inline static constexpr unsigned int DegreesPerSecondAttribute_TypeDefinitionIndex = 58027;

	class DegreesPerSecondAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_DEGREESPERSECONDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
