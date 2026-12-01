#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LOMAKDMFIEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D58F4D0)
#define LOMAKDMFIEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D58F400)
#define LOMAKDMFIEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D58F220)
#define LOMAKDMFIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D58F4C0)

inline static constexpr unsigned int LOMAKDMFIEF_TypeDefinitionIndex = 91814;

class LOMAKDMFIEF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DGOHKGOACHG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IAHPJPDGFEP; // 0x20
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x30
	::MonoUITableScrollV2* OKFNFGBHLKM; // 0x38
	::UnityEngine::GameObject* IHKELBBMKEA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LINLFBGELFC; // 0x48
	::UnityEngine::GameObject* CBCNGNMBCLN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMAKDMFIEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOMAKDMFIEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMAKDMFIEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOMAKDMFIEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
