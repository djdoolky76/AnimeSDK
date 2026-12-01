#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GHNPELOFCMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x198AE4A0)
#define GHNPELOFCMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x198AE3B0)
#define GHNPELOFCMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x198AE220)
#define GHNPELOFCMG__CTOR_OFFSET UNITYSDK_OFFSET(0x198AE490)

inline static constexpr unsigned int GHNPELOFCMG_TypeDefinitionIndex = 43400;

class GHNPELOFCMG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GGEKHGIBIGP; // 0x18
	::EBCLJGKEICM* JCNCHFPCIIC; // 0x20
	::EBCLJGKEICM* GNJIJOAHMDH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JBNMLIHFKHF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNPELOFCMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHNPELOFCMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNPELOFCMG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHNPELOFCMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
