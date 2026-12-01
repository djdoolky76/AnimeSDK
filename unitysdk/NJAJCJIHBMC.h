#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoBPLevelAnimation; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define NJAJCJIHBMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161C2AE0)
#define NJAJCJIHBMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161C2960)
#define NJAJCJIHBMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161C2580)
#define NJAJCJIHBMC__CTOR_OFFSET UNITYSDK_OFFSET(0x161C2AD0)

inline static constexpr unsigned int NJAJCJIHBMC_TypeDefinitionIndex = 82064;

class NJAJCJIHBMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MFIDDCINDCM; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* LECFDPJLNLD; // 0x20
	::FBHGBBPGIDE* JJJCECDLEHN; // 0x28
	::FBHGBBPGIDE* OIEBCMFMKMF; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::FBHGBBPGIDE* CKPOPEPAJNO; // 0x40
	::UnityEngine::UI::Text* GMKNFOKPKLC; // 0x48
	::MoleMole::UIGeneralButtonController* CHMANIDNHAJ; // 0x50
	::MonoUITableScrollV2* DCIOFLCKHID; // 0x58
	::UnityEngine::GameObject* CKDOEMDNCBC; // 0x60
	::UnityEngine::UI::Text* LNFNOLKCCPA; // 0x68
	::MonoUITableScrollV2* BBIIHFALJLN; // 0x70
	::UnityEngine::UI::Text* OFCGGIKAGPL; // 0x78
	::UnityEngine::UI::Text* AGODMLLOKHB; // 0x80
	::UnityEngine::GameObject* CDHBBDDHGBO; // 0x88
	::UnityEngine::UI::Text* CEEJHGBOOGN; // 0x90
	::UnityEngine::UI::Text* CFIMLLLGNGL; // 0x98
	::MoleMole::UIGeneralButtonController* OCMDKHJGKMF; // 0xA0
	::FBHGBBPGIDE* JAKGFNPIHOI; // 0xA8
	::MoleMole::MonoBPLevelAnimation* KLDHLGDJJAL; // 0xB0
	::UnityEngine::Animation* ANLDKEBPFMI; // 0xB8
	::UnityEngine::UI::Text* DAHFDJJENEM; // 0xC0
	::EBCLJGKEICM* POFPELDOHIF; // 0xC8
	::UnityEngine::GameObject* BELADGPACOJ; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAJCJIHBMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJAJCJIHBMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAJCJIHBMC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJAJCJIHBMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
