#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGEOEDBDKIN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BAA560)
#define KGEOEDBDKIN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BAA460)
#define KGEOEDBDKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAA550)

inline static constexpr unsigned int KGEOEDBDKIN_TypeDefinitionIndex = 89413;

class KGEOEDBDKIN : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* ECIHBDDGPGC; // 0x18
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEOEDBDKIN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGEOEDBDKIN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGEOEDBDKIN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
