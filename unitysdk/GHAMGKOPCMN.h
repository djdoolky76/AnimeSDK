#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GHAMGKOPCMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13010B90)
#define GHAMGKOPCMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13010AE0)
#define GHAMGKOPCMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x130108B0)
#define GHAMGKOPCMN__CTOR_OFFSET UNITYSDK_OFFSET(0x13010B80)

inline static constexpr unsigned int GHAMGKOPCMN_TypeDefinitionIndex = 47835;

class GHAMGKOPCMN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x18
	::UnityEngine::RectTransform* PAEMCNEOBPJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CDNPIPCJBBI; // 0x28
	::UnityEngine::RectTransform* LOHPPFMALFH; // 0x30
	::UnityEngine::RectTransform* AEMFPCEKDJM; // 0x38
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x40
	::UnityEngine::RectTransform* BHAOOPDPBKA; // 0x48
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAMGKOPCMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHAMGKOPCMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHAMGKOPCMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAMGKOPCMN_OOMHGIGLFKE_OFFSET))(this);
	}
};
