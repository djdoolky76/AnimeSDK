#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define HBGKMDMDDAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CC6BF0)
#define HBGKMDMDDAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CC6B20)
#define HBGKMDMDDAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CC6970)
#define HBGKMDMDDAN__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC6BE0)

inline static constexpr unsigned int HBGKMDMDDAN_TypeDefinitionIndex = 51449;

class HBGKMDMDDAN : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x18
	::UnityEngine::RectTransform* HBKIKKIFHPG; // 0x20
	::UnityEngine::UI::Extension::UITabButtonGroup* HAEMHIFKGIO; // 0x28
	::MonoUITableScrollV2* IPHBCJFAJHC; // 0x30
	::MoleMole::UIGeneralButtonController* CBPAHAMCIBG; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGKMDMDDAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBGKMDMDDAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGKMDMDDAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBGKMDMDDAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
