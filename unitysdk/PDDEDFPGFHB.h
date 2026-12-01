#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PDDEDFPGFHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8B0640)
#define PDDEDFPGFHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8B0540)
#define PDDEDFPGFHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B0630)

inline static constexpr unsigned int PDDEDFPGFHB_TypeDefinitionIndex = 83058;

class PDDEDFPGFHB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoInputKey* NMEMNKKDGKI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::MoleMole::MonoInputKey* MJKJPOJCOKJ; // 0x28
	::UnityEngine::Transform* PCMLGACGJBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDEDFPGFHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDDEDFPGFHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDDEDFPGFHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
