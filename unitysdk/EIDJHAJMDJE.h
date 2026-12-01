#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoRefreshMaterial; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EIDJHAJMDJE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC7CC50)
#define EIDJHAJMDJE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC7CAA0)
#define EIDJHAJMDJE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC7C680)
#define EIDJHAJMDJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC7CC40)

inline static constexpr unsigned int EIDJHAJMDJE_TypeDefinitionIndex = 96479;

class EIDJHAJMDJE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OLADHLICCJI; // 0x18
	::UnityEngine::RectTransform* OJHFJMBOIDL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FPOKDFOBLPB; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x48
	::EBCLJGKEICM* COHBKNJKFIO; // 0x50
	::MonoUITableScrollV2* AFIPBMJLOML; // 0x58
	::EBCLJGKEICM* HILGBHAKHDL; // 0x60
	::UnityEngine::GameObject* BOBLGBANNGO; // 0x68
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x70
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x78
	::EBCLJGKEICM* LBKFPIEMMJE; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* MAFENEDGINK; // 0x90
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x98
	::UnityEngine::Transform* DIIAJONIEMP; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* OKHNKDHLICG; // 0xA8
	::UnityEngine::Animation* NENAKEFNIAO; // 0xB0
	::EBCLJGKEICM* ENEOFBAMKNK; // 0xB8
	::UnityEngine::Animation* MDBKAPMJEML; // 0xC0
	::UnityEngine::GameObject* GIDCMDIKLHP; // 0xC8
	::MoleMole::MonoRefreshMaterial* KPOLAOMNACL; // 0xD0
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xD8
	::UnityEngine::UI::Extension::UILocalizationText* OOFGGNDEGOM; // 0xE0
	::UnityEngine::UI::Extension::UILocalizationText* NKKMFBOOGGP; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDJHAJMDJE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIDJHAJMDJE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIDJHAJMDJE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDJHAJMDJE_OOMHGIGLFKE_OFFSET))(this);
	}
};
