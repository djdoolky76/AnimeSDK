#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_CONTROLLERTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61A7160)

namespace Animancer
{
	inline static constexpr unsigned int ControllerTransitionAsset_TypeDefinitionIndex = 58007;

	class ControllerTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CONTROLLERTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
