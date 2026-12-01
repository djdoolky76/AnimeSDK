#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PostProcessTrack.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x1C502A80)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSTRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x1C502D20)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C502CC0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ShadowsMidtonesHighlightsTrack_TypeDefinitionIndex = 90259;

	class ShadowsMidtonesHighlightsTrack : public ::MoleMole::Timeline::PostProcessTrack
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSTRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSTRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
