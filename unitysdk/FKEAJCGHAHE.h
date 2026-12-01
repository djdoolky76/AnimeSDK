#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FKEAJCGHAHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160394B0)
#define FKEAJCGHAHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16039420)
#define FKEAJCGHAHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16039280)
#define FKEAJCGHAHE__CTOR_OFFSET UNITYSDK_OFFSET(0x160394A0)

inline static constexpr unsigned int FKEAJCGHAHE_TypeDefinitionIndex = 85015;

class FKEAJCGHAHE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::MoleMole::UIGeneralButtonController* EDKNFGAABIG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LJLPNLOBOOE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LBIPEPOJJHI; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEAJCGHAHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKEAJCGHAHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEAJCGHAHE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKEAJCGHAHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
