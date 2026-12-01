#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MHHDNMPNFIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D60870)
#define MHHDNMPNFIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D60790)
#define MHHDNMPNFIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D60460)
#define MHHDNMPNFIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D60860)

inline static constexpr unsigned int MHHDNMPNFIP_TypeDefinitionIndex = 63947;

class MHHDNMPNFIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KHHPOKFINDL; // 0x18
	::UnityEngine::GameObject* LFLNEMJIACI; // 0x20
	::MonoUITableScrollV2* LCBIBCHLAJC; // 0x28
	::MonoUITableScrollV2* ABBPCCCKJNL; // 0x30
	::MoleMole::MonoGamepadModule* KLAMOOABPGP; // 0x38
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AIPAKCGOHDC; // 0x48
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x50
	::MoleMole::MonoGamepadNavigatableList* IPDPINKFKOL; // 0x58
	::EBCLJGKEICM* PGALCGEAKLE; // 0x60
	::UnityEngine::GameObject* FNDOBKOBBLG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ECIFFBBIICC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GJOGKCDKADL; // 0x78
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x80
	::EBCLJGKEICM* FAABEHPDLLC; // 0x88
	::UnityEngine::GameObject* GMAIFJBPKND; // 0x90
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x98
	::UnityEngine::GameObject* HKMGMADPDIH; // 0xA0
	::MoleMole::MonoGamepadNavigatableList* PKGEBCDHFBL; // 0xA8
	::UnityEngine::UI::Text* POPCANBJHBB; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHDNMPNFIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHHDNMPNFIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHHDNMPNFIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHDNMPNFIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
