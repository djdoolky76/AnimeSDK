#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PDGBGBNGKNJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144115C0)
#define PDGBGBNGKNJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x144114D0)
#define PDGBGBNGKNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144112E0)
#define PDGBGBNGKNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144115B0)

inline static constexpr unsigned int PDGBGBNGKNJ_TypeDefinitionIndex = 63281;

class PDGBGBNGKNJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCNODCMCKGM; // 0x18
	::UnityEngine::RectTransform* CBMAACILCFB; // 0x20
	::EBCLJGKEICM* GIMANDOMFJE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x30
	::UnityEngine::RectTransform* OIMLDBNINJK; // 0x38
	::UnityEngine::RectTransform* PIGGGHKHKJK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGBGBNGKNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDGBGBNGKNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDGBGBNGKNJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGBGBNGKNJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
