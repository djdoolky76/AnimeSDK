#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OOFBMOGDKEG_MILBMOMNLCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A9BA00)
#define OOFBMOGDKEG_MILBMOMNLCD_HNMOFEKCCIB_OFFSET UNITYSDK_OFFSET(0x18A9BAA0)
#define OOFBMOGDKEG_MILBMOMNLCD_OHMAPCDOECC_OFFSET UNITYSDK_OFFSET(0x18A9B9F0)
#define OOFBMOGDKEG_MILBMOMNLCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A9B950)
#define OOFBMOGDKEG_MILBMOMNLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9B9E0)

inline static constexpr unsigned int OOFBMOGDKEG_MILBMOMNLCD_TypeDefinitionIndex = 66204;

class OOFBMOGDKEG_MILBMOMNLCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FOJMIKGLDCG_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFBMOGDKEG_MILBMOMNLCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFBMOGDKEG_MILBMOMNLCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OHMAPCDOECC(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OOFBMOGDKEG_MILBMOMNLCD_OHMAPCDOECC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFBMOGDKEG_MILBMOMNLCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HNMOFEKCCIB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFBMOGDKEG_MILBMOMNLCD_HNMOFEKCCIB_OFFSET))(this);
	}
};
