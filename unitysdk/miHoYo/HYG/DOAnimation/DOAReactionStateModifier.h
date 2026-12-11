#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOAREACTIONSTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xA6898B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAReactionStateModifier_TypeDefinitionIndex = 25548;

	class DOAReactionStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAREACTIONSTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
