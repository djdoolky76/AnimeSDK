#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define BJEPIHAPLHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114E9F80)
#define BJEPIHAPLHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114E9E40)
#define BJEPIHAPLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x114E9F70)

inline static constexpr unsigned int BJEPIHAPLHD_TypeDefinitionIndex = 95639;

class BJEPIHAPLHD : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* BFLACOALLJE; // 0x20
	::UnityEngine::Transform* GOAHEGICHKI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EGINCEPJNJH; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEPIHAPLHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJEPIHAPLHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJEPIHAPLHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
