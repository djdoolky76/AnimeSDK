#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJMNBHGAJHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C924B50)
#define JJMNBHGAJHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9249F0)
#define JJMNBHGAJHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C924B40)

inline static constexpr unsigned int JJMNBHGAJHG_TypeDefinitionIndex = 49902;

class JJMNBHGAJHG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LACCMNJFJMA; // 0x18
	::UnityEngine::RectTransform* KKDGDLEJEGH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FNKJJBNOGHO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LBADMAONOBL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x48
	::UnityEngine::RectTransform* LLKLJJLNDLK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMNBHGAJHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJMNBHGAJHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJMNBHGAJHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
