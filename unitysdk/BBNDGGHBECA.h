#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define BBNDGGHBECA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B2A410)
#define BBNDGGHBECA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B2A380)
#define BBNDGGHBECA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B2A240)
#define BBNDGGHBECA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2A400)

inline static constexpr unsigned int BBNDGGHBECA_TypeDefinitionIndex = 83641;

class BBNDGGHBECA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNDGGHBECA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBNDGGHBECA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNDGGHBECA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBNDGGHBECA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
