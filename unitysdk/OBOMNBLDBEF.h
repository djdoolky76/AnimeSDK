#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityAetherXWeaponDetailWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define OBOMNBLDBEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x149EF6C0)
#define OBOMNBLDBEF_LNIDDIPAPCD_OFFSET UNITYSDK_OFFSET(0x149EF430)
#define OBOMNBLDBEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x149EF610)
#define OBOMNBLDBEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149EF1A0)
#define OBOMNBLDBEF__CTOR_OFFSET UNITYSDK_OFFSET(0x149EF6B0)

inline static constexpr unsigned int OBOMNBLDBEF_TypeDefinitionIndex = 56517;

class OBOMNBLDBEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NIOAOEHEENJ; // 0x18
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x20
	::EBCLJGKEICM* GMIPHDJOECL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AGCGPKICLIK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KJNKEBAEDPA; // 0x38
	::JCDKDPFBJEG* FHKDCELEIOD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityAetherXWeaponDetailWidgetController*>*>* DPFHKCGMINA; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FOBIFMDNKPC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DJJLDOAOADJ; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* LBLOPBCEECH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOMNBLDBEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBOMNBLDBEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBOMNBLDBEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOMNBLDBEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityAetherXWeaponDetailWidgetController*>*>* LNIDDIPAPCD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityAetherXWeaponDetailWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBOMNBLDBEF_LNIDDIPAPCD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
