#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIExpandAndShrinkCell;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralPopUpHintWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class DKHLMKMHCDN_1;

#define CNGEPKONDLN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192CF2F0)
#define CNGEPKONDLN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192CF1B0)
#define CNGEPKONDLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192CEEA0)
#define CNGEPKONDLN__CTOR_OFFSET UNITYSDK_OFFSET(0x192CF2E0)

inline static constexpr unsigned int CNGEPKONDLN_TypeDefinitionIndex = 94801;

class CNGEPKONDLN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIToggleButton* ABMLHIKLDJG; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralPopUpHintWidgetController*>* GKNOKIKNKNO; // 0x20
	::UnityEngine::GameObject* HFBDLBFFPLB; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::MonoUIExpandAndShrinkCell* NNPHLNNEAHF; // 0x38
	::UnityEngine::RectTransform* MMOHHIAPBPB; // 0x40
	::UnityEngine::RectTransform* DCJCICLIIMH; // 0x48
	::UnityEngine::RectTransform* HPFHHLADEFA; // 0x50
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DHFCBFCOHNI; // 0x60
	::FBHGBBPGIDE* KNDLKLAKFGM; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* FHMLMBOAJME; // 0x70
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x78
	::FBHGBBPGIDE* PDCMBMPPBKL; // 0x80
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HCEKALPGJNL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGEPKONDLN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNGEPKONDLN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNGEPKONDLN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGEPKONDLN_OOMHGIGLFKE_OFFSET))(this);
	}
};
