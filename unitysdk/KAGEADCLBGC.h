#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }

#define KAGEADCLBGC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF022A0)
#define KAGEADCLBGC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF02210)
#define KAGEADCLBGC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF02070)
#define KAGEADCLBGC__CTOR_OFFSET UNITYSDK_OFFSET(0xFF02290)

inline static constexpr unsigned int KAGEADCLBGC_TypeDefinitionIndex = 87009;

class KAGEADCLBGC : public ::NCDBOLPGMJP
{
public:
	::ShaderAniHelp* JKNIDPJKCLA; // 0x18
	::FBHGBBPGIDE* NCLMHFAOPNN; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGEADCLBGC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAGEADCLBGC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGEADCLBGC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAGEADCLBGC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
