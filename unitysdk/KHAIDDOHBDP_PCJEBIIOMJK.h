#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KHAIDDOHBDP_PCJEBIIOMJK_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1FA96370)
#define KHAIDDOHBDP_PCJEBIIOMJK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1FA96390)
#define KHAIDDOHBDP_PCJEBIIOMJK_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1FA96380)
#define KHAIDDOHBDP_PCJEBIIOMJK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1FA962D0)
#define KHAIDDOHBDP_PCJEBIIOMJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA96360)

inline static constexpr unsigned int KHAIDDOHBDP_PCJEBIIOMJK_TypeDefinitionIndex = 98818;

class KHAIDDOHBDP_PCJEBIIOMJK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHAIDDOHBDP_PCJEBIIOMJK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHAIDDOHBDP_PCJEBIIOMJK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KHAIDDOHBDP_PCJEBIIOMJK_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHAIDDOHBDP_PCJEBIIOMJK_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHAIDDOHBDP_PCJEBIIOMJK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
