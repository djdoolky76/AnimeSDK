#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Interpolation.h"

#define SPINE_INTERPOLATION_EXPINTERPOLATION_APPLY_OFFSET UNITYSDK_OFFSET(0x2102A770)
#define SPINE_INTERPOLATION_EXPINTERPOLATION__CTOR_OFFSET UNITYSDK_OFFSET(0x2102A6C0)

namespace Spine
{
	inline static constexpr unsigned int Interpolation_ExpInterpolation_TypeDefinitionIndex = 33924;

	class Interpolation_ExpInterpolation : public ::Spine::Interpolation
	{
	public:
		::System::Single min; // 0x10
		::System::Single power; // 0x14
		::System::Single scale; // 0x18
		::System::Single value; // 0x1C

		::System::Void _ctor(::System::Single value, ::System::Single power)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_INTERPOLATION_EXPINTERPOLATION__CTOR_OFFSET))(this, value, power);
		}

		::System::Single Apply(::System::Single a)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_INTERPOLATION_EXPINTERPOLATION_APPLY_OFFSET))(this, a);
		}
	};
}
