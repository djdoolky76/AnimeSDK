#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JNMOJOIBHCD_JGBEDHENHEN_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x15B36CF0)
#define JNMOJOIBHCD_JGBEDHENHEN_HGECHAGOGJA_OFFSET UNITYSDK_OFFSET(0x15B36D00)
#define JNMOJOIBHCD_JGBEDHENHEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B36D10)
#define JNMOJOIBHCD_JGBEDHENHEN_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x15B36DC0)
#define JNMOJOIBHCD_JGBEDHENHEN_LNIBOKMGPHN_OFFSET UNITYSDK_OFFSET(0x15B36DB0)
#define JNMOJOIBHCD_JGBEDHENHEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B36C00)
#define JNMOJOIBHCD_JGBEDHENHEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B36CE0)

inline static constexpr unsigned int JNMOJOIBHCD_JGBEDHENHEN_TypeDefinitionIndex = 52704;

class JNMOJOIBHCD_JGBEDHENHEN : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* _DBELCPKMMOJ_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_JGBEDHENHEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_JGBEDHENHEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_JGBEDHENHEN_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGECHAGOGJA(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_JGBEDHENHEN_HGECHAGOGJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_JGBEDHENHEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::JCDKDPFBJEG* LNIBOKMGPHN()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_JGBEDHENHEN_LNIBOKMGPHN_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMOJOIBHCD_JGBEDHENHEN_LKCAOAIGCEE_OFFSET))(this);
	}
};
