#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define AMIFCKBNCBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15191C50)
#define AMIFCKBNCBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15191B40)
#define AMIFCKBNCBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15191940)
#define AMIFCKBNCBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15191C40)

inline static constexpr unsigned int AMIFCKBNCBL_TypeDefinitionIndex = 58431;

class AMIFCKBNCBL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LEEIDMIJICD; // 0x18
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x20
	::UnityEngine::RectTransform* HFDFMCCHIFL; // 0x28
	::EBCLJGKEICM* OIEKNENEGHB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NHEDNJDFKFJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIFCKBNCBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMIFCKBNCBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIFCKBNCBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMIFCKBNCBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
