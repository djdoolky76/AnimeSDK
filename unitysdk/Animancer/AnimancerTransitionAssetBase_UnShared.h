#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_UNSHARED__CTOR_OFFSET UNITYSDK_OFFSET(0x61C7B90)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerTransitionAssetBase_UnShared_TypeDefinitionIndex = 58113;

	class AnimancerTransitionAssetBase_UnShared
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_UNSHARED__CTOR_OFFSET))(this);
		}
	};
}
