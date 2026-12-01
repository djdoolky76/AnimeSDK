#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNCPGPABJEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183DC0C0)
#define LNCPGPABJEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183DC000)
#define LNCPGPABJEF__CTOR_OFFSET UNITYSDK_OFFSET(0x183DC0B0)

inline static constexpr unsigned int LNCPGPABJEF_TypeDefinitionIndex = 66189;

class LNCPGPABJEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ALHKCJPAMGO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OKILLEELBMB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCPGPABJEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNCPGPABJEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNCPGPABJEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
