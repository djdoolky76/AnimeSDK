#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HEHLIPELGLK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17561AE0)
#define HEHLIPELGLK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17561A10)
#define HEHLIPELGLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x175618D0)
#define HEHLIPELGLK__CTOR_OFFSET UNITYSDK_OFFSET(0x17561AD0)

inline static constexpr unsigned int HEHLIPELGLK_TypeDefinitionIndex = 74426;

class HEHLIPELGLK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHLIPELGLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEHLIPELGLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEHLIPELGLK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHLIPELGLK_OOMHGIGLFKE_OFFSET))(this);
	}
};
