#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_ANIMANCERTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61D3D90)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerTransitionAsset_TypeDefinitionIndex = 58134;

	class AnimancerTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
