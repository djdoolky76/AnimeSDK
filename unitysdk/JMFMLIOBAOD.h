#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMFMLIOBAOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1788A2B0)
#define JMFMLIOBAOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1788A1B0)
#define JMFMLIOBAOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17889F20)
#define JMFMLIOBAOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1788A2A0)

inline static constexpr unsigned int JMFMLIOBAOD_TypeDefinitionIndex = 83948;

class JMFMLIOBAOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PHECBNHBAMP; // 0x28
	::EBCLJGKEICM* PBEPENKJDFA; // 0x30
	::FBHGBBPGIDE* HELPGLMAPAK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ONFNGPDGKBA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CFCNNEJPHCJ; // 0x50
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IBNEMCCFHOL; // 0x60
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFMLIOBAOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMFMLIOBAOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFMLIOBAOD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMFMLIOBAOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
