#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOAAOXIASTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xC5ED9C0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAAoxiaStateModifier_TypeDefinitionIndex = 13435;

	class DOAAoxiaStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAAOXIASTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
