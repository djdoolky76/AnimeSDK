#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineMixerBehavior.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

#define CAJFJHKANNA_GET_PRESERVEOVERLAPPINGINPUTS_OFFSET UNITYSDK_OFFSET(0x17FFD6A0)
#define CAJFJHKANNA_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17FFDCA0)
#define CAJFJHKANNA_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x17FFDC80)
#define CAJFJHKANNA_MEDAIHMJNCD_OFFSET UNITYSDK_OFFSET(0x17FFD7B0)
#define CAJFJHKANNA_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x17FFD6B0)
#define CAJFJHKANNA_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x17FFD750)
#define CAJFJHKANNA_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17FFDBA0)
#define CAJFJHKANNA_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x17FFDC70)
#define CAJFJHKANNA__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFDC00)

inline static constexpr unsigned int CAJFJHKANNA_TypeDefinitionIndex = 61720;

class CAJFJHKANNA : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineMixerBehavior
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJFJHKANNA__CTOR_OFFSET))(this);
	}

	::System::Boolean get_PreserveOverlappingInputs()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJFJHKANNA_GET_PRESERVEOVERLAPPINGINPUTS_OFFSET))(this);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + CAJFJHKANNA_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + CAJFJHKANNA_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + CAJFJHKANNA_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + CAJFJHKANNA_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + CAJFJHKANNA_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + CAJFJHKANNA_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void MEDAIHMJNCD(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + CAJFJHKANNA_MEDAIHMJNCD_OFFSET))(BCHJBMHGNIM);
	}
};
