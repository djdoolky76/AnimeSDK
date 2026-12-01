#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CKCHPEGOOAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167BB4B0)
#define CKCHPEGOOAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167BB400)
#define CKCHPEGOOAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167BB240)
#define CKCHPEGOOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x167BB4A0)

inline static constexpr unsigned int CKCHPEGOOAF_TypeDefinitionIndex = 65241;

class CKCHPEGOOAF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* INMLAAKPECK; // 0x18
	::UnityEngine::RectTransform* OOPMBEPLOHG; // 0x20
	::UnityEngine::RectTransform* JMANLEFNPKF; // 0x28
	::FBHGBBPGIDE* ICNJGEJFNBL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GHLHBIOPKIM; // 0x38
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCHPEGOOAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKCHPEGOOAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKCHPEGOOAF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKCHPEGOOAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
