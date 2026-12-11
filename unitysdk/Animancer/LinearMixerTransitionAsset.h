#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_LINEARMIXERTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61C18D0)

namespace Animancer
{
	inline static constexpr unsigned int LinearMixerTransitionAsset_TypeDefinitionIndex = 58094;

	class LinearMixerTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
