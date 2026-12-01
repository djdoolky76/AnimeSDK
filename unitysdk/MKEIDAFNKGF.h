#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MKEIDAFNKGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1633F440)
#define MKEIDAFNKGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1633F390)
#define MKEIDAFNKGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1633F1C0)
#define MKEIDAFNKGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1633F430)

inline static constexpr unsigned int MKEIDAFNKGF_TypeDefinitionIndex = 93886;

class MKEIDAFNKGF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::UI::Extension::UIImgText* ANOOMLDPBLF; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x30
	::UnityEngine::RectTransform* DNDGPHNPLNL; // 0x38
	::UnityEngine::RectTransform* BIJDKOELKOD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GFBGJEGEGAF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEIDAFNKGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKEIDAFNKGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEIDAFNKGF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKEIDAFNKGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
