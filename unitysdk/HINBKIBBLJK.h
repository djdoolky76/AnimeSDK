#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HINBKIBBLJK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11653240)
#define HINBKIBBLJK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11653170)
#define HINBKIBBLJK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11652F90)
#define HINBKIBBLJK__CTOR_OFFSET UNITYSDK_OFFSET(0x11653230)

inline static constexpr unsigned int HINBKIBBLJK_TypeDefinitionIndex = 83844;

class HINBKIBBLJK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x28
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x30
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x38
	::UnityEngine::Animation* NNMGKCKLNBN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINBKIBBLJK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HINBKIBBLJK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINBKIBBLJK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HINBKIBBLJK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
