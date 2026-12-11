#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define MIHOYO_HYG_DOANIMATION_DOAREACHPLIERSSHOWFAKECREATUREMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xCC84060)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAReachPliersShowFakeCreatureModifier_TypeDefinitionIndex = 15866;

	class DOAReachPliersShowFakeCreatureModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAREACHPLIERSSHOWFAKECREATUREMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
