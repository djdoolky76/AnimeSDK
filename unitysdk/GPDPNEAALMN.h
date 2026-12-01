#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define GPDPNEAALMN_AIKBNFACLFG_OFFSET UNITYSDK_OFFSET(0x1172AD80)
#define GPDPNEAALMN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1172B180)
#define GPDPNEAALMN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1172B190)
#define GPDPNEAALMN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x11729FA0)
#define GPDPNEAALMN_HLMJGBKHPNB_OFFSET UNITYSDK_OFFSET(0x11729A10)
#define GPDPNEAALMN_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x117296E0)
#define GPDPNEAALMN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x11729DF0)
#define GPDPNEAALMN_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1172AD70)
#define GPDPNEAALMN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1172A6B0)
#define GPDPNEAALMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1172AD30)

inline static constexpr unsigned int GPDPNEAALMN_TypeDefinitionIndex = 40275;

class GPDPNEAALMN : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Il2CppArray<::UnityEngine::Material*>* FICGKCGJMNP; // 0x10
	::System::Single PDNCEBPCHLK; // 0x18
	::UnityEngine::Color FOLPELFPKFO; // 0x1C
	::System::Boolean PKBHPEPHKLE; // 0x2C
	::System::Boolean ENAKGAPPGMN; // 0x2D
	::System::Boolean NIELKFOHFOI; // 0x2E
	::System::Boolean COHNAIEGAEC; // 0x2F
	::System::Single AAEKFMJHGDN; // 0x30
	::System::Single JMOIOBLGIAJ; // 0x34
	::System::Single LCOALFCOBBO; // 0x38
	::System::Single OPOFDMMLMAN; // 0x3C
	::System::Single IGKNFIGHPDO; // 0x40
	::System::Single BBEBANBJJFE; // 0x44
	::System::Boolean CLAJOLOIEAM; // 0x48
	::System::Boolean HCMJNBAFBDM; // 0x49
	::System::Byte _padding0[0x2];
	::UnityEngine::Color LPDBKJOBKPO; // 0x4C
	::UnityEngine::Color DLBNNKJHCJN; // 0x5C
	::System::Single EMIHJCNEIGH; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDPNEAALMN__CTOR_OFFSET))(this);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPDPNEAALMN_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GPDPNEAALMN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GPDPNEAALMN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPDPNEAALMN_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void AIKBNFACLFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDPNEAALMN_AIKBNFACLFG_OFFSET))(this);
	}

	::System::Void HLMJGBKHPNB(::Il2CppArray<::UnityEngine::MeshRenderer*>* GGDALJNCDKN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::MeshRenderer*>*))((::PBYTE)hIl2Cpp + GPDPNEAALMN_HLMJGBKHPNB_OFFSET))(this, GGDALJNCDKN);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GPDPNEAALMN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean BADKJAHNAGE, ::UnityEngine::Color FMPOIEBNLFK, ::UnityEngine::Color KDENHGADLIM, ::UnityEngine::Color GIKCHJDOEHC, ::System::Boolean IOBAEJLLOHN, ::System::Single DHNAOJENLPO, ::System::Single CKDCPKBGOHP, ::System::Single GOFFCHAFMMM, ::System::Single GGIODFAFNHA, ::System::Single GPKOODHBENN, ::System::Single ODHPOBGDKHN, ::System::Single FLIPCNFFKCM, ::System::Single HNKPIJBBEMN, ::System::Boolean FGFMAHBHBNF, ::System::Boolean DDACPPHNFOE, ::System::Boolean BFHANICFMMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GPDPNEAALMN_GNHMLCMEBIM_OFFSET))(this, BADKJAHNAGE, FMPOIEBNLFK, KDENHGADLIM, GIKCHJDOEHC, IOBAEJLLOHN, DHNAOJENLPO, CKDCPKBGOHP, GOFFCHAFMMM, GGIODFAFNHA, GPKOODHBENN, ODHPOBGDKHN, FLIPCNFFKCM, HNKPIJBBEMN, FGFMAHBHBNF, DDACPPHNFOE, BFHANICFMMF);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GPDPNEAALMN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
