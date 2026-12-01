#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define IJKIACGFPMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166DADE0)
#define IJKIACGFPMM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166DACE0)
#define IJKIACGFPMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166DAB20)
#define IJKIACGFPMM__CTOR_OFFSET UNITYSDK_OFFSET(0x166DADD0)

inline static constexpr unsigned int IJKIACGFPMM_TypeDefinitionIndex = 81274;

class IJKIACGFPMM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DMMABIIGLKC; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJKIACGFPMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJKIACGFPMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJKIACGFPMM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJKIACGFPMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
