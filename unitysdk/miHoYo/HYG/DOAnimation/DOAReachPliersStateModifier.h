#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOAREACHPLIERSSTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xB511BF0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAReachPliersStateModifier_TypeDefinitionIndex = 7752;

	class DOAReachPliersStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAREACHPLIERSSTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
