#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_REDIRECTROOTMOTIONTORIGIDBODY_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0x61A7DD0)
#define ANIMANCER_REDIRECTROOTMOTIONTORIGIDBODY__CTOR_OFFSET UNITYSDK_OFFSET(0x61A7DB0)

namespace Animancer
{
	inline static constexpr unsigned int RedirectRootMotionToRigidbody_TypeDefinitionIndex = 58014;

	class RedirectRootMotionToRigidbody
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_REDIRECTROOTMOTIONTORIGIDBODY__CTOR_OFFSET))(this);
		}

		::System::Void OnAnimatorMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_REDIRECTROOTMOTIONTORIGIDBODY_ONANIMATORMOVE_OFFSET))(this);
		}
	};
}
