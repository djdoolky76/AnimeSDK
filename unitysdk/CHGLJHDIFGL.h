#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralRewardListBtnWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace MoleMole { class UIGeneralTopCafeBuffDetailWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define CHGLJHDIFGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D6AB610)
#define CHGLJHDIFGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D6AB440)
#define CHGLJHDIFGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D6AB0E0)
#define CHGLJHDIFGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AB600)

inline static constexpr unsigned int CHGLJHDIFGL_TypeDefinitionIndex = 42429;

class CHGLJHDIFGL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LAOOOKJMGCE; // 0x18
	::EFDJPODAPIJ* FCNJHMKNAHM; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTopCafeBuffDetailWidgetController*>* MEBMIBPJFJN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::MoleMole::MonoGamepadNavigatableList* GDFFHLHACFL; // 0x40
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* NNBIPKBIKMD; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralRewardListBtnWidgetController*>* CENHEALDLJM; // 0x58
	::EBCLJGKEICM* BPCHOBEGHKB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x68
	::EBCLJGKEICM* JHBMDLNNABN; // 0x70
	::UnityEngine::RectTransform* FOJDNIAKPKK; // 0x78
	::EBCLJGKEICM* LJNJLBAILFO; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGLJHDIFGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHGLJHDIFGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGLJHDIFGL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHGLJHDIFGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
