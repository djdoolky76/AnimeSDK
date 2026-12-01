#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace MoleMole::Timeline { class MihoyoControlPlayableAsset; }
namespace UnityEngine { class ParticleSystem; }

#define OFEJKNCOGBO_AFIAFNAENHB_OFFSET UNITYSDK_OFFSET(0xFC37080)
#define OFEJKNCOGBO_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0xFC36D00)
#define OFEJKNCOGBO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0xFC36DA0)
#define OFEJKNCOGBO_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0xFC36D90)
#define OFEJKNCOGBO_ICOKLNEGFIM_OFFSET UNITYSDK_OFFSET(0xFC36B90)
#define OFEJKNCOGBO_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0xFC36D20)
#define OFEJKNCOGBO_LKDLBNLOOCI_OFFSET UNITYSDK_OFFSET(0xFC36D10)
#define OFEJKNCOGBO_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFC36B00)
#define OFEJKNCOGBO_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFC36A80)
#define OFEJKNCOGBO_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0xFC37090)
#define OFEJKNCOGBO_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0xFC362C0)
#define OFEJKNCOGBO__CTOR_OFFSET UNITYSDK_OFFSET(0xFC36B80)

inline static constexpr unsigned int OFEJKNCOGBO_TypeDefinitionIndex = 74485;

class OFEJKNCOGBO : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	// static const ::System::Single GPBJHOPGOEB; // 0x0
	::UnityEngine::ParticleSystem* _GANLPEEACCI_k__BackingField; // 0x10
	::System::Single FMEBDAILJLO; // 0x18
	::System::Single PDAMJEJDANM; // 0x1C
	::System::Single LOKEPLEPKOI; // 0x20
	::System::Single OPINHHMJCGI; // 0x24
	::System::UInt32 DDMKKILECII; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEJKNCOGBO__CTOR_OFFSET))(this);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, PHHDCIKMJBO);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ICOKLNEGFIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_ICOKLNEGFIM_OFFSET))(this);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LKDLBNLOOCI(::UnityEngine::ParticleSystem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_LKDLBNLOOCI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ILENMDENOMI(::UnityEngine::ParticleSystem* BHENIDDKLLL, ::System::UInt32 NJEHLDINJIK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*, ::System::UInt32))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_ILENMDENOMI_OFFSET))(this, BHENIDDKLLL, NJEHLDINJIK);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::OFEJKNCOGBO*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::ParticleSystem* MDGNKOIMIDJ, ::System::UInt32 NJEHLDINJIK, ::MoleMole::Timeline::MihoyoControlPlayableAsset* LFBNOKMPBLP)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::OFEJKNCOGBO*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::ParticleSystem*, ::System::UInt32, ::MoleMole::Timeline::MihoyoControlPlayableAsset*))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, MDGNKOIMIDJ, NJEHLDINJIK, LFBNOKMPBLP);
	}

	::UnityEngine::ParticleSystem* AFIAFNAENHB()
	{
		return ((::UnityEngine::ParticleSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_AFIAFNAENHB_OFFSET))(this);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OFEJKNCOGBO_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
