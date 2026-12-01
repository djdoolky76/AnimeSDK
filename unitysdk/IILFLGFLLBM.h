#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace System { class Object; }
namespace UnityEngine { class Animator; }

#define IILFLGFLLBM_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x169A7440)
#define IILFLGFLLBM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x169A7140)
#define IILFLGFLLBM_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x169A73F0)
#define IILFLGFLLBM_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x169A6DF0)
#define IILFLGFLLBM__CTOR_OFFSET UNITYSDK_OFFSET(0x169A7130)

inline static constexpr unsigned int IILFLGFLLBM_TypeDefinitionIndex = 45672;

class IILFLGFLLBM : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::Animator* KKHEHGECIPB; // 0x10
	::System::Single FFGFJAMOFAP; // 0x18
	::System::Single BIFBHPGDEIB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILFLGFLLBM__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IILFLGFLLBM_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::IILFLGFLLBM*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::IILFLGFLLBM*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + IILFLGFLLBM_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, OMAKEFHEICM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IILFLGFLLBM_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void ILENMDENOMI(::UnityEngine::Animator* OMAKEFHEICM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + IILFLGFLLBM_ILENMDENOMI_OFFSET))(this, OMAKEFHEICM);
	}
};
