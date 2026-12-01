#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIBabeltowerFightingBuffItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDailyChallengeCardRowWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class FJPHOODKIEN_1;

#define MCKAONGPCMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F44CF0)
#define MCKAONGPCMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F44BF0)
#define MCKAONGPCMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F44A00)
#define MCKAONGPCMK__CTOR_OFFSET UNITYSDK_OFFSET(0x15F44CE0)

inline static constexpr unsigned int MCKAONGPCMK_TypeDefinitionIndex = 96433;

class MCKAONGPCMK : public ::NCDBOLPGMJP
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIDailyChallengeCardRowWidgetController*>* LFBKMBDOCBC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FNBIJIKBCMO; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIBabeltowerFightingBuffItemWidgetController*>* EGHNMKAGANO; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIBabeltowerFightingBuffItemWidgetController*>* LBMKGLLCPDL; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIBabeltowerFightingBuffItemWidgetController*>* BCABJEFDEND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKAONGPCMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCKAONGPCMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCKAONGPCMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKAONGPCMK_OOMHGIGLFKE_OFFSET))(this);
	}
};
