#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define NKFCOHKLLII_AIKBNFACLFG_OFFSET UNITYSDK_OFFSET(0x15225660)
#define NKFCOHKLLII_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x15225AE0)
#define NKFCOHKLLII_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x15225B00)
#define NKFCOHKLLII_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x15224540)
#define NKFCOHKLLII_HLMJGBKHPNB_OFFSET UNITYSDK_OFFSET(0x15223F90)
#define NKFCOHKLLII_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x15223C60)
#define NKFCOHKLLII_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x15224390)
#define NKFCOHKLLII_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x15225AF0)
#define NKFCOHKLLII_PKBEGLCEICB_OFFSET UNITYSDK_OFFSET(0x15225360)
#define NKFCOHKLLII_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15224BF0)
#define NKFCOHKLLII__CTOR_OFFSET UNITYSDK_OFFSET(0x15225610)

inline static constexpr unsigned int NKFCOHKLLII_TypeDefinitionIndex = 76551;

class NKFCOHKLLII : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::Material* IHADGJMECDH; // 0x10
	::System::Single BBEBANBJJFE; // 0x18
	::System::Boolean CLAJOLOIEAM; // 0x1C
	::System::Boolean HCMJNBAFBDM; // 0x1D
	::System::Byte _padding0[0x2];
	::UnityEngine::Color DLBNNKJHCJN; // 0x20
	::System::Single OPOFDMMLMAN; // 0x30
	::System::Single JMOIOBLGIAJ; // 0x34
	::System::Boolean NIELKFOHFOI; // 0x38
	::System::Boolean ENAKGAPPGMN; // 0x39
	::System::Boolean PKBHPEPHKLE; // 0x3A
	::System::Boolean COHNAIEGAEC; // 0x3B
	::System::Single IGKNFIGHPDO; // 0x3C
	::System::Single AAEKFMJHGDN; // 0x40
	::System::Single PDNCEBPCHLK; // 0x44
	::System::Single LCOALFCOBBO; // 0x48
	::UnityEngine::Color LPDBKJOBKPO; // 0x4C
	::System::Single EMIHJCNEIGH; // 0x5C
	::UnityEngine::Color FOLPELFPKFO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFCOHKLLII__CTOR_OFFSET))(this);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + NKFCOHKLLII_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NKFCOHKLLII_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NKFCOHKLLII_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void HLMJGBKHPNB(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + NKFCOHKLLII_HLMJGBKHPNB_OFFSET))(this, IAGGGPHODLN);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NKFCOHKLLII_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void AIKBNFACLFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFCOHKLLII_AIKBNFACLFG_OFFSET))(this);
	}

	::UnityEngine::Material* PKBEGLCEICB(::System::Object* JCFHEPFEJIE)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NKFCOHKLLII_PKBEGLCEICB_OFFSET))(this, JCFHEPFEJIE);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + NKFCOHKLLII_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean BADKJAHNAGE, ::UnityEngine::Color FMPOIEBNLFK, ::UnityEngine::Color KDENHGADLIM, ::UnityEngine::Color GIKCHJDOEHC, ::System::Boolean IOBAEJLLOHN, ::System::Single DHNAOJENLPO, ::System::Single CKDCPKBGOHP, ::System::Single GOFFCHAFMMM, ::System::Single GGIODFAFNHA, ::System::Single GPKOODHBENN, ::System::Single ODHPOBGDKHN, ::System::Single FLIPCNFFKCM, ::System::Single HNKPIJBBEMN, ::System::Boolean FGFMAHBHBNF, ::System::Boolean DDACPPHNFOE, ::System::Boolean BFHANICFMMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NKFCOHKLLII_GNHMLCMEBIM_OFFSET))(this, BADKJAHNAGE, FMPOIEBNLFK, KDENHGADLIM, GIKCHJDOEHC, IOBAEJLLOHN, DHNAOJENLPO, CKDCPKBGOHP, GOFFCHAFMMM, GGIODFAFNHA, GPKOODHBENN, ODHPOBGDKHN, FLIPCNFFKCM, HNKPIJBBEMN, FGFMAHBHBNF, DDACPPHNFOE, BFHANICFMMF);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NKFCOHKLLII_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
