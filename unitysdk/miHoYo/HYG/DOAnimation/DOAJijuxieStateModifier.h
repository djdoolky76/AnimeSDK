#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOAJIJUXIESTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xAB42990)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAJijuxieStateModifier_TypeDefinitionIndex = 4217;

	class DOAJijuxieStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAJIJUXIESTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
