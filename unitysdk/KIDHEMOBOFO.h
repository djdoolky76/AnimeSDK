#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoUIScrollViewAutoScroll; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define KIDHEMOBOFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A6E3920)
#define KIDHEMOBOFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A6E3840)
#define KIDHEMOBOFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A6E3410)
#define KIDHEMOBOFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E3910)

inline static constexpr unsigned int KIDHEMOBOFO_TypeDefinitionIndex = 65531;

class KIDHEMOBOFO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* OKFNFGBHLKM; // 0x18
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LALLBKNOBCC; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* IGGKAMPADKN; // 0x30
	::MonoUITableScrollV2* EIOLCHBFOMA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KCLFBIIEBEC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DEECEDMNPCJ; // 0x48
	::JCDKDPFBJEG* BHIBNPGMKIA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OIPFNPBLMMA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OHFFBIDCJJI; // 0x60
	::MoleMole::UIGeneralButtonController* JDACHNIICAB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BGBMOCNCGOF; // 0x70
	::UnityEngine::UI::Extension::UISlider* CJOOGGPOHBB; // 0x78
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* KACPJENEHIC; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* LAFMOPACPPN; // 0x88
	::JCDKDPFBJEG* NHHMIGELJKE; // 0x90
	::EFDJPODAPIJ* BBKCNKLAHHD; // 0x98
	::MoleMole::UIGeneralButtonController* GMNOEHKGGAN; // 0xA0
	::FBHGBBPGIDE* KPCBGKELPKI; // 0xA8
	::MoleMole::UIGeneralButtonController* KELJOFOMNON; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* NMGCHPBBHEJ; // 0xB8
	::UnityEngine::RectTransform* ICEEFIFDLKF; // 0xC0
	::JCDKDPFBJEG* FKGCMKIKPEK; // 0xC8
	::UnityEngine::RectTransform* EFBOMJNCKGJ; // 0xD0
	::EFDJPODAPIJ* IJOMOOAIIFI; // 0xD8
	::MoleMole::MonoUIScrollViewAutoScroll* PAJCBNMEJKI; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDHEMOBOFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIDHEMOBOFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDHEMOBOFO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIDHEMOBOFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
