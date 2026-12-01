#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIActivitySeriesNormalRewardWidgetController; }
namespace MoleMole { class UIActivitySeriesRoleRowWidgetController; }
namespace MoleMole { class UIActivitySeriesSpecialRewardWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NMBNHDMLJJC_AKDMNJCOFIJ_OFFSET UNITYSDK_OFFSET(0x137E6A60)
#define NMBNHDMLJJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137E6EB0)
#define NMBNHDMLJJC_MBNBHCCFNGF_OFFSET UNITYSDK_OFFSET(0x137E6C40)
#define NMBNHDMLJJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x137E6E20)
#define NMBNHDMLJJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137E68A0)
#define NMBNHDMLJJC__CTOR_OFFSET UNITYSDK_OFFSET(0x137E6EA0)

inline static constexpr unsigned int NMBNHDMLJJC_TypeDefinitionIndex = 81479;

class NMBNHDMLJJC : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesRoleRowWidgetController*>*>* NGAOHIKJOHG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NCKLFFFDBBD; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesSpecialRewardWidgetController*>* GNPBLNECEPD; // 0x30
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesNormalRewardWidgetController*>*>* MAFPBEDGCCM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBNHDMLJJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMBNHDMLJJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesRoleRowWidgetController*>*>* MBNBHCCFNGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesRoleRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMBNHDMLJJC_MBNBHCCFNGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBNHDMLJJC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMBNHDMLJJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesNormalRewardWidgetController*>*>* AKDMNJCOFIJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesNormalRewardWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMBNHDMLJJC_AKDMNJCOFIJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
