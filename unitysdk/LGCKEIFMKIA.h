#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define LGCKEIFMKIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131B5AB0)
#define LGCKEIFMKIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131B5A20)
#define LGCKEIFMKIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131B5880)
#define LGCKEIFMKIA__CTOR_OFFSET UNITYSDK_OFFSET(0x131B5AA0)

inline static constexpr unsigned int LGCKEIFMKIA_TypeDefinitionIndex = 63811;

class LGCKEIFMKIA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UnityEngine::UI::Extension::UISlider* FLPGEGLNDOM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCKEIFMKIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGCKEIFMKIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGCKEIFMKIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCKEIFMKIA_OOMHGIGLFKE_OFFSET))(this);
	}
};
