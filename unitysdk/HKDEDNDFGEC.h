#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HKDEDNDFGEC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116571C0)
#define HKDEDNDFGEC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116570A0)
#define HKDEDNDFGEC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11656E00)
#define HKDEDNDFGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x116571B0)

inline static constexpr unsigned int HKDEDNDFGEC_TypeDefinitionIndex = 58006;

class HKDEDNDFGEC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::EBCLJGKEICM* BLKHPIJBLLG; // 0x28
	::FBHGBBPGIDE* EFLNGDHPFLH; // 0x30
	::JCDKDPFBJEG* KNPKOGFIBFE; // 0x38
	::MonoUITableScrollV2* LJNEOCHDPHB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x50
	::FBHGBBPGIDE* DENONNCELMM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BIBGBFGOGJA; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KLODOLHKJJA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDEDNDFGEC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKDEDNDFGEC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDEDNDFGEC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKDEDNDFGEC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
