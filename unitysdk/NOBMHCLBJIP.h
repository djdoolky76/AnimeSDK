#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace MoleMole::Timeline { class ZNetEffectPlayableAsset; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define NOBMHCLBJIP_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0xE552470)
#define NOBMHCLBJIP_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0xE552480)
#define NOBMHCLBJIP_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0xE552740)
#define NOBMHCLBJIP_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xE5520E0)
#define NOBMHCLBJIP__CTOR_OFFSET UNITYSDK_OFFSET(0xE552460)

inline static constexpr unsigned int NOBMHCLBJIP_TypeDefinitionIndex = 50220;

class NOBMHCLBJIP : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::Transform* EAIKGPPEKKO; // 0x10
	::MoleMole::Timeline::ZNetEffectPlayableAsset* EPCINILILGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBMHCLBJIP__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData PHHDCIKMJBO, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NOBMHCLBJIP_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, PHHDCIKMJBO, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NOBMHCLBJIP_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::NOBMHCLBJIP*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Transform* PNMMNDFPELC, ::MoleMole::Timeline::ZNetEffectPlayableAsset* LFBNOKMPBLP)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::NOBMHCLBJIP*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Transform*, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + NOBMHCLBJIP_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, PNMMNDFPELC, LFBNOKMPBLP);
	}

	::System::Void ILENMDENOMI(::UnityEngine::Transform* PNMMNDFPELC, ::MoleMole::Timeline::ZNetEffectPlayableAsset* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + NOBMHCLBJIP_ILENMDENOMI_OFFSET))(this, PNMMNDFPELC, LFBNOKMPBLP);
	}
};
