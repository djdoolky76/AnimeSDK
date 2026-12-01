#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MENPMFHLJCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x122FB3E0)
#define MENPMFHLJCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x122FB350)
#define MENPMFHLJCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x122FB0F0)
#define MENPMFHLJCD__CTOR_OFFSET UNITYSDK_OFFSET(0x122FB3D0)

inline static constexpr unsigned int MENPMFHLJCD_TypeDefinitionIndex = 56149;

class MENPMFHLJCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CIKIHAPGPNL; // 0x18
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x20
	::UnityEngine::RectTransform* CFJOJIBJCDM; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LLHGHDBGGCL; // 0x48
	::UnityEngine::RectTransform* AIPADCNJDBE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* EFGFEEDOOHH; // 0x60
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x68
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x70
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENPMFHLJCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MENPMFHLJCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MENPMFHLJCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENPMFHLJCD_OOMHGIGLFKE_OFFSET))(this);
	}
};
