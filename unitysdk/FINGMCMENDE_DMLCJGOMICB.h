#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FINGMCMENDE_DMLCJGOMICB_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x18E99200)
#define FINGMCMENDE_DMLCJGOMICB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E99210)
#define FINGMCMENDE_DMLCJGOMICB_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x18E991F0)
#define FINGMCMENDE_DMLCJGOMICB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E99150)
#define FINGMCMENDE_DMLCJGOMICB__CTOR_OFFSET UNITYSDK_OFFSET(0x18E991E0)

inline static constexpr unsigned int FINGMCMENDE_DMLCJGOMICB_TypeDefinitionIndex = 46622;

class FINGMCMENDE_DMLCJGOMICB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINGMCMENDE_DMLCJGOMICB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FINGMCMENDE_DMLCJGOMICB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FINGMCMENDE_DMLCJGOMICB_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FINGMCMENDE_DMLCJGOMICB_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FINGMCMENDE_DMLCJGOMICB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
