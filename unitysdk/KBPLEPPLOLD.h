#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class TextureSheet_TV_WallBehaviour; }
namespace System { class Object; }

#define KBPLEPPLOLD_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1A0C8180)
#define KBPLEPPLOLD_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1A0C7940)
#define KBPLEPPLOLD_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1A0C8170)
#define KBPLEPPLOLD_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1A0C79C0)
#define KBPLEPPLOLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0C8160)

inline static constexpr unsigned int KBPLEPPLOLD_TypeDefinitionIndex = 43814;

class KBPLEPPLOLD : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::System::Boolean* StaticGet_POFJBIHFEIP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KBPLEPPLOLD_TypeDefinitionIndex)->GetStaticField(0x16500);
	}
	::MoleMole::Timeline::TextureSheet_TV_WallBehaviour* GCEIEJJHKGD; // 0x10
	::System::Double LKMNJCHOEKG; // 0x18
	::System::Double JIFKLPMPILA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPLEPPLOLD__CTOR_OFFSET))(this);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + KBPLEPPLOLD_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KBPLEPPLOLD_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + KBPLEPPLOLD_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KBPLEPPLOLD_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
