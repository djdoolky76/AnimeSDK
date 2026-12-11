#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_CLIPTRANSITIONASSET_UNSHARED__CTOR_OFFSET UNITYSDK_OFFSET(0x61D3E80)

namespace Animancer
{
	inline static constexpr unsigned int ClipTransitionAsset_UnShared_TypeDefinitionIndex = 58140;

	class ClipTransitionAsset_UnShared
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONASSET_UNSHARED__CTOR_OFFSET))(this);
		}
	};
}
