#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CNMOCPAJOOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F79470)
#define CNMOCPAJOOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F793A0)
#define CNMOCPAJOOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F791A0)
#define CNMOCPAJOOH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F79460)

inline static constexpr unsigned int CNMOCPAJOOH_TypeDefinitionIndex = 43503;

class CNMOCPAJOOH : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* CAKNGPCFBKE; // 0x18
	::UnityEngine::Transform* KHHPOKFINDL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BECMKJJPOKM; // 0x40
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x48
	::UnityEngine::Transform* FKJACPEMBGP; // 0x50
	::UnityEngine::RectTransform* AAKHCHMJJBF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMOCPAJOOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNMOCPAJOOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMOCPAJOOH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNMOCPAJOOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
