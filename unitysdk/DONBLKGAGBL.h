#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DONBLKGAGBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1965D8F0)
#define DONBLKGAGBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1965D820)
#define DONBLKGAGBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1965D640)
#define DONBLKGAGBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1965D8E0)

inline static constexpr unsigned int DONBLKGAGBL_TypeDefinitionIndex = 69659;

class DONBLKGAGBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LBNPBAHHBJI; // 0x18
	::EBCLJGKEICM* BCNODCMCKGM; // 0x20
	::UnityEngine::UI::Text* GAEGCLOEMAF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BECMKJJPOKM; // 0x30
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::Transform* FKJACPEMBGP; // 0x48
	::UnityEngine::Transform* KHHPOKFINDL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONBLKGAGBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DONBLKGAGBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DONBLKGAGBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONBLKGAGBL_OOMHGIGLFKE_OFFSET))(this);
	}
};
