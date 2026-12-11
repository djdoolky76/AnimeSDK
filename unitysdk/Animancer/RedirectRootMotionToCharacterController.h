#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_REDIRECTROOTMOTIONTOCHARACTERCONTROLLER_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0x61CD790)
#define ANIMANCER_REDIRECTROOTMOTIONTOCHARACTERCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x61CD770)

namespace Animancer
{
	inline static constexpr unsigned int RedirectRootMotionToCharacterController_TypeDefinitionIndex = 58122;

	class RedirectRootMotionToCharacterController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_REDIRECTROOTMOTIONTOCHARACTERCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnAnimatorMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_REDIRECTROOTMOTIONTOCHARACTERCONTROLLER_ONANIMATORMOVE_OFFSET))(this);
		}
	};
}
