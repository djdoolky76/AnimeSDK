#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionUtilities_ATLGenConfigContext_TypeDefinitionIndex = 2990;

	struct alignas(8) DOActionUtilities_ATLGenConfigContext
	{
		::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>* bodyClips; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>* expressionClips; // 0x18
		::System::Boolean addBlend; // 0x20
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DOAnimation::TransitionEffect* blend; // 0x28
	};
}
