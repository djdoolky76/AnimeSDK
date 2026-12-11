#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class TimelineSetPositionY;
namespace UnityEngine { class GameObject; }

#define TIMELINESETPOSITIONYASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xAAFDF10)
#define TIMELINESETPOSITIONYASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xAAFE0B0)

inline static constexpr unsigned int TimelineSetPositionYAsset_TypeDefinitionIndex = 4084;

class TimelineSetPositionYAsset : public ::UnityEngine::Playables::PlayableAsset
{
public:
	::TimelineSetPositionY* instance; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINESETPOSITIONYASSET__CTOR_OFFSET))(this);
	}

	::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
	{
		return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + TIMELINESETPOSITIONYASSET_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
	}
};
