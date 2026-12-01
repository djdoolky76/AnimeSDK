#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole::Timeline::Rendering { class RenderingBehavior; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_RENDERING_RENDERINGCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1CA1FD80)
#define MOLEMOLE_TIMELINE_RENDERING_RENDERINGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA1FF50)

namespace MoleMole::Timeline::Rendering
{
	inline static constexpr unsigned int RenderingClip_TypeDefinitionIndex = 41055;

	class RenderingClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::MoleMole::Timeline::Rendering::RenderingBehavior* recorder; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RENDERING_RENDERINGCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* FJMKJNLDGLJ)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RENDERING_RENDERINGCLIP_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, FJMKJNLDGLJ);
		}
	};
}
