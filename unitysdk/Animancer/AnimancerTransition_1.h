#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class AnimancerEvent_Sequence_Serializable; }
namespace Animancer { class AnimancerState; }
namespace UnityEngine { class Object; }

namespace Animancer
{
	inline static constexpr unsigned int AnimancerTransition_1_TypeDefinitionIndex = 58075;

	template <typename T>
	class AnimancerTransition_1 : public ::System::Object
	{
	public:
		::System::Single _FadeDuration; // 0x0
		::Animancer::AnimancerEvent_Sequence_Serializable* _Events; // 0x0
		::Animancer::AnimancerState* _BaseState_k__BackingField; // 0x0
		T _State; // 0x0
		::UnityEngine::Object* _MainObject_k__BackingField; // 0x0
	};
}
