#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define PBHEPKEAJNK_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B8ABC20)
#define PBHEPKEAJNK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1B8AB970)
#define PBHEPKEAJNK_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1B8AB920)
#define PBHEPKEAJNK_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B8AB770)
#define PBHEPKEAJNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AB910)

inline static constexpr unsigned int PBHEPKEAJNK_TypeDefinitionIndex = 66234;

class PBHEPKEAJNK : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::GameObject* BMAGIOCOEJE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHEPKEAJNK__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PBHEPKEAJNK_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void ILENMDENOMI(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PBHEPKEAJNK_ILENMDENOMI_OFFSET))(this, GMMOMGHMCJI);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::PBHEPKEAJNK*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::PBHEPKEAJNK*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PBHEPKEAJNK_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, GMMOMGHMCJI);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PBHEPKEAJNK_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
