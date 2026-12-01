#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Interpolation.h"

#define SPINE_INTERPOLATION_CIRCLEINTERPOLATION_APPLY_OFFSET UNITYSDK_OFFSET(0x20E71CD0)
#define SPINE_INTERPOLATION_CIRCLEINTERPOLATION__CTOR_OFFSET UNITYSDK_OFFSET(0x20E71D70)

namespace Spine
{
	inline static constexpr unsigned int Interpolation_CircleInterpolation_TypeDefinitionIndex = 33927;

	class Interpolation_CircleInterpolation : public ::Spine::Interpolation
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_INTERPOLATION_CIRCLEINTERPOLATION__CTOR_OFFSET))(this);
		}

		::System::Single Apply(::System::Single a)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_INTERPOLATION_CIRCLEINTERPOLATION_APPLY_OFFSET))(this, a);
		}
	};
}
