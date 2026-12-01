#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }

#define JKGIIODADBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17883CD0)
#define JKGIIODADBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17883C40)
#define JKGIIODADBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17883AA0)
#define JKGIIODADBB__CTOR_OFFSET UNITYSDK_OFFSET(0x17883CC0)

inline static constexpr unsigned int JKGIIODADBB_TypeDefinitionIndex = 76448;

class JKGIIODADBB : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18
	::ShaderAniHelp* JKNIDPJKCLA; // 0x20
	::FBHGBBPGIDE* NCLMHFAOPNN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGIIODADBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKGIIODADBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKGIIODADBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGIIODADBB_OOMHGIGLFKE_OFFSET))(this);
	}
};
