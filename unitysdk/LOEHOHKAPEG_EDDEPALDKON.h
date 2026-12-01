#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LOEHOHKAPEG_EDDEPALDKON_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x15F343D0)
#define LOEHOHKAPEG_EDDEPALDKON_EJGLLIMDDIB_OFFSET UNITYSDK_OFFSET(0x15F34490)
#define LOEHOHKAPEG_EDDEPALDKON_GKDPGPMLPGI_OFFSET UNITYSDK_OFFSET(0x15F343E0)
#define LOEHOHKAPEG_EDDEPALDKON_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F343F0)
#define LOEHOHKAPEG_EDDEPALDKON_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x15F344A0)
#define LOEHOHKAPEG_EDDEPALDKON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F34310)
#define LOEHOHKAPEG_EDDEPALDKON__CTOR_OFFSET UNITYSDK_OFFSET(0x15F343C0)

inline static constexpr unsigned int LOEHOHKAPEG_EDDEPALDKON_TypeDefinitionIndex = 56335;

class LOEHOHKAPEG_EDDEPALDKON : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _JCHAAMGEGLM_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_EDDEPALDKON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_EDDEPALDKON_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_EDDEPALDKON_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GKDPGPMLPGI(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_EDDEPALDKON_GKDPGPMLPGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_EDDEPALDKON_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* EJGLLIMDDIB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_EDDEPALDKON_EJGLLIMDDIB_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_EDDEPALDKON_MBNIKIOKLAJ_OFFSET))(this);
	}
};
