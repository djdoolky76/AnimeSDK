#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIExpeditionTeamRowWidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ODNCINHDJFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFC2AFF0)
#define ODNCINHDJFB_HMLNGGNFDMH_OFFSET UNITYSDK_OFFSET(0xFC2AC80)
#define ODNCINHDJFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFC2AE60)
#define ODNCINHDJFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFC2A880)
#define ODNCINHDJFB__CTOR_OFFSET UNITYSDK_OFFSET(0xFC2AFE0)

inline static constexpr unsigned int ODNCINHDJFB_TypeDefinitionIndex = 62685;

class ODNCINHDJFB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DAKJNHDMNPH; // 0x18
	::JCDKDPFBJEG* DCJCICLIIMH; // 0x20
	::MoleMole::UIGeneralButtonController* JHBMDLNNABN; // 0x28
	::EBCLJGKEICM* HAKCGCJDKNO; // 0x30
	::FBHGBBPGIDE* IOLKKAIDDDI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EOALLPAKPIN; // 0x40
	::EBCLJGKEICM* EDOGHAOGJHC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HDDPPPBMKNG; // 0x50
	::UnityEngine::RectTransform* BDMGNIFEGCE; // 0x58
	::UnityEngine::RectTransform* BADJBLKIFJN; // 0x60
	::EFDJPODAPIJ* NIPCALKCACI; // 0x68
	::MonoUITableScrollV2* CLGOKBAPKGP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* PBIHIEAKOAI; // 0x78
	::UnityEngine::RectTransform* KJLLBKCNGJO; // 0x80
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIExpeditionTeamRowWidgetController*>*>* OIBJNBNBPCC; // 0x88
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x90
	::EBCLJGKEICM* PNMAENCKCGP; // 0x98
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0xA0
	::EBCLJGKEICM* BGMLDPOGPLC; // 0xA8
	::FBHGBBPGIDE* PLBELLBKJIL; // 0xB0
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNCINHDJFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODNCINHDJFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODNCINHDJFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNCINHDJFB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIExpeditionTeamRowWidgetController*>*>* HMLNGGNFDMH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIExpeditionTeamRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODNCINHDJFB_HMLNGGNFDMH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
