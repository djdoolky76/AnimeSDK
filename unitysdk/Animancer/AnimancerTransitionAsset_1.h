#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerTransitionAssetBase.h"

namespace Animancer
{
	inline static constexpr unsigned int AnimancerTransitionAsset_1_TypeDefinitionIndex = 57997;

	template <typename T>
	class AnimancerTransitionAsset_1 : public ::Animancer::AnimancerTransitionAssetBase
	{
	public:
		T _Transition; // 0x0
	};
}
