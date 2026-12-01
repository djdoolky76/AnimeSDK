#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AOMLLLCOABF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C59850)
#define AOMLLLCOABF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C59710)
#define AOMLLLCOABF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C593D0)
#define AOMLLLCOABF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C59840)

inline static constexpr unsigned int AOMLLLCOABF_TypeDefinitionIndex = 70163;

class AOMLLLCOABF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DIIEDPJBJNL; // 0x18
	::UnityEngine::GameObject* NABJJJJLKNC; // 0x20
	::EBCLJGKEICM* OLADHLICCJI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CHBLGDCKDAP; // 0x30
	::EBCLJGKEICM* JJGGGFIPJBD; // 0x38
	::EBCLJGKEICM* COHBKNJKFIO; // 0x40
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::UI::Text* NMDAAMMLDKE; // 0x60
	::FBHGBBPGIDE* JGGJICJHELP; // 0x68
	::EBCLJGKEICM* NKLCJOKEJGD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* CMDMDKIJLCJ; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* EHEMKNMLMDM; // 0x88
	::UnityEngine::UI::Text* LHCBDFDNJFL; // 0x90
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x98
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMLLLCOABF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOMLLLCOABF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOMLLLCOABF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMLLLCOABF_OOMHGIGLFKE_OFFSET))(this);
	}
};
