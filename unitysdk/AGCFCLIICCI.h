#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AGCFCLIICCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1516F960)
#define AGCFCLIICCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1516F7F0)
#define AGCFCLIICCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1516F950)

inline static constexpr unsigned int AGCFCLIICCI_TypeDefinitionIndex = 77599;

class AGCFCLIICCI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x18
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MLLJCEELIDA; // 0x20
	::UnityEngine::Animation* DFEDOHIJIPG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KDEEPIHFLEB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x38
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x40
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* OBJKBCHDNNO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCFCLIICCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGCFCLIICCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGCFCLIICCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
