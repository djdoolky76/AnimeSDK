#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OGEMMJNLLOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D853880)
#define OGEMMJNLLOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D853720)
#define OGEMMJNLLOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D853870)

inline static constexpr unsigned int OGEMMJNLLOA_TypeDefinitionIndex = 71276;

class OGEMMJNLLOA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x20
	::UnityEngine::RectTransform* PAIDFJBIIBH; // 0x28
	::UnityEngine::RectTransform* FNHAMFLBGEA; // 0x30
	::UnityEngine::GameObject* MHPACIPADJO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MGAJCOANBGC; // 0x40
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HJEOKFOMMFM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEMMJNLLOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGEMMJNLLOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGEMMJNLLOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
