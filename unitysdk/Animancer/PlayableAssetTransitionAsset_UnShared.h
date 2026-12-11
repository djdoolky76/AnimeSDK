#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_PLAYABLEASSETTRANSITIONASSET_UNSHARED__CTOR_OFFSET UNITYSDK_OFFSET(0x61B3DE0)

namespace Animancer
{
	inline static constexpr unsigned int PlayableAssetTransitionAsset_UnShared_TypeDefinitionIndex = 58055;

	class PlayableAssetTransitionAsset_UnShared
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITIONASSET_UNSHARED__CTOR_OFFSET))(this);
		}
	};
}
