#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class TimelineMoveForward;
namespace UnityEngine { class GameObject; }

#define TIMELINEMOVEFORWARDASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xA09C940)
#define TIMELINEMOVEFORWARDASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xA09CAE0)

inline static constexpr unsigned int TimelineMoveForwardAsset_TypeDefinitionIndex = 2572;

class TimelineMoveForwardAsset : public ::UnityEngine::Playables::PlayableAsset
{
public:
	::TimelineMoveForward* instance; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINEMOVEFORWARDASSET__CTOR_OFFSET))(this);
	}

	::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
	{
		return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + TIMELINEMOVEFORWARDASSET_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
	}
};
