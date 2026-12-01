#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJHLPPKKBCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B53850)
#define JJHLPPKKBCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B53680)
#define JJHLPPKKBCG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B53840)

inline static constexpr unsigned int JJHLPPKKBCG_TypeDefinitionIndex = 75583;

class JJHLPPKKBCG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ENPOIPIJIKC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HEMFOKGJLBM; // 0x20
	::UnityEngine::RectTransform* LJCCDAONDCA; // 0x28
	::UnityEngine::GameObject* DFFOJPBEPFE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GLAKAOLKLAC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HLMEIJPFMJC; // 0x40
	::UnityEngine::GameObject* MNHDBIDGKIF; // 0x48
	::UnityEngine::GameObject* DJINNPHKACG; // 0x50
	::UnityEngine::GameObject* AGLEJILIOFF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x68
	::UnityEngine::GameObject* PKAIBAEPIBA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HJPDLNENJHM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHLPPKKBCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJHLPPKKBCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJHLPPKKBCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
