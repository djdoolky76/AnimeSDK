#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CFNJPPHHMBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BD10A0)
#define CFNJPPHHMBJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BD0FD0)
#define CFNJPPHHMBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BD0E90)
#define CFNJPPHHMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD1090)

inline static constexpr unsigned int CFNJPPHHMBJ_TypeDefinitionIndex = 44849;

class CFNJPPHHMBJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LAGCJMEDLBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNJPPHHMBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFNJPPHHMBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFNJPPHHMBJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNJPPHHMBJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
