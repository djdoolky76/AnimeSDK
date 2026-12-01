#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UINewbieGuideRoleItemWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MNCILEHNCFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1491B1D0)
#define MNCILEHNCFD_KIMAAKPNOOK_OFFSET UNITYSDK_OFFSET(0x1491AFA0)
#define MNCILEHNCFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1491B180)
#define MNCILEHNCFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1491ADF0)
#define MNCILEHNCFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1491B1C0)

inline static constexpr unsigned int MNCILEHNCFD_TypeDefinitionIndex = 79481;

class MNCILEHNCFD : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* KAGOIKIPMJA; // 0x18
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideRoleItemWidgetController*>*>* GOAHEGICHKI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GENLOMAPFKJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NOJMJJAHBGK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCILEHNCFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNCILEHNCFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCILEHNCFD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNCILEHNCFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideRoleItemWidgetController*>*>* KIMAAKPNOOK(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideRoleItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNCILEHNCFD_KIMAAKPNOOK_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
