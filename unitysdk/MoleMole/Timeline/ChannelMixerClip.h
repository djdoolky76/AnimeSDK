#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole::Timeline { class ChannelMixerBehaviour; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_CHANNELMIXERCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x17A727A0)
#define MOLEMOLE_TIMELINE_CHANNELMIXERCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x17A72790)
#define MOLEMOLE_TIMELINE_CHANNELMIXERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17A72980)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ChannelMixerClip_TypeDefinitionIndex = 97107;

	class ChannelMixerClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::MoleMole::Timeline::ChannelMixerBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHANNELMIXERCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHANNELMIXERCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* FJMKJNLDGLJ)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHANNELMIXERCLIP_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, FJMKJNLDGLJ);
		}
	};
}
