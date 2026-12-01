#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovZeroMarketRowItemWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LKPNMOFEHCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1655BE20)
#define LKPNMOFEHCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1655BD90)
#define LKPNMOFEHCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1655BBE0)
#define LKPNMOFEHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1655BE10)

inline static constexpr unsigned int LKPNMOFEHCL_TypeDefinitionIndex = 78004;

class LKPNMOFEHCL : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadCustomList* DHBMFBBHLGN; // 0x18
	::MoleMole::MonoGamepadNavigatableList* FPOCBALBOAI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovZeroMarketRowItemWidgetController*>* CJPDODCIBGA; // 0x38
	::MoleMole::MonoGamepadCustomList* NDLCOJNODFJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNMOFEHCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKPNMOFEHCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPNMOFEHCL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKPNMOFEHCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
