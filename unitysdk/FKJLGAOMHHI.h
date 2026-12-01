#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace UnityEngine { class Animation; }

#define FKJLGAOMHHI_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x17BAEEA0)
#define FKJLGAOMHHI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17BAEBE0)
#define FKJLGAOMHHI_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x17BAEE90)
#define FKJLGAOMHHI_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x17BAEB90)
#define FKJLGAOMHHI_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x17BAEB00)
#define FKJLGAOMHHI_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x17BAEA80)
#define FKJLGAOMHHI_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x17BAEEB0)
#define FKJLGAOMHHI_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x17BAE750)
#define FKJLGAOMHHI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BAEB80)

inline static constexpr unsigned int FKJLGAOMHHI_TypeDefinitionIndex = 55325;

class FKJLGAOMHHI : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	// static const ::System::Single GPBJHOPGOEB; // 0x0
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x10
	::System::Single OPINHHMJCGI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJLGAOMHHI__CTOR_OFFSET))(this);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, PHHDCIKMJBO);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ILENMDENOMI(::UnityEngine::Animation* DJIKCNHOJJC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_ILENMDENOMI_OFFSET))(this, DJIKCNHOJJC);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::FKJLGAOMHHI*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animation* DJIKCNHOJJC)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::FKJLGAOMHHI*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, DJIKCNHOJJC);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FKJLGAOMHHI_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
