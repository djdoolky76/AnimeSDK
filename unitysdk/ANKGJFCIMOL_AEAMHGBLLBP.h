#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ANKGJFCIMOL_AEAMHGBLLBP_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x146D20A0)
#define ANKGJFCIMOL_AEAMHGBLLBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146D1FF0)
#define ANKGJFCIMOL_AEAMHGBLLBP_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x146D2090)
#define ANKGJFCIMOL_AEAMHGBLLBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146D1F50)
#define ANKGJFCIMOL_AEAMHGBLLBP__CTOR_OFFSET UNITYSDK_OFFSET(0x146D1FE0)

inline static constexpr unsigned int ANKGJFCIMOL_AEAMHGBLLBP_TypeDefinitionIndex = 85801;

class ANKGJFCIMOL_AEAMHGBLLBP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_AEAMHGBLLBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_AEAMHGBLLBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_AEAMHGBLLBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_AEAMHGBLLBP_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_AEAMHGBLLBP_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
