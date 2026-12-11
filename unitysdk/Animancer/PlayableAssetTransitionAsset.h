#pragma once
#include "unitysdk/unitysdk.h"

#define ANIMANCER_PLAYABLEASSETTRANSITIONASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x61B3DB0)

namespace Animancer
{
	inline static constexpr unsigned int PlayableAssetTransitionAsset_TypeDefinitionIndex = 58056;

	class PlayableAssetTransitionAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_PLAYABLEASSETTRANSITIONASSET__CTOR_OFFSET))(this);
		}
	};
}
