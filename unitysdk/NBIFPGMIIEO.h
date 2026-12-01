#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISuibianTempleExpeditionRewardRowWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NBIFPGMIIEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B1E8810)
#define NBIFPGMIIEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B1E86F0)
#define NBIFPGMIIEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B1E8470)
#define NBIFPGMIIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1E8800)

inline static constexpr unsigned int NBIFPGMIIEO_TypeDefinitionIndex = 57179;

class NBIFPGMIIEO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* DGHANHOADHK; // 0x18
	::MonoUITableScrollV2* JHIGKAIPEGL; // 0x20
	::UnityEngine::RectTransform* DBOMBFAPMLG; // 0x28
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x30
	::MonoUITableScrollV2* COPJPLIMPIJ; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleExpeditionRewardRowWidgetController*>* PFICNHFIFHO; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleExpeditionRewardRowWidgetController*>* AHLFCBIKPNH; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50
	::EBCLJGKEICM* BCNODCMCKGM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FEICCIOLIGD; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BAMDELOMKEO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIFPGMIIEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBIFPGMIIEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIFPGMIIEO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBIFPGMIIEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
