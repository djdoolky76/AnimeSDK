#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovAltarBuffWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GIFMNMNHNNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16842120)
#define GIFMNMNHNNC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16842090)
#define GIFMNMNHNNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16841F10)
#define GIFMNMNHNNC__CTOR_OFFSET UNITYSDK_OFFSET(0x16842110)

inline static constexpr unsigned int GIFMNMNHNNC_TypeDefinitionIndex = 90619;

class GIFMNMNHNNC : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovAltarBuffWidgetController*>* PGFDDKABKOL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::RectTransform* CFHMEMLHKDD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFMNMNHNNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIFMNMNHNNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIFMNMNHNNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFMNMNHNNC_OOMHGIGLFKE_OFFSET))(this);
	}
};
