#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class MonoTimelineTickProxy; }
namespace System { class Object; }

#define GCLEMIPLENL_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17785F20)
#define GCLEMIPLENL_FEJJLKJIPHA_OFFSET UNITYSDK_OFFSET(0x17785F30)
#define GCLEMIPLENL_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17785F40)
#define GCLEMIPLENL_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x17785F50)
#define GCLEMIPLENL_HKCCPFEFLOL_OFFSET UNITYSDK_OFFSET(0x17785F10)
#define GCLEMIPLENL_NDBPLINCOHE_OFFSET UNITYSDK_OFFSET(0x17785C70)
#define GCLEMIPLENL_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x177856D0)
#define GCLEMIPLENL_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x17785650)
#define GCLEMIPLENL_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17785750)
#define GCLEMIPLENL_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x17785F00)
#define GCLEMIPLENL_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17785800)
#define GCLEMIPLENL__CTOR_OFFSET UNITYSDK_OFFSET(0x17785EF0)

inline static constexpr unsigned int GCLEMIPLENL_TypeDefinitionIndex = 60905;

class GCLEMIPLENL : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::MoleMole::Timeline::MonoTimelineTickProxy* EPIKAIFGFMN; // 0x10
	::System::Single _HJEJEPIBIFC_k__BackingField; // 0x18
	::System::Boolean HCMJNBAFBDM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLEMIPLENL__CTOR_OFFSET))(this);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GCLEMIPLENL_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GCLEMIPLENL_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GCLEMIPLENL_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GCLEMIPLENL_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::MoleMole::Timeline::MonoTimelineTickProxy* NDBPLINCOHE(::System::Object* JCFHEPFEJIE)
	{
		return ((::MoleMole::Timeline::MonoTimelineTickProxy*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCLEMIPLENL_NDBPLINCOHE_OFFSET))(this, JCFHEPFEJIE);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GCLEMIPLENL_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HKCCPFEFLOL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GCLEMIPLENL_HKCCPFEFLOL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GCLEMIPLENL_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Single FEJJLKJIPHA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLEMIPLENL_FEJJLKJIPHA_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GCLEMIPLENL_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GCLEMIPLENL_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
