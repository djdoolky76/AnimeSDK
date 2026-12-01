#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define KEJFGKNEOAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x182BE850)
#define KEJFGKNEOAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x182BE7C0)
#define KEJFGKNEOAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182BE680)
#define KEJFGKNEOAD__CTOR_OFFSET UNITYSDK_OFFSET(0x182BE840)

inline static constexpr unsigned int KEJFGKNEOAD_TypeDefinitionIndex = 79499;

class KEJFGKNEOAD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJFGKNEOAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEJFGKNEOAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEJFGKNEOAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJFGKNEOAD_OOMHGIGLFKE_OFFSET))(this);
	}
};
