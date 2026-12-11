#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_MIXERTRANSITION2DASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61B9C70)

namespace Animancer
{
	inline static constexpr unsigned int MixerTransition2DAsset_TypeDefinitionIndex = 58080;

	class MixerTransition2DAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERTRANSITION2DASSET__CTOR_OFFSET))(this);
		}
	};
}
