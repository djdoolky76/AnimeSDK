#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONUTILITIES__CTOR_OFFSET UNITYSDK_OFFSET(0xB7FB7F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationUtilities_TypeDefinitionIndex = 9004;

	class DOAnimationUtilities : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONUTILITIES__CTOR_OFFSET))(this);
		}
	};
}
