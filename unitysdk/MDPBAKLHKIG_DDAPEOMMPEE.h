#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MDPBAKLHKIG_DDAPEOMMPEE_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x13DC5420)
#define MDPBAKLHKIG_DDAPEOMMPEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DC5380)
#define MDPBAKLHKIG_DDAPEOMMPEE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x13DC5370)
#define MDPBAKLHKIG_DDAPEOMMPEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DC52D0)
#define MDPBAKLHKIG_DDAPEOMMPEE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC5360)

inline static constexpr unsigned int MDPBAKLHKIG_DDAPEOMMPEE_TypeDefinitionIndex = 53111;

class MDPBAKLHKIG_DDAPEOMMPEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_DDAPEOMMPEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_DDAPEOMMPEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_DDAPEOMMPEE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_DDAPEOMMPEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MDPBAKLHKIG_DDAPEOMMPEE_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}
};
