#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOAPANGXIEASTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2C2D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAPangxieAStateModifier_TypeDefinitionIndex = 21476;

	class DOAPangxieAStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAPANGXIEASTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
