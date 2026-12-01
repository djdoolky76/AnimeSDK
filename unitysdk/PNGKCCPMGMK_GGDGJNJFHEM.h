#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define PNGKCCPMGMK_GGDGJNJFHEM_AIDILKBONEI_OFFSET UNITYSDK_OFFSET(0x153B9110)
#define PNGKCCPMGMK_GGDGJNJFHEM_EONKHOHJGIJ_OFFSET UNITYSDK_OFFSET(0x153B9060)
#define PNGKCCPMGMK_GGDGJNJFHEM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153B9070)
#define PNGKCCPMGMK_GGDGJNJFHEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153B8FC0)
#define PNGKCCPMGMK_GGDGJNJFHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x153B9050)

inline static constexpr unsigned int PNGKCCPMGMK_GGDGJNJFHEM_TypeDefinitionIndex = 89737;

class PNGKCCPMGMK_GGDGJNJFHEM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* _PJEGJHBBLJC_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_GGDGJNJFHEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_GGDGJNJFHEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void EONKHOHJGIJ(::UnityEngine::UI::Extension::UITabButton* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITabButton*))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_GGDGJNJFHEM_EONKHOHJGIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_GGDGJNJFHEM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UITabButton* AIDILKBONEI()
	{
		return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGKCCPMGMK_GGDGJNJFHEM_AIDILKBONEI_OFFSET))(this);
	}
};
