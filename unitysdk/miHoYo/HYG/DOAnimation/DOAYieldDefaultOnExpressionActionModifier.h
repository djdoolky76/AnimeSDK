#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define MIHOYO_HYG_DOANIMATION_DOAYIELDDEFAULTONEXPRESSIONACTIONMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xCD69C00)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAYieldDefaultOnExpressionActionModifier_TypeDefinitionIndex = 16182;

	class DOAYieldDefaultOnExpressionActionModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAYIELDDEFAULTONEXPRESSIONACTIONMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
