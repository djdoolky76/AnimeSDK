#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NOCCFJPMPEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x107E8D20)
#define NOCCFJPMPEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x107E8BC0)
#define NOCCFJPMPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x107E8D10)

inline static constexpr unsigned int NOCCFJPMPEF_TypeDefinitionIndex = 42560;

class NOCCFJPMPEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* KNPKOGFIBFE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x20
	::MonoUITableScrollV2* JGKIKHIFCKA; // 0x28
	::UnityEngine::GameObject* GJLJIFPMPMP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FNCGAEDAOHJ; // 0x38
	::UnityEngine::GameObject* PGDCEEFEHAG; // 0x40
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OKOHGPMJAIK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCCFJPMPEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOCCFJPMPEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOCCFJPMPEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
