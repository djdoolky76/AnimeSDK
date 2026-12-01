#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define BOHAKIDCGMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18358C40)
#define BOHAKIDCGMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18358AD0)
#define BOHAKIDCGMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18358840)
#define BOHAKIDCGMC__CTOR_OFFSET UNITYSDK_OFFSET(0x18358C30)

inline static constexpr unsigned int BOHAKIDCGMC_TypeDefinitionIndex = 62615;

class BOHAKIDCGMC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::EBCLJGKEICM* IAJKEEILMOM; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x38
	::EBCLJGKEICM* LJBBIPAELMA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* EFDENIHAGMO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GEOELPMMGMI; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IGOHOGEOJBM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x60
	::EBCLJGKEICM* NDDOAPDIJNB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHAKIDCGMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHAKIDCGMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHAKIDCGMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHAKIDCGMC_OOMHGIGLFKE_OFFSET))(this);
	}
};
