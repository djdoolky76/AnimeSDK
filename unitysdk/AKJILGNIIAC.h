#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AKJILGNIIAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1651D6C0)
#define AKJILGNIIAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1651D630)
#define AKJILGNIIAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1651D380)
#define AKJILGNIIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1651D6B0)

inline static constexpr unsigned int AKJILGNIIAC_TypeDefinitionIndex = 66859;

class AKJILGNIIAC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KJLAJEANDDF; // 0x18
	::UnityEngine::RectTransform* ALHBNJJMFNG; // 0x20
	::UnityEngine::RectTransform* DLHDGJIDGMB; // 0x28
	::UnityEngine::RectTransform* FFJLHBEPJKM; // 0x30
	::UnityEngine::RectTransform* FGFCGOMFALI; // 0x38
	::UnityEngine::RectTransform* FIIOPCOIFHO; // 0x40
	::UnityEngine::RectTransform* GCGFIFHNOFN; // 0x48
	::UnityEngine::RectTransform* LEFOBIOGKDF; // 0x50
	::UnityEngine::RectTransform* PKLNCIJLCNH; // 0x58
	::FBHGBBPGIDE* DENONNCELMM; // 0x60
	::UnityEngine::RectTransform* FPHNDDLMMDC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CACDALIIKAE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JIJMHPOCEPE; // 0x78
	::UnityEngine::RectTransform* EDBAPDCHDMA; // 0x80
	::UnityEngine::RectTransform* KIFGNBGCHOA; // 0x88
	::UnityEngine::RectTransform* GNFOFAMLOAB; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJILGNIIAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKJILGNIIAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKJILGNIIAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJILGNIIAC_OOMHGIGLFKE_OFFSET))(this);
	}
};
