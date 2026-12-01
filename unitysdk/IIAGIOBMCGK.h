#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define IIAGIOBMCGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E1A200)
#define IIAGIOBMCGK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E1A130)
#define IIAGIOBMCGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E19F90)
#define IIAGIOBMCGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18E1A1F0)

inline static constexpr unsigned int IIAGIOBMCGK_TypeDefinitionIndex = 58525;

class IIAGIOBMCGK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAGIOBMCGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIAGIOBMCGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAGIOBMCGK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIAGIOBMCGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
