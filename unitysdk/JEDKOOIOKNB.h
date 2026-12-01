#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define JEDKOOIOKNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163B40E0)
#define JEDKOOIOKNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163B3FA0)
#define JEDKOOIOKNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163B3D50)
#define JEDKOOIOKNB__CTOR_OFFSET UNITYSDK_OFFSET(0x163B40D0)

inline static constexpr unsigned int JEDKOOIOKNB_TypeDefinitionIndex = 91798;

class JEDKOOIOKNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x18
	::FBHGBBPGIDE* PJFMDHFEJGN; // 0x20
	::MonoUITableScrollV2* MPOCHJIDCEJ; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x30
	::UnityEngine::RectTransform* LGNAKONPMLO; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IGOHOGEOJBM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x48
	::UnityEngine::RectTransform* IALGACANJML; // 0x50
	::MoleMole::MonoGamepadNavigatableList* BMIAFBLJCGC; // 0x58
	::FBHGBBPGIDE* KLCLANPOLFM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDKOOIOKNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEDKOOIOKNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDKOOIOKNB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEDKOOIOKNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
