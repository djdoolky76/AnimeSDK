#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CBMLLJAKFCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x174923E0)
#define CBMLLJAKFCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x174922D0)
#define CBMLLJAKFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x174923D0)

inline static constexpr unsigned int CBMLLJAKFCD_TypeDefinitionIndex = 40678;

class CBMLLJAKFCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EBMHHEMGBPD; // 0x18
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x20
	::UnityEngine::Transform* HBECBIHICJP; // 0x28
	::UnityEngine::Transform* APBEODLKDNP; // 0x30
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMLLJAKFCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBMLLJAKFCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBMLLJAKFCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
