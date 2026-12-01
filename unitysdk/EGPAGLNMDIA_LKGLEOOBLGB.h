#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EGPAGLNMDIA_LKGLEOOBLGB_DDIHNNDPDMI_OFFSET UNITYSDK_OFFSET(0x160FFD00)
#define EGPAGLNMDIA_LKGLEOOBLGB_GLKNDCGBAOG_OFFSET UNITYSDK_OFFSET(0x160FFD10)
#define EGPAGLNMDIA_LKGLEOOBLGB_GPEMINAABLO_OFFSET UNITYSDK_OFFSET(0x160FFD30)
#define EGPAGLNMDIA_LKGLEOOBLGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160FFD40)
#define EGPAGLNMDIA_LKGLEOOBLGB_OEGIKHLMMIG_OFFSET UNITYSDK_OFFSET(0x160FFD20)
#define EGPAGLNMDIA_LKGLEOOBLGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160FFC40)
#define EGPAGLNMDIA_LKGLEOOBLGB__CTOR_OFFSET UNITYSDK_OFFSET(0x160FFCF0)

inline static constexpr unsigned int EGPAGLNMDIA_LKGLEOOBLGB_TypeDefinitionIndex = 65913;

class EGPAGLNMDIA_LKGLEOOBLGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _NIFKANENDJF_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _DJNAHMGDPEH_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_LKGLEOOBLGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_LKGLEOOBLGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* DDIHNNDPDMI()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_LKGLEOOBLGB_DDIHNNDPDMI_OFFSET))(this);
	}

	::System::Void GLKNDCGBAOG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_LKGLEOOBLGB_GLKNDCGBAOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OEGIKHLMMIG()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_LKGLEOOBLGB_OEGIKHLMMIG_OFFSET))(this);
	}

	::System::Void GPEMINAABLO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_LKGLEOOBLGB_GPEMINAABLO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_LKGLEOOBLGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
