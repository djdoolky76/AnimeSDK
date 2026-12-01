#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IHINABAIAIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116831E0)
#define IHINABAIAIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11683110)
#define IHINABAIAIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11682F20)
#define IHINABAIAIE__CTOR_OFFSET UNITYSDK_OFFSET(0x116831D0)

inline static constexpr unsigned int IHINABAIAIE_TypeDefinitionIndex = 74242;

class IHINABAIAIE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* AMECDOHJNGI; // 0x18
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x38
	::EBCLJGKEICM* IJIBLLKGFGC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHINABAIAIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHINABAIAIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHINABAIAIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHINABAIAIE_OOMHGIGLFKE_OFFSET))(this);
	}
};
