#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PKMMBOJIONH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A98A80)
#define PKMMBOJIONH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A98970)
#define PKMMBOJIONH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A987F0)
#define PKMMBOJIONH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A98A70)

inline static constexpr unsigned int PKMMBOJIONH_TypeDefinitionIndex = 69178;

class PKMMBOJIONH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KNHHBMAJIJE; // 0x18
	::FBHGBBPGIDE* BEAHOACABFD; // 0x20
	::FBHGBBPGIDE* ODIEABIFKFM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMMBOJIONH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKMMBOJIONH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMMBOJIONH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKMMBOJIONH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
