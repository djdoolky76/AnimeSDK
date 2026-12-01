#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineBehavior.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define GIJGBJNDNGD_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x13013800)
#define GIJGBJNDNGD_FLDCLCLAAHJ_OFFSET UNITYSDK_OFFSET(0x130137F0)
#define GIJGBJNDNGD_MDBGLJJINFM_OFFSET UNITYSDK_OFFSET(0x13013280)
#define GIJGBJNDNGD_NFNBEFEOIJH_OFFSET UNITYSDK_OFFSET(0x130134E0)
#define GIJGBJNDNGD_ONPROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13012E10)
#define GIJGBJNDNGD_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13012D00)
#define GIJGBJNDNGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x130137E0)
#define GIJGBJNDNGD__CTOR_OFFSET UNITYSDK_OFFSET(0x130137D0)

inline static constexpr unsigned int GIJGBJNDNGD_TypeDefinitionIndex = 81952;

class GIJGBJNDNGD : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineBehavior
{
public:
	static ::System::Boolean* StaticGet_KFKBIKOIOGD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GIJGBJNDNGD_TypeDefinitionIndex)->GetStaticField(0xD820);
	}
	static ::System::UInt64* StaticGet_BNNPINNLAAP()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(GIJGBJNDNGD_TypeDefinitionIndex)->GetStaticField(0xD828);
	}
	::UnityEngine::GameObject* MCFIGFLCJOP; // 0x18
	::UnityEngine::Playables::PlayableDirector* OIAMPNIFPEA; // 0x20
	::System::Boolean PLPKGFOAAHD; // 0x28
	::System::Boolean LLIOJIMGNPE; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIJGBJNDNGD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIJGBJNDNGD__CCTOR_OFFSET))();
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GIJGBJNDNGD_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnProcessFrame(::UnityEngine::Playables::Playable DLOJFOCMCCH, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE, ::System::Single PINOEPMCMDB, ::System::Int32 HMPJBEIIHJP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + GIJGBJNDNGD_ONPROCESSFRAME_OFFSET))(this, DLOJFOCMCCH, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE, PINOEPMCMDB, HMPJBEIIHJP);
	}

	::System::Boolean MDBGLJJINFM(::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GIJGBJNDNGD_MDBGLJJINFM_OFFSET))(this, JCFHEPFEJIE);
	}

	::System::Void FLDCLCLAAHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::Playable HKHKMBJKEBI, ::UnityEngine::Playables::FrameData JCDFFNBNOJL, ::System::Object* KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + GIJGBJNDNGD_FLDCLCLAAHJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean NFNBEFEOIJH(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GIJGBJNDNGD_NFNBEFEOIJH_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GIJGBJNDNGD_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
