#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MGLDGJLNIEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15DD2AC0)
#define MGLDGJLNIEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15DD2A10)
#define MGLDGJLNIEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15DD2820)
#define MGLDGJLNIEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD2AB0)

inline static constexpr unsigned int MGLDGJLNIEL_TypeDefinitionIndex = 92189;

class MGLDGJLNIEL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KMPPKHPBMEB; // 0x18
	::UnityEngine::RectTransform* OMEJDGHLFAB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::RectTransform* OHCCJMGCCBG; // 0x30
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* CNOKBONHOPK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PMJPPGBJDOI; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BBHGGLPMCOH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLDGJLNIEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGLDGJLNIEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGLDGJLNIEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLDGJLNIEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
