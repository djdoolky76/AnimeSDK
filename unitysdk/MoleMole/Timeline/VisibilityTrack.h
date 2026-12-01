#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/VisibilityTrack_DNJEBIIHOFC.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class DMHJFLKDGAN;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_VISIBILITYTRACK_AIEIMNPEFJJ_OFFSET UNITYSDK_OFFSET(0x17D77530)
#define MOLEMOLE_TIMELINE_VISIBILITYTRACK_BJEABDEJFNP_OFFSET UNITYSDK_OFFSET(0x17D778F0)
#define MOLEMOLE_TIMELINE_VISIBILITYTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x17D775A0)
#define MOLEMOLE_TIMELINE_VISIBILITYTRACK_GET_POSTPLAYBACKSTATE_OFFSET UNITYSDK_OFFSET(0x17D77480)
#define MOLEMOLE_TIMELINE_VISIBILITYTRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x17D778B0)
#define MOLEMOLE_TIMELINE_VISIBILITYTRACK_ONCREATECLIP_OFFSET UNITYSDK_OFFSET(0x17D777D0)
#define MOLEMOLE_TIMELINE_VISIBILITYTRACK_SET_POSTPLAYBACKSTATE_OFFSET UNITYSDK_OFFSET(0x17D77490)
#define MOLEMOLE_TIMELINE_VISIBILITYTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x17D77850)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int VisibilityTrack_TypeDefinitionIndex = 96185;

	class VisibilityTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC m_PostPlaybackState; // 0xB0
		::System::Byte _padding0[0x4];
		::DMHJFLKDGAN* m_VisibilityMixer; // 0xB8
		::System::Boolean JustClip; // 0xC0
		::System::Boolean UnActive; // 0xC1

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK__CTOR_OFFSET))(this);
		}

		::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC get_postPlaybackState()
		{
			return ((::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK_GET_POSTPLAYBACKSTATE_OFFSET))(this);
		}

		::System::Void set_postPlaybackState(::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK_SET_POSTPLAYBACKSTATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::System::Void OnCreateClip(::UnityEngine::Timeline::TimelineClip* JBDHCNJNCPL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK_ONCREATECLIP_OFFSET))(this, JBDHCNJNCPL);
		}

		::System::Void AIEIMNPEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK_AIEIMNPEFJJ_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void BJEABDEJFNP(::UnityEngine::Timeline::TimelineClip* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISIBILITYTRACK_BJEABDEJFNP_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
