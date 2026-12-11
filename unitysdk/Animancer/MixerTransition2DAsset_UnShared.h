#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_MIXERTRANSITION2DASSET_UNSHARED__CTOR_OFFSET UNITYSDK_OFFSET(0x61B9CA0)

namespace Animancer
{
	inline static constexpr unsigned int MixerTransition2DAsset_UnShared_TypeDefinitionIndex = 58079;

	class MixerTransition2DAsset_UnShared
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERTRANSITION2DASSET_UNSHARED__CTOR_OFFSET))(this);
		}
	};
}
