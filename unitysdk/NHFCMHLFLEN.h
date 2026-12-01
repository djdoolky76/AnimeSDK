#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NHFCMHLFLEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1355D8F0)
#define NHFCMHLFLEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1355D840)
#define NHFCMHLFLEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1355D5F0)
#define NHFCMHLFLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1355D8E0)

inline static constexpr unsigned int NHFCMHLFLEN_TypeDefinitionIndex = 80559;

class NHFCMHLFLEN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OLOJMJPFIMF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CAMDJFGDEAK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IHPAPGHEHDH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BILKCPJNAMN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EOGCIIFEFHB; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::RectTransform* NMIFGGFBHLE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OGBEBOGOFFC; // 0x58
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PHAGAAJKNEA; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MGJCNGPNOAB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFCMHLFLEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHFCMHLFLEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFCMHLFLEN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHFCMHLFLEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
