#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISuibianDirectionIconWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define IKFECMNJFAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BE4FD0)
#define IKFECMNJFAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14BE4F20)
#define IKFECMNJFAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BE4D60)
#define IKFECMNJFAF__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE4FC0)

inline static constexpr unsigned int IKFECMNJFAF_TypeDefinitionIndex = 71738;

class IKFECMNJFAF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x18
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UISuibianDirectionIconWidgetController*>* NPLLJKFMIEM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UISuibianDirectionIconWidgetController*>* FFCFLJOJINP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFECMNJFAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKFECMNJFAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKFECMNJFAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFECMNJFAF_OOMHGIGLFKE_OFFSET))(this);
	}
};
