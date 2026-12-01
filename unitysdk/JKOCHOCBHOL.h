#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JKOCHOCBHOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165D72D0)
#define JKOCHOCBHOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165D7190)
#define JKOCHOCBHOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165D6FD0)
#define JKOCHOCBHOL__CTOR_OFFSET UNITYSDK_OFFSET(0x165D72C0)

inline static constexpr unsigned int JKOCHOCBHOL_TypeDefinitionIndex = 88998;

class JKOCHOCBHOL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MBNCHGKMLFH; // 0x18
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x20
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCHOCBHOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKOCHOCBHOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKOCHOCBHOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOCHOCBHOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
