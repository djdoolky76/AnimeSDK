#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LFMMMIEOOHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183C6FB0)
#define LFMMMIEOOHG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183C6F00)
#define LFMMMIEOOHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183C6DA0)
#define LFMMMIEOOHG__CTOR_OFFSET UNITYSDK_OFFSET(0x183C6FA0)

inline static constexpr unsigned int LFMMMIEOOHG_TypeDefinitionIndex = 69399;

class LFMMMIEOOHG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x18
	::FBHGBBPGIDE* MODOADNHEMH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFMMMIEOOHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFMMMIEOOHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFMMMIEOOHG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFMMMIEOOHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
