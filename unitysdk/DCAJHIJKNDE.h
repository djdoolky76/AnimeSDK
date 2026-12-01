#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISummerFishAquariumStarWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DCAJHIJKNDE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1962FD00)
#define DCAJHIJKNDE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1962FC00)
#define DCAJHIJKNDE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1962F950)
#define DCAJHIJKNDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1962FCF0)

inline static constexpr unsigned int DCAJHIJKNDE_TypeDefinitionIndex = 74917;

class DCAJHIJKNDE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AAFJCFKAENL; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KGDOOEDFJGK; // 0x30
	::FBHGBBPGIDE* DEICEEFKJCL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x40
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UISummerFishAquariumStarWidgetController*>* EHJJBAKIGJC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* APKFKKIEAEN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CBPHCJGCNEF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* OHKPAMHHHBP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAJHIJKNDE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCAJHIJKNDE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAJHIJKNDE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCAJHIJKNDE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
