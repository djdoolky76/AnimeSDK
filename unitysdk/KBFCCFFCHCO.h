#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KBFCCFFCHCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x182A6970)
#define KBFCCFFCHCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x182A6850)
#define KBFCCFFCHCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182A65F0)
#define KBFCCFFCHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x182A6960)

inline static constexpr unsigned int KBFCCFFCHCO_TypeDefinitionIndex = 74598;

class KBFCCFFCHCO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KADJEGKLLIM; // 0x18
	::UnityEngine::RectTransform* MAAGEJNPIOB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HOMBHOMFOCK; // 0x28
	::FBHGBBPGIDE* AAMFHOBBNHC; // 0x30
	::FBHGBBPGIDE* GGKOJFHCDHC; // 0x38
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NMMFMMAELKO; // 0x48
	::UnityEngine::RectTransform* GDGBLBJDDDD; // 0x50
	::FBHGBBPGIDE* ELFNIOAFFDL; // 0x58
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFCCFFCHCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBFCCFFCHCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFCCFFCHCO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBFCCFFCHCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
