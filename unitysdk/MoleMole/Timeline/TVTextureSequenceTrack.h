#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1DDD87C0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x1DDD8A20)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x1DDD8A10)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x1DDD8C20)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_LDMGLCBKOKA_OFFSET UNITYSDK_OFFSET(0x1DDD8BE0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDD8B80)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TVTextureSequenceTrack_TypeDefinitionIndex = 66049;

	class TVTextureSequenceTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* NNMAMNEJJAL, ::UnityEngine::Timeline::TimelineClip* JBDHCNJNCPL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, NNMAMNEJJAL, JBDHCNJNCPL);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::UnityEngine::Playables::Playable LDMGLCBKOKA(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::UnityEngine::Timeline::TimelineClip* JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_LDMGLCBKOKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCETRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
