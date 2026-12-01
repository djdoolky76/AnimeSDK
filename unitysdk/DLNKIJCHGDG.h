#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DLNKIJCHGDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17075540)
#define DLNKIJCHGDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17075400)
#define DLNKIJCHGDG__CTOR_OFFSET UNITYSDK_OFFSET(0x17075530)

inline static constexpr unsigned int DLNKIJCHGDG_TypeDefinitionIndex = 45103;

class DLNKIJCHGDG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PGPNCLMFJKA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MIGMOPDHNGG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x28
	::UnityEngine::GameObject* AGLEJILIOFF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HCPJOIKFLAA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EMHAMOHAEPI; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNKIJCHGDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLNKIJCHGDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLNKIJCHGDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
