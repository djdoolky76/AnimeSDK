#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UITrustDegreeItemColorConfig; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JIDMBAICCHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EFC690)
#define JIDMBAICCHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EFC4C0)
#define JIDMBAICCHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EFC120)
#define JIDMBAICCHP__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFC680)

inline static constexpr unsigned int JIDMBAICCHP_TypeDefinitionIndex = 85891;

class JIDMBAICCHP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FIJPHOEDDIM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x20
	::FBHGBBPGIDE* LLCEMGPEBDC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LJDFLPLLDGA; // 0x30
	::UnityEngine::RectTransform* BOLPNBLFHGB; // 0x38
	::MoleMole::Config::UITrustDegreeItemColorConfig* KHIFEGNFIBE; // 0x40
	::FBHGBBPGIDE* BFOPNLJKIPN; // 0x48
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BHNLJAOJEAN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* LGJOBHMNLIJ; // 0x60
	::UnityEngine::GameObject* MHAPDHLOMME; // 0x68
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x70
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x78
	::FBHGBBPGIDE* NGEIIOBGOHE; // 0x80
	::FBHGBBPGIDE* MJCAOKMLBIH; // 0x88
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x90
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x98
	::UnityEngine::RectTransform* IBCJEPEGGDP; // 0xA0
	::FBHGBBPGIDE* HCOMDOFFPPP; // 0xA8
	::UnityEngine::GameObject* IIOBAHEEEJK; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* CKDFGKIHHMN; // 0xB8
	::FBHGBBPGIDE* MLKOBCPBJCC; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDMBAICCHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIDMBAICCHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIDMBAICCHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDMBAICCHP_OOMHGIGLFKE_OFFSET))(this);
	}
};
