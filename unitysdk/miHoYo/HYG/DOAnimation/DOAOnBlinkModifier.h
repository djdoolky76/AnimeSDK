#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define MIHOYO_HYG_DOANIMATION_DOAONBLINKMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xA2B3390)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAOnBlinkModifier_TypeDefinitionIndex = 24446;

	class DOAOnBlinkModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAONBLINKMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
