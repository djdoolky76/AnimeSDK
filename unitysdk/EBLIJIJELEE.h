#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIActivityWeaponRewardGetWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define EBLIJIJELEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161E8FD0)
#define EBLIJIJELEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161E8F00)
#define EBLIJIJELEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161E8CD0)
#define EBLIJIJELEE__CTOR_OFFSET UNITYSDK_OFFSET(0x161E8FC0)

inline static constexpr unsigned int EBLIJIJELEE_TypeDefinitionIndex = 79976;

class EBLIJIJELEE : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadRegion* EMDLGGPEBJN; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivityWeaponRewardGetWidgetController*>* EEFCIBEEGDA; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* DBLCIBOABLK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BCPGAINCHOG; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLIJIJELEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBLIJIJELEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBLIJIJELEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLIJIJELEE_OOMHGIGLFKE_OFFSET))(this);
	}
};
