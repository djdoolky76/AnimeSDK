#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define BNIMKAAEGHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126C1710)
#define BNIMKAAEGHK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126C1680)
#define BNIMKAAEGHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126C1500)
#define BNIMKAAEGHK__CTOR_OFFSET UNITYSDK_OFFSET(0x126C1700)

inline static constexpr unsigned int BNIMKAAEGHK_TypeDefinitionIndex = 70016;

class BNIMKAAEGHK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MJOIAKGIJJB; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIMKAAEGHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNIMKAAEGHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIMKAAEGHK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNIMKAAEGHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
