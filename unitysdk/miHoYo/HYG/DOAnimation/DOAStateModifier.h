#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define MIHOYO_HYG_DOANIMATION_DOASTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xC57FB70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAStateModifier_TypeDefinitionIndex = 13251;

	class DOAStateModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOASTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
