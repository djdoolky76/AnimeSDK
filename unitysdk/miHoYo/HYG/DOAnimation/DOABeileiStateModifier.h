#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOABEILEISTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xBF28630)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOABeileiStateModifier_TypeDefinitionIndex = 11143;

	class DOABeileiStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOABEILEISTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
