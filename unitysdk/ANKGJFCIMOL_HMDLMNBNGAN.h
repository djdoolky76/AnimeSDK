#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ANKGJFCIMOL_HMDLMNBNGAN_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x17DAFFB0)
#define ANKGJFCIMOL_HMDLMNBNGAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DAFF10)
#define ANKGJFCIMOL_HMDLMNBNGAN_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x17DAFF00)
#define ANKGJFCIMOL_HMDLMNBNGAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DAFE60)
#define ANKGJFCIMOL_HMDLMNBNGAN__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAFEF0)

inline static constexpr unsigned int ANKGJFCIMOL_HMDLMNBNGAN_TypeDefinitionIndex = 85800;

class ANKGJFCIMOL_HMDLMNBNGAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_HMDLMNBNGAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_HMDLMNBNGAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_HMDLMNBNGAN_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_HMDLMNBNGAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_HMDLMNBNGAN_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
