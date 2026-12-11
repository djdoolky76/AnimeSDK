#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOATHINKSTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x9F46B30)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAThinkStateModifier_TypeDefinitionIndex = 23464;

	class DOAThinkStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATHINKSTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
