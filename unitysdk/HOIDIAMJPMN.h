#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class VisualEnvConfig; }
namespace System { class Object; }

#define HOIDIAMJPMN_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x13071770)
#define HOIDIAMJPMN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x13071740)
#define HOIDIAMJPMN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x13071730)
#define HOIDIAMJPMN_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x13071760)
#define HOIDIAMJPMN_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x13070600)
#define HOIDIAMJPMN_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x13070580)
#define HOIDIAMJPMN_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x13070530)
#define HOIDIAMJPMN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x13070690)
#define HOIDIAMJPMN_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x13071750)
#define HOIDIAMJPMN_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x13071780)
#define HOIDIAMJPMN_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x13070700)
#define HOIDIAMJPMN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13070780)
#define HOIDIAMJPMN__CTOR_OFFSET UNITYSDK_OFFSET(0x13071720)

inline static constexpr unsigned int HOIDIAMJPMN_TypeDefinitionIndex = 89765;

class HOIDIAMJPMN : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::MoleMole::Timeline::VisualEnvConfig* HCPBLFKJAED; // 0x10
	::System::Boolean BBPDDIAAEKH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOIDIAMJPMN__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + HOIDIAMJPMN_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
