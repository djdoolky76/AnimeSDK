#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FLFNIIJIEND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17353EE0)
#define FLFNIIJIEND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17353E10)
#define FLFNIIJIEND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17353C30)
#define FLFNIIJIEND__CTOR_OFFSET UNITYSDK_OFFSET(0x17353ED0)

inline static constexpr unsigned int FLFNIIJIEND_TypeDefinitionIndex = 95545;

class FLFNIIJIEND : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OIOKOIFLPBL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PLODPCDJHJD; // 0x20
	::UnityEngine::RectTransform* EMPFCMKMPEA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DMFKIPKIOCO; // 0x30
	::UnityEngine::Animation* KPGMIKCHGDJ; // 0x38
	::FBHGBBPGIDE* HNOFGCAHHDF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LCOPJONIGIE; // 0x48
	::UnityEngine::Animation* PJGNAHKOFNH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFNIIJIEND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLFNIIJIEND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLFNIIJIEND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFNIIJIEND_OOMHGIGLFKE_OFFSET))(this);
	}
};
