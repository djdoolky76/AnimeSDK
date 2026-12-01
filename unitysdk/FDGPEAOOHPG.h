#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FDGPEAOOHPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15721830)
#define FDGPEAOOHPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15721690)
#define FDGPEAOOHPG__CTOR_OFFSET UNITYSDK_OFFSET(0x15721820)

inline static constexpr unsigned int FDGPEAOOHPG_TypeDefinitionIndex = 65393;

class FDGPEAOOHPG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CPBGMNGDMGK; // 0x18
	::UnityEngine::RectTransform* HOGDCKKPMBC; // 0x20
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LOGGEHOOFFE; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::UnityEngine::RectTransform* CPMOENAKHOI; // 0x40
	::UnityEngine::GameObject* AMNMEJILILB; // 0x48
	::UnityEngine::GameObject* HDOHONNMGCM; // 0x50
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x58
	::UnityEngine::RectTransform* GCKAPNILBCH; // 0x60
	::UnityEngine::RectTransform* GAPINNADMON; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDGPEAOOHPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FDGPEAOOHPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FDGPEAOOHPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
