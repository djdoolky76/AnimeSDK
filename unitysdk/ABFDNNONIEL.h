#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ABFDNNONIEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13803400)
#define ABFDNNONIEL_IIJLKDJAEEC_OFFSET UNITYSDK_OFFSET(0x138031D0)
#define ABFDNNONIEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x138033B0)
#define ABFDNNONIEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13802F90)
#define ABFDNNONIEL__CTOR_OFFSET UNITYSDK_OFFSET(0x138033F0)

inline static constexpr unsigned int ABFDNNONIEL_TypeDefinitionIndex = 81927;

class ABFDNNONIEL : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>*>* COFHDNOAHGB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MHGKKBDOFFA; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JCAPJIGJAMI; // 0x38
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>*>* GMBAHBMPNCL; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FMFHMAAKAPB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ELEGCELNMHP; // 0x60
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFDNNONIEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABFDNNONIEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>*>* IIJLKDJAEEC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABFDNNONIEL_IIJLKDJAEEC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABFDNNONIEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFDNNONIEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
