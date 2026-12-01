#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x1477AD60)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x1477B200)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x1477B270)
#define MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1477B210)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TVTextureSheetTrack_TypeDefinitionIndex = 94572;

	class TVTextureSheetTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESHEETTRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
