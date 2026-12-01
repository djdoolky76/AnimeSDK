#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define NGIHDNOKBBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161AFA60)
#define NGIHDNOKBBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161AF950)
#define NGIHDNOKBBP__CTOR_OFFSET UNITYSDK_OFFSET(0x161AFA50)

inline static constexpr unsigned int NGIHDNOKBBP_TypeDefinitionIndex = 74076;

class NGIHDNOKBBP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UIToggleButton* LCFMKFKKGOE; // 0x28
	::UnityEngine::RectTransform* IBCJEPEGGDP; // 0x30
	::UnityEngine::RectTransform* BOLPNBLFHGB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIHDNOKBBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGIHDNOKBBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGIHDNOKBBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
