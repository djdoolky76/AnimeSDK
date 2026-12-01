#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/VisibilityTrack_DNJEBIIHOFC.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define DMHJFLKDGAN_CEBHABFGNBN_OFFSET UNITYSDK_OFFSET(0x1551A110)
#define DMHJFLKDGAN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1551A200)
#define DMHJFLKDGAN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1551A130)
#define DMHJFLKDGAN_FLHOCNADIOP_OFFSET UNITYSDK_OFFSET(0x1551A100)
#define DMHJFLKDGAN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1551A120)
#define DMHJFLKDGAN_KLLOOFOFLKO_OFFSET UNITYSDK_OFFSET(0x15519B40)
#define DMHJFLKDGAN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x155198F0)
#define DMHJFLKDGAN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15519BA0)
#define DMHJFLKDGAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1551A0F0)

inline static constexpr unsigned int DMHJFLKDGAN_TypeDefinitionIndex = 84279;

class DMHJFLKDGAN : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::GameObject* EMHFIELDFNO; // 0x10
	::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC KECIPELIELG; // 0x18
	::System::Boolean ACIBNELINGI; // 0x1C
	::System::Boolean CBHHMHMGFIE; // 0x1D
	::System::Boolean CDMHMDDMJPB; // 0x1E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHJFLKDGAN__CTOR_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void FLHOCNADIOP(::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_FLHOCNADIOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC CEBHABFGNBN()
	{
		return ((::MoleMole::Timeline::VisibilityTrack_DNJEBIIHOFC(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_CEBHABFGNBN_OFFSET))(this);
	}

	::System::Void KLLOOFOFLKO(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_KLLOOFOFLKO_OFFSET))(this, GMMOMGHMCJI, BBBBADHKIJJ);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::DMHJFLKDGAN*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Int32 KBPFFPAINDC)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::DMHJFLKDGAN*>(*)(::UnityEngine::Playables::PlayableGraph, ::System::Int32))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, KBPFFPAINDC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DMHJFLKDGAN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
