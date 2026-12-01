#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGachaRolePoolWidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define EMIHHHMJNNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC8C2F0)
#define EMIHHHMJNNA_LOGPLHNOOMJ_OFFSET UNITYSDK_OFFSET(0x1AC8BFF0)
#define EMIHHHMJNNA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC8C1D0)
#define EMIHHHMJNNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC8BD20)
#define EMIHHHMJNNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8C2E0)

inline static constexpr unsigned int EMIHHHMJNNA_TypeDefinitionIndex = 57951;

class EMIHHHMJNNA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JOBCAAEALCP; // 0x18
	::UnityEngine::Transform* ADDCJJAJMAG; // 0x20
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGachaRolePoolWidgetController*>*>* DCKMCEDNDEO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DEEGLGGNLFJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* DOOPAOLAFOI; // 0x40
	::EBCLJGKEICM* LJNJLBAILFO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KDHMIPNAHLM; // 0x50
	::EBCLJGKEICM* BNKNFIPEDGH; // 0x58
	::UnityEngine::Transform* PGDKGLGJGBM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NIOAOEHEENJ; // 0x68
	::EBCLJGKEICM* DHFOIFMMEDN; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x78
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIHHHMJNNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMIHHHMJNNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMIHHHMJNNA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIHHHMJNNA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGachaRolePoolWidgetController*>*>* LOGPLHNOOMJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIGachaRolePoolWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMIHHHMJNNA_LOGPLHNOOMJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
