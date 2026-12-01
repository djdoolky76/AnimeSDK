#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace MoleMole { class MonoEffectPluginFollowCamera; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define CFLJLJKFFDA_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x15E51680)
#define CFLJLJKFFDA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15E51690)
#define CFLJLJKFFDA_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x15E51570)
#define CFLJLJKFFDA_HIGPLLDEDDE_OFFSET UNITYSDK_OFFSET(0x15E51020)
#define CFLJLJKFFDA_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x15E51590)
#define CFLJLJKFFDA_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x15E50D90)
#define CFLJLJKFFDA_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x15E50D10)
#define CFLJLJKFFDA_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x15E51580)
#define CFLJLJKFFDA_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15E50F70)
#define CFLJLJKFFDA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E51560)

inline static constexpr unsigned int CFLJLJKFFDA_TypeDefinitionIndex = 84091;

class CFLJLJKFFDA : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::GameObject* CFNPBDEJLHJ; // 0x10
	::MoleMole::MonoEffectPluginFollowCamera* FPNPLNICFBI; // 0x18
	::MoleMole::Timeline::ZNetEffectPlayableAsset* EPCINILILGN; // 0x20
	::System::Single BFNHBJELJIO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLJLJKFFDA__CTOR_OFFSET))(this);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData PHHDCIKMJBO, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, PHHDCIKMJBO, JCFHEPFEJIE);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void ILENMDENOMI(::UnityEngine::GameObject* KAOEOOLKJKH, ::MoleMole::Timeline::ZNetEffectPlayableAsset* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_ILENMDENOMI_OFFSET))(this, KAOEOOLKJKH, LFBNOKMPBLP);
	}

	::System::Void HIGPLLDEDDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_HIGPLLDEDDE_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::CFLJLJKFFDA*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* KAOEOOLKJKH, ::MoleMole::Timeline::ZNetEffectPlayableAsset* LFBNOKMPBLP)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::CFLJLJKFFDA*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + CFLJLJKFFDA_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, KAOEOOLKJKH, LFBNOKMPBLP);
	}
};
