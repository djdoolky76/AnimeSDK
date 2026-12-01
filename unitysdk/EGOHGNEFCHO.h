#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EGOHGNEFCHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A379D0)
#define EGOHGNEFCHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A378E0)
#define EGOHGNEFCHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A37740)
#define EGOHGNEFCHO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A379C0)

inline static constexpr unsigned int EGOHGNEFCHO_TypeDefinitionIndex = 50516;

class EGOHGNEFCHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OFMFDPHBOBD; // 0x18
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::UnityEngine::Animation* NENAKEFNIAO; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOHGNEFCHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGOHGNEFCHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGOHGNEFCHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGOHGNEFCHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
