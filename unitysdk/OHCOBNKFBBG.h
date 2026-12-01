#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define OHCOBNKFBBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15DEC990)
#define OHCOBNKFBBG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15DEC8C0)
#define OHCOBNKFBBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15DEC780)
#define OHCOBNKFBBG__CTOR_OFFSET UNITYSDK_OFFSET(0x15DEC980)

inline static constexpr unsigned int OHCOBNKFBBG_TypeDefinitionIndex = 44592;

class OHCOBNKFBBG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCOBNKFBBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHCOBNKFBBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCOBNKFBBG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHCOBNKFBBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
