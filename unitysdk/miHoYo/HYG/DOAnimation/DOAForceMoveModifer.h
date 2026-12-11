#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define MIHOYO_HYG_DOANIMATION_DOAFORCEMOVEMODIFER__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA80A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAForceMoveModifer_TypeDefinitionIndex = 10179;

	class DOAForceMoveModifer : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAFORCEMOVEMODIFER__CTOR_OFFSET))(this);
		}
	};
}
