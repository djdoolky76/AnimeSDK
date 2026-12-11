#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FEBUCCI_NUMBERS_TWEEN_BOUNCEOUT_OFFSET UNITYSDK_OFFSET(0xD98E6E0)
#define FEBUCCI_NUMBERS_TWEEN_EASEINOUT_OFFSET UNITYSDK_OFFSET(0xD98E7A0)
#define FEBUCCI_NUMBERS_TWEEN_EASEIN_OFFSET UNITYSDK_OFFSET(0xD98C950)
#define FEBUCCI_NUMBERS_TWEEN_EASEOUT_OFFSET UNITYSDK_OFFSET(0xD98E7F0)
#define FEBUCCI_NUMBERS_TWEEN_FLIP_OFFSET UNITYSDK_OFFSET(0xD98E810)
#define FEBUCCI_NUMBERS_TWEEN_SQUARE_OFFSET UNITYSDK_OFFSET(0xD98E790)

namespace Febucci::Numbers
{
	inline static constexpr unsigned int Tween_TypeDefinitionIndex = 60087;

	class Tween : public ::System::Object
	{
	public:
		static ::System::Single BounceOut(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_TWEEN_BOUNCEOUT_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single Square(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_TWEEN_SQUARE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single EaseInOut(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_TWEEN_EASEINOUT_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single EaseOut(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_TWEEN_EASEOUT_OFFSET))(E3528DD04464D710);
		}

		static ::System::Single Flip(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_TWEEN_FLIP_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::Single EaseIn(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_NUMBERS_TWEEN_EASEIN_OFFSET))(E3528DD04464D710);
		}
	};
}
