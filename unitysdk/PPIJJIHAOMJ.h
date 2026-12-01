#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFashionStoreSellDetailWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PPIJJIHAOMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E19A2C0)
#define PPIJJIHAOMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1E19A160)
#define PPIJJIHAOMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E199EF0)
#define PPIJJIHAOMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E19A2B0)

inline static constexpr unsigned int PPIJJIHAOMJ_TypeDefinitionIndex = 88137;

class PPIJJIHAOMJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KOPOHJAIADN; // 0x18
	::MonoUITableScrollV2* DFKHAKOANAO; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::MoleMole::MonoGamepadNestedListDelegate* AAIGGHDJLMB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x38
	::FBHGBBPGIDE* HBKPKDJGDIO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JOMPNNOJCLG; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIFashionStoreSellDetailWidgetController*>* MNFKGLKHLID; // 0x50
	::EBCLJGKEICM* BBNGLFDAHIP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIJJIHAOMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPIJJIHAOMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPIJJIHAOMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIJJIHAOMJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
