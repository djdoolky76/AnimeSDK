#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole::Timeline { class FilmGrainBehaviour; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_FILMGRAINCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1AD7AAF0)
#define MOLEMOLE_TIMELINE_FILMGRAINCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x1AD7AAE0)
#define MOLEMOLE_TIMELINE_FILMGRAINCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD7ACD0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FilmGrainClip_TypeDefinitionIndex = 79453;

	class FilmGrainClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::MoleMole::Timeline::FilmGrainBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* FJMKJNLDGLJ)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINCLIP_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, FJMKJNLDGLJ);
		}
	};
}
