#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOAHOLDSTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xA88BB20)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAHoldStateModifier_TypeDefinitionIndex = 3372;

	class DOAHoldStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAHOLDSTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
