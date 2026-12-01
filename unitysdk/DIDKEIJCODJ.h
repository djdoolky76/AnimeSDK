#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInputFieldEx; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DIDKEIJCODJ_GJNPGPDGNNC_OFFSET UNITYSDK_OFFSET(0x18BAD0A0)
#define DIDKEIJCODJ_HIBMCIJPDNB_OFFSET UNITYSDK_OFFSET(0x18BACFD0)
#define DIDKEIJCODJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18BACFF0)
#define DIDKEIJCODJ_KMLNBANIHOB_OFFSET UNITYSDK_OFFSET(0x18BAD090)
#define DIDKEIJCODJ_OMNEFIIAHHI_OFFSET UNITYSDK_OFFSET(0x18BACFE0)
#define DIDKEIJCODJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BACF20)
#define DIDKEIJCODJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BACCD0)
#define DIDKEIJCODJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18BACFC0)

inline static constexpr unsigned int DIDKEIJCODJ_TypeDefinitionIndex = 80975;

class DIDKEIJCODJ : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIInputFieldEx* AALFMCPLKGB; // 0x18
	::MoleMole::UIInputFieldEx* AFKLFDIAAIC; // 0x20
	::EBCLJGKEICM* BCNODCMCKGM; // 0x28
	::EBCLJGKEICM* MHFPHFKEHGF; // 0x30
	::UnityEngine::RectTransform* GFBKFKCOMCH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JMNHHFCHDPD; // 0x40
	::MoleMole::UIInputFieldEx* IELLADBMHGL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KBFHGMBADKC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PBBPCIACPFC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PKHPIOKKEAI; // 0x60
	::MoleMole::UIInputFieldEx* CEFCJIKGHLG; // 0x68
	::MoleMole::UIInputFieldEx* AMOGFDPIGFE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKEIJCODJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIDKEIJCODJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::InputField* HIBMCIJPDNB()
	{
		return ((::UnityEngine::UI::InputField*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKEIJCODJ_HIBMCIJPDNB_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKEIJCODJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OMNEFIIAHHI()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKEIJCODJ_OMNEFIIAHHI_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIDKEIJCODJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KMLNBANIHOB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKEIJCODJ_KMLNBANIHOB_OFFSET))(this);
	}

	::UnityEngine::UI::InputField* GJNPGPDGNNC()
	{
		return ((::UnityEngine::UI::InputField*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKEIJCODJ_GJNPGPDGNNC_OFFSET))(this);
	}
};
