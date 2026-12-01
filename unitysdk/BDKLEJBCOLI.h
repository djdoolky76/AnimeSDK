#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BDKLEJBCOLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x151A99B0)
#define BDKLEJBCOLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151A9860)
#define BDKLEJBCOLI__CTOR_OFFSET UNITYSDK_OFFSET(0x151A99A0)

inline static constexpr unsigned int BDKLEJBCOLI_TypeDefinitionIndex = 70777;

class BDKLEJBCOLI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BJOOKFKBEHF; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x28
	::UnityEngine::GameObject* CDIHLGKBCAK; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::UnityEngine::GameObject* AHAFEJEFGGI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLEJBCOLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDKLEJBCOLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDKLEJBCOLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
