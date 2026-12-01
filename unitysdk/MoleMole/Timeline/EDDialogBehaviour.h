#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1D9375B0)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1D937570)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x1D9375A0)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1D937590)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1D937400)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1D937380)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1D9372E0)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1D937330)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1D937510)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1D9375C0)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1D937580)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D937480)
#define MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D937560)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int EDDialogBehaviour_TypeDefinitionIndex = 75539;

	class EDDialogBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::String* leftTopTextKey; // 0x10
		::System::String* bottomSubtitleKey; // 0x18
		::System::String* middleTextKey; // 0x20
		::Il2CppArray<::System::String*>* leftTextKeys; // 0x28
		::System::String* middleTopTextKey; // 0x30
		::System::Int32 languageType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDDIALOGBEHAVIOUR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
