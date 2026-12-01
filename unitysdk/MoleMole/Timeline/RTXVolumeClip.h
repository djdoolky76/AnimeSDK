#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole::Timeline { class RTXVolumeBehaviour; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_RTXVOLUMECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1727C940)
#define MOLEMOLE_TIMELINE_RTXVOLUMECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x1727C930)
#define MOLEMOLE_TIMELINE_RTXVOLUMECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1727CB20)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RTXVolumeClip_TypeDefinitionIndex = 95030;

	class RTXVolumeClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::MoleMole::Timeline::RTXVolumeBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RTXVOLUMECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RTXVOLUMECLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* FJMKJNLDGLJ)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RTXVOLUMECLIP_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, FJMKJNLDGLJ);
		}
	};
}
