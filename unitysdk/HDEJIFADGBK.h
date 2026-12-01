#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHadalZone_LevelInfo_BossCard_V2_WidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define HDEJIFADGBK_BKDKIOMPFJI_OFFSET UNITYSDK_OFFSET(0x188AB8F0)
#define HDEJIFADGBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188ABB60)
#define HDEJIFADGBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x188ABAD0)
#define HDEJIFADGBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188AB700)
#define HDEJIFADGBK__CTOR_OFFSET UNITYSDK_OFFSET(0x188ABB50)

inline static constexpr unsigned int HDEJIFADGBK_TypeDefinitionIndex = 81231;

class HDEJIFADGBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x18
	::UnityEngine::RectTransform* BILOBDKNACM; // 0x20
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* PCEKPJHHMBB; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIHadalZone_LevelInfo_BossCard_V2_WidgetController*>* IGLCNEPONMC; // 0x38
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MLNDHHHHBJE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEJIFADGBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDEJIFADGBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BKDKIOMPFJI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDEJIFADGBK_BKDKIOMPFJI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDEJIFADGBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEJIFADGBK_OOMHGIGLFKE_OFFSET))(this);
	}
};
