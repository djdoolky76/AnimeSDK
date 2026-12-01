#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KDKEPHOEKLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10B85AD0)
#define KDKEPHOEKLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10B859C0)
#define KDKEPHOEKLF__CTOR_OFFSET UNITYSDK_OFFSET(0x10B85AC0)

inline static constexpr unsigned int KDKEPHOEKLF_TypeDefinitionIndex = 74212;

class KDKEPHOEKLF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* ECIHBDDGPGC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKEPHOEKLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDKEPHOEKLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDKEPHOEKLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
