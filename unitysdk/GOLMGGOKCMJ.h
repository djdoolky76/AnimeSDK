#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GOLMGGOKCMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CB3420)
#define GOLMGGOKCMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17CB3290)
#define GOLMGGOKCMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CB2F10)
#define GOLMGGOKCMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17CB3410)

inline static constexpr unsigned int GOLMGGOKCMJ_TypeDefinitionIndex = 39998;

class GOLMGGOKCMJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x18
	::UnityEngine::CanvasGroup* BJCOCNEOFOA; // 0x20
	::FBHGBBPGIDE* MGLLJHPKFGE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DJPBMHAGBMA; // 0x30
	::FBHGBBPGIDE* JHGPJNGNBPK; // 0x38
	::FBHGBBPGIDE* FLDJOLCBNKI; // 0x40
	::FBHGBBPGIDE* CIDBPAEGNNH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CNKOGAOONPJ; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KJLNLBNONKN; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MJJONFDPJDO; // 0x68
	::FBHGBBPGIDE* ANILELCCONJ; // 0x70
	::FBHGBBPGIDE* IMJKHMMPGCM; // 0x78
	::EBCLJGKEICM* IONDFHEJMDK; // 0x80
	::MoleMole::MonoGamepadModule* GDCFBJDOBAJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* NBMNFNKBBGJ; // 0x98
	::MoleMole::MonoGamepadModule* JPFBKPEAPKA; // 0xA0
	::UnityEngine::CanvasGroup* ENHBNAOBLCD; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* DDGKFGMPEFG; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLMGGOKCMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOLMGGOKCMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLMGGOKCMJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOLMGGOKCMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
