#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_ANIMATIONSPEEDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61A9720)

namespace Animancer::Units
{
	inline static constexpr unsigned int AnimationSpeedAttribute_TypeDefinitionIndex = 58025;

	class AnimationSpeedAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_ANIMATIONSPEEDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
