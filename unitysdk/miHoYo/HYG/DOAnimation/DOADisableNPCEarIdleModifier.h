#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define MIHOYO_HYG_DOANIMATION_DOADISABLENPCEARIDLEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xD36DBF0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOADisableNPCEarIdleModifier_TypeDefinitionIndex = 18210;

	class DOADisableNPCEarIdleModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADISABLENPCEARIDLEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
