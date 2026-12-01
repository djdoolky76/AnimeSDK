#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole { class UITransitionPanelPopWindowController; }
namespace System { class Object; }

#define GOENLOKHDKI_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x15FDAE40)
#define GOENLOKHDKI_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x15FDAE20)
#define GOENLOKHDKI_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x15FDA450)
#define GOENLOKHDKI_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x15FDA1B0)
#define GOENLOKHDKI_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x15FDAE30)
#define GOENLOKHDKI_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15FDA4D0)
#define GOENLOKHDKI__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FDAE00)
#define GOENLOKHDKI__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDADF0)

inline static constexpr unsigned int GOENLOKHDKI_TypeDefinitionIndex = 69177;

class GOENLOKHDKI : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::UnityEngine::Color* StaticGet_PAJFIBDFCFJ()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(GOENLOKHDKI_TypeDefinitionIndex)->GetStaticField(0x14A50);
	}
	static ::System::Boolean* StaticGet_LBAJPAKDGCN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GOENLOKHDKI_TypeDefinitionIndex)->GetStaticField(0x14A60);
	}
	::MoleMole::UITransitionPanelPopWindowController* JDAJJHOPFEL; // 0x10
	::System::Boolean ANNMNBGIJBP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOENLOKHDKI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOENLOKHDKI__CCTOR_OFFSET))();
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GOENLOKHDKI_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GOENLOKHDKI_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GOENLOKHDKI_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GOENLOKHDKI_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GOENLOKHDKI_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GOENLOKHDKI_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
