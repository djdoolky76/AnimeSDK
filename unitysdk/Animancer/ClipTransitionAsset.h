#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_CLIPTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61D3E50)

namespace Animancer
{
	inline static constexpr unsigned int ClipTransitionAsset_TypeDefinitionIndex = 58141;

	class ClipTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
