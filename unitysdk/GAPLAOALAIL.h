#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define GAPLAOALAIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160631B0)
#define GAPLAOALAIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16063090)
#define GAPLAOALAIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16062EA0)
#define GAPLAOALAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x160631A0)

inline static constexpr unsigned int GAPLAOALAIL_TypeDefinitionIndex = 60057;

class GAPLAOALAIL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CGHCKGDBPKF; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPLAOALAIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAPLAOALAIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAPLAOALAIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPLAOALAIL_OOMHGIGLFKE_OFFSET))(this);
	}
};
