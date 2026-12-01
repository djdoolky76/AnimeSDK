#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1481D330)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_ENKIBHFLBHK_OFFSET UNITYSDK_OFFSET(0x1481D100)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_LDMGLCBKOKA_OFFSET UNITYSDK_OFFSET(0x1481D910)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_PAUSEBYLOGIC_OFFSET UNITYSDK_OFFSET(0x1481D090)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_RESUMEBYLOGIC_OFFSET UNITYSDK_OFFSET(0x1481D2C0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1481D8A0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ChatPlusDialogTrack_TypeDefinitionIndex = 83760;

	class ChatPlusDialogTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::Il2CppArray<::System::Int32>* disableInVoiceLanguages; // 0xB0
		::System::Boolean disableMale; // 0xB8
		::System::Boolean disableFemale; // 0xB9
		::System::Byte _padding0[0x2];
		::System::Int32 priorityOverlapIgnoreFrameCount; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK__CTOR_OFFSET))(this);
		}

		::System::Void PauseByLogic(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_PAUSEBYLOGIC_OFFSET))(this, EEMMJIIDEIO);
		}

		::System::Void ResumeByLogic(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_RESUMEBYLOGIC_OFFSET))(this, EEMMJIIDEIO);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* NNMAMNEJJAL, ::UnityEngine::Timeline::TimelineClip* JBDHCNJNCPL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, NNMAMNEJJAL, JBDHCNJNCPL);
		}

		::System::Void ENKIBHFLBHK(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Boolean KBCEGGCLPDG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_ENKIBHFLBHK_OFFSET))(this, EEMMJIIDEIO, KBCEGGCLPDG);
		}

		::UnityEngine::Playables::Playable LDMGLCBKOKA(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::UnityEngine::Timeline::TimelineClip* JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGTRACK_LDMGLCBKOKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
