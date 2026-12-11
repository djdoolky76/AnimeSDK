#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer { class AnimancerNode; }

#define ANIMANCER_CUSTOMFADE_NODEWEIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x61D5820)

namespace Animancer
{
	inline static constexpr unsigned int CustomFade_NodeWeight_TypeDefinitionIndex = 58149;

	struct alignas(8) CustomFade_NodeWeight
	{
		::Animancer::AnimancerNode* Node; // 0x10
		::System::Single StartingWeight; // 0x18

		::System::Void _ctor(::Animancer::AnimancerNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_NODEWEIGHT__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
