#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MLOIEEFAPLE;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define OCDIINLMIGN_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x158EFA60)
#define OCDIINLMIGN_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x158EF720)
#define OCDIINLMIGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x158EF890)
#define OCDIINLMIGN_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x158EF930)
#define OCDIINLMIGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x158EF590)
#define OCDIINLMIGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x158EF1B0)
#define OCDIINLMIGN__CTOR_OFFSET UNITYSDK_OFFSET(0x158EF710)

inline static constexpr unsigned int OCDIINLMIGN_TypeDefinitionIndex = 94769;

class OCDIINLMIGN : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::FBHGBBPGIDE* ENHKJGMEFND; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::UnityEngine::GameObject* DOAHINKKGGL; // 0x28
	::FBHGBBPGIDE* OELHMNMNBOA; // 0x30
	::FBHGBBPGIDE* CEAGIFEMHAH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48
	::FBHGBBPGIDE* AEGMJDIINDG; // 0x50
	::UnityEngine::RectTransform* PBOEFEIMDCH; // 0x58
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x60
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x68
	::UnityEngine::RectTransform* KEJMLOEGIFN; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LLHGHDBGGCL; // 0x78
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x80
	::FBHGBBPGIDE* IIELAEHKADM; // 0x88
	::UnityEngine::GameObject* NKKHIHIEKPO; // 0x90
	::UnityEngine::RectTransform* BFLHEDHNPOG; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* EFGFEEDOOHH; // 0xA0
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0xB0
	::UnityEngine::RectTransform* OIMADGJGEJB; // 0xB8
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDIINLMIGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCDIINLMIGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::MLOIEEFAPLE* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MLOIEEFAPLE*))((::PBYTE)hIl2Cpp + OCDIINLMIGN_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCDIINLMIGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDIINLMIGN_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCDIINLMIGN_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	static ::OCDIINLMIGN* DPIIFIMLLKN_1(::MLOIEEFAPLE* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::OCDIINLMIGN*(*)(::MLOIEEFAPLE*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCDIINLMIGN_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
