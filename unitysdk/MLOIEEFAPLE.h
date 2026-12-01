#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MLOIEEFAPLE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F79880)
#define MLOIEEFAPLE_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x14F797E0)
#define MLOIEEFAPLE_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x14F79720)
#define MLOIEEFAPLE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F79590)
#define MLOIEEFAPLE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F791B0)
#define MLOIEEFAPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F797D0)

inline static constexpr unsigned int MLOIEEFAPLE_TypeDefinitionIndex = 97023;

class MLOIEEFAPLE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x18
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x20
	::UnityEngine::RectTransform* PBOEFEIMDCH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::UnityEngine::GameObject* NKKHIHIEKPO; // 0x38
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x40
	::FBHGBBPGIDE* OELHMNMNBOA; // 0x48
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x50
	::UnityEngine::RectTransform* OIMADGJGEJB; // 0x58
	::UnityEngine::RectTransform* KEJMLOEGIFN; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68
	::UnityEngine::RectTransform* BFLHEDHNPOG; // 0x70
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x78
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x80
	::UnityEngine::GameObject* DOAHINKKGGL; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x90
	::FBHGBBPGIDE* ENHKJGMEFND; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* LLHGHDBGGCL; // 0xA0
	::FBHGBBPGIDE* CEAGIFEMHAH; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* EFGFEEDOOHH; // 0xB0
	::FBHGBBPGIDE* AEGMJDIINDG; // 0xB8
	::FBHGBBPGIDE* IIELAEHKADM; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOIEEFAPLE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLOIEEFAPLE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + MLOIEEFAPLE_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + MLOIEEFAPLE_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLOIEEFAPLE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLOIEEFAPLE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
