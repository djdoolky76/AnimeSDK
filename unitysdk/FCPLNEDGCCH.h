#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFishingContestLevelWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FCPLNEDGCCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19862800)
#define FCPLNEDGCCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19862730)
#define FCPLNEDGCCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x198624D0)
#define FCPLNEDGCCH__CTOR_OFFSET UNITYSDK_OFFSET(0x198627F0)

inline static constexpr unsigned int FCPLNEDGCCH_TypeDefinitionIndex = 52132;

class FCPLNEDGCCH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x18
	::UnityEngine::GameObject* GIMCCFGNIOF; // 0x20
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIFishingContestLevelWidgetController*>* DGJLKCBLFNH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DCNONFMOPLM; // 0x38
	::UnityEngine::GameObject* EPPMIHHDKOA; // 0x40
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* IDPBILLIJHN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLNEDGCCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCPLNEDGCCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLNEDGCCH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCPLNEDGCCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
