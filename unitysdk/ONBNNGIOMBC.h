#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define ONBNNGIOMBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A66F70)
#define ONBNNGIOMBC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A66EC0)
#define ONBNNGIOMBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A66BF0)
#define ONBNNGIOMBC__CTOR_OFFSET UNITYSDK_OFFSET(0x14A66F60)

inline static constexpr unsigned int ONBNNGIOMBC_TypeDefinitionIndex = 81643;

class ONBNNGIOMBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x18
	::UnityEngine::GameObject* KEHJKJAHDND; // 0x20
	::MoleMole::UIGeneralButtonController* LEKJCPNDADE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CHBLGDCKDAP; // 0x30
	::MoleMole::MonoGamepadNavigatableList* MFKCDHKJEHG; // 0x38
	::MonoUITableScrollV2* MALBMCBPENF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x48
	::MonoUITableScrollV2* IEEPEIKPALG; // 0x50
	::FBHGBBPGIDE* PMJJJNAKLKI; // 0x58
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x60
	::MoleMole::UIGeneralButtonController* EGGLCMGAFHG; // 0x68
	::MoleMole::MonoGamepadNavigatableList* FFFHGCHNNMC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x78
	::UnityEngine::GameObject* GLMOLECNOBF; // 0x80
	::FBHGBBPGIDE* JGANHOLDIEH; // 0x88
	::UnityEngine::GameObject* DNGNPJEFAHJ; // 0x90
	::UnityEngine::GameObject* OKBLBDLGLGP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBNNGIOMBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONBNNGIOMBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBNNGIOMBC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONBNNGIOMBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
