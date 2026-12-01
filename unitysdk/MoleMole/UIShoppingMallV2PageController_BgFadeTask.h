#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIShoppingMallV2PageController_BgAnimationState.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/POKLPKDBKDP.h"

#define MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER_BGFADETASK__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

namespace MoleMole
{
	inline static constexpr unsigned int UIShoppingMallV2PageController_BgFadeTask_TypeDefinitionIndex = 55883;

	struct alignas(4) UIShoppingMallV2PageController_BgFadeTask
	{
		::MoleMole::UIShoppingMallV2PageController_BgAnimationState AnimationState; // 0x10

		::System::Void _ctor(::MoleMole::UIShoppingMallV2PageController_BgAnimationState state, ::POKLPKDBKDP targetTabGroupData)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIShoppingMallV2PageController_BgAnimationState, ::POKLPKDBKDP))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPPINGMALLV2PAGECONTROLLER_BGFADETASK__CTOR_OFFSET))(this, state, targetTabGroupData);
		}
	};
}
