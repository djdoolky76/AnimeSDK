#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Units/AnimationTimeAttribute_Units.h"
#include "unitysdk/Animancer/Units/UnitsAttribute.h"

#define ANIMANCER_UNITS_ANIMATIONTIMEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C1A50)

namespace Animancer::Units
{
	inline static constexpr unsigned int AnimationTimeAttribute_TypeDefinitionIndex = 58098;

	class AnimationTimeAttribute : public ::Animancer::Units::UnitsAttribute
	{
	public:
		// static const ::System::String* Tooltip; // 0x0

		::System::Void _ctor(::Animancer::Units::AnimationTimeAttribute_Units A0321AAF7E4DE3D1)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::Units::AnimationTimeAttribute_Units))((::PBYTE)hIl2Cpp + ANIMANCER_UNITS_ANIMATIONTIMEATTRIBUTE__CTOR_OFFSET))(this, A0321AAF7E4DE3D1);
		}
	};
}
