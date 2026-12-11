#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_DEGREESATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D3D60)

namespace Animancer::Units
{
	inline static constexpr unsigned int DegreesAttribute_TypeDefinitionIndex = 58133;

	class DegreesAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_DEGREESATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
