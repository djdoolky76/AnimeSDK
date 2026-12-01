#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole::Timeline { class FXComicDotBehaviour; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_FXCOMICDOTCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1C4EA2E0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x1C4EA2D0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4EA4C0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FXComicDotClip_TypeDefinitionIndex = 60175;

	class FXComicDotClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::MoleMole::Timeline::FXComicDotBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* FJMKJNLDGLJ)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTCLIP_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, FJMKJNLDGLJ);
		}
	};
}
