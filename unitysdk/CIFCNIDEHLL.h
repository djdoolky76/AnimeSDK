#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CIFCNIDEHLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F61D40)
#define CIFCNIDEHLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F61CB0)
#define CIFCNIDEHLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F61AD0)
#define CIFCNIDEHLL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F61D30)

inline static constexpr unsigned int CIFCNIDEHLL_TypeDefinitionIndex = 62836;

class CIFCNIDEHLL : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* FKNCMBBNPFI; // 0x18
	::EBCLJGKEICM* OMLNJNHKADF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DJKCLELHAOP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MPCGFJIILNP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LHBGKCBOBHL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JKICLAJMGKD; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DJPBMHAGBMA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFCNIDEHLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIFCNIDEHLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFCNIDEHLL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIFCNIDEHLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
