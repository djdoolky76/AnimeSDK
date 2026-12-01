#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LACGDALOPAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F1FB30)
#define LACGDALOPAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F1FA80)
#define LACGDALOPAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F1F8C0)
#define LACGDALOPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x13F1FB20)

inline static constexpr unsigned int LACGDALOPAI_TypeDefinitionIndex = 49974;

class LACGDALOPAI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x18
	::UnityEngine::RectTransform* LJAHKIJEKLA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CJKBODDJJCK; // 0x30
	::FBHGBBPGIDE* LNEGLNCJDEH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGDALOPAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LACGDALOPAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LACGDALOPAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LACGDALOPAI_OOMHGIGLFKE_OFFSET))(this);
	}
};
