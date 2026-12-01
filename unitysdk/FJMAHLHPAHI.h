#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define FJMAHLHPAHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1386F4E0)
#define FJMAHLHPAHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1386F410)
#define FJMAHLHPAHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1386F270)
#define FJMAHLHPAHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1386F4D0)

inline static constexpr unsigned int FJMAHLHPAHI_TypeDefinitionIndex = 57904;

class FJMAHLHPAHI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJMAHLHPAHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJMAHLHPAHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJMAHLHPAHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJMAHLHPAHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
