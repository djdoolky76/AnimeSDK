#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_SCENELODTRACK_BJEABDEJFNP_OFFSET UNITYSDK_OFFSET(0x14779030)
#define MOLEMOLE_TIMELINE_SCENELODTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x14778DB0)
#define MOLEMOLE_TIMELINE_SCENELODTRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x14778FF0)
#define MOLEMOLE_TIMELINE_SCENELODTRACK_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0x14778F10)
#define MOLEMOLE_TIMELINE_SCENELODTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14778F90)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int SceneLODTrack_TypeDefinitionIndex = 59650;

	class SceneLODTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELODTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELODTRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* JBDHCNJNCPL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELODTRACK_ONCREATECLIP_OFFSET))(this, JBDHCNJNCPL);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELODTRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void BJEABDEJFNP(::UnityEngine::Timeline::TimelineClip* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCENELODTRACK_BJEABDEJFNP_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
