#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACLNGCJKJCH.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_TIMELINE_IKBINDTARGETBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD7B1B0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int IKBindTargetBehaviour_TypeDefinitionIndex = 96765;

	class IKBindTargetBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::ACLNGCJKJCH ikType; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* targetTransform; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKBINDTARGETBEHAVIOUR__CTOR_OFFSET))(this);
		}
	};
}
