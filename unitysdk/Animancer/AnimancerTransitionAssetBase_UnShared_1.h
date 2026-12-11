#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class AnimancerEvent_Sequence; }
namespace Animancer { class AnimancerState; }

namespace Animancer
{
	inline static constexpr unsigned int AnimancerTransitionAssetBase_UnShared_1_TypeDefinitionIndex = 58114;

	template <typename T>
	class AnimancerTransitionAssetBase_UnShared_1 : public ::System::Object
	{
	public:
		T _Asset; // 0x0
		::Animancer::AnimancerState* _BaseState; // 0x0
		::Animancer::AnimancerEvent_Sequence* _Events; // 0x0
	};
}
