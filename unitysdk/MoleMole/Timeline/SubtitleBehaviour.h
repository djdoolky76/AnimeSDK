#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class BNJOEJGAPLE_NOJMNJGFPLK;
namespace System { class String; }

#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_BCBOAAJEADC_OFFSET UNITYSDK_OFFSET(0x1CC826B0)
#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x1CC82A10)
#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1CC82A30)
#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1CC828B0)
#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1CC82750)
#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1CC82580)
#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1CC82A20)
#define MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC82A00)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int SubtitleBehaviour_TypeDefinitionIndex = 59364;

	class SubtitleBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::String* textKey; // 0x10
		::System::Int32 languageType; // 0x18
		::System::Int32 subtitlePos; // 0x1C
		::BNJOEJGAPLE_NOJMNJGFPLK* _subtitleViewer; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Boolean BCBOAAJEADC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_BCBOAAJEADC_OFFSET))(this);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SUBTITLEBEHAVIOUR_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
