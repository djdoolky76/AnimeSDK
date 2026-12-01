#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OMGHHGJKBDG_LCKKDPNOLAB_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x19583400)
#define OMGHHGJKBDG_LCKKDPNOLAB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19583410)
#define OMGHHGJKBDG_LCKKDPNOLAB_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x195834B0)
#define OMGHHGJKBDG_LCKKDPNOLAB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19583360)
#define OMGHHGJKBDG_LCKKDPNOLAB__CTOR_OFFSET UNITYSDK_OFFSET(0x195833F0)

inline static constexpr unsigned int OMGHHGJKBDG_LCKKDPNOLAB_TypeDefinitionIndex = 63835;

class OMGHHGJKBDG_LCKKDPNOLAB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_LCKKDPNOLAB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_LCKKDPNOLAB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_LCKKDPNOLAB_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_LCKKDPNOLAB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_LCKKDPNOLAB_LKCAOAIGCEE_OFFSET))(this);
	}
};
