#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_LINEARMIXERTRANSITIONASSET_UNSHARED__CTOR_OFFSET UNITYSDK_OFFSET(0x61C1900)

namespace Animancer
{
	inline static constexpr unsigned int LinearMixerTransitionAsset_UnShared_TypeDefinitionIndex = 58093;

	class LinearMixerTransitionAsset_UnShared
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERTRANSITIONASSET_UNSHARED__CTOR_OFFSET))(this);
		}
	};
}
