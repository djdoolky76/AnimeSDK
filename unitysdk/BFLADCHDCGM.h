#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BFLADCHDCGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14004460)
#define BFLADCHDCGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14004380)
#define BFLADCHDCGM__CTOR_OFFSET UNITYSDK_OFFSET(0x14004450)

inline static constexpr unsigned int BFLADCHDCGM_TypeDefinitionIndex = 68658;

class BFLADCHDCGM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x18
	::UnityEngine::GameObject* EEDLOHJNIGC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLADCHDCGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFLADCHDCGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFLADCHDCGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
