#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class EAHBOIEFBHA;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_WWISESWITCHTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x1C5075B0)
#define MOLEMOLE_TIMELINE_WWISESWITCHTRACK_DJMDFKBAEPA_OFFSET UNITYSDK_OFFSET(0x1C507970)
#define MOLEMOLE_TIMELINE_WWISESWITCHTRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x1C507B60)
#define MOLEMOLE_TIMELINE_WWISESWITCHTRACK_NJJAOAHFNJG_OFFSET UNITYSDK_OFFSET(0x1C5077C0)
#define MOLEMOLE_TIMELINE_WWISESWITCHTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C507710)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int WwiseSwitchTrack_TypeDefinitionIndex = 40853;

	class WwiseSwitchTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Collections::Generic::List_1<::EAHBOIEFBHA*>* paramList; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHTRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::System::Void NJJAOAHFNJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHTRACK_NJJAOAHFNJG_OFFSET))(this);
		}

		::System::Void DJMDFKBAEPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHTRACK_DJMDFKBAEPA_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHTRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
