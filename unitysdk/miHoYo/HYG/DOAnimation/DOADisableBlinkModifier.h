#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define MIHOYO_HYG_DOANIMATION_DOADISABLEBLINKMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xB703980)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOADisableBlinkModifier_TypeDefinitionIndex = 8500;

	class DOADisableBlinkModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADISABLEBLINKMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
