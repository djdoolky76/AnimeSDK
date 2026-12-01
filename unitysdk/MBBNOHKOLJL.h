#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovResultDataStartWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MBBNOHKOLJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x162FC2B0)
#define MBBNOHKOLJL_LIFBLGBJKEO_OFFSET UNITYSDK_OFFSET(0x162FC080)
#define MBBNOHKOLJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x162FC260)
#define MBBNOHKOLJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x162FBEF0)
#define MBBNOHKOLJL__CTOR_OFFSET UNITYSDK_OFFSET(0x162FC2A0)

inline static constexpr unsigned int MBBNOHKOLJL_TypeDefinitionIndex = 76485;

class MBBNOHKOLJL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIZenkovResultDataStartWidgetController*>*>* LHONKIJDFBO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBNOHKOLJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBBNOHKOLJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBBNOHKOLJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIZenkovResultDataStartWidgetController*>*>* LIFBLGBJKEO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIZenkovResultDataStartWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBBNOHKOLJL_LIFBLGBJKEO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBNOHKOLJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
