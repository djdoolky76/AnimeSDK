#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CGNODMLAHOM_DEBKGHNDNJG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D6A9B60)
#define CGNODMLAHOM_DEBKGHNDNJG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D6A9B00)
#define CGNODMLAHOM_DEBKGHNDNJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A9B50)

inline static constexpr unsigned int CGNODMLAHOM_DEBKGHNDNJG_TypeDefinitionIndex = 71817;

class CGNODMLAHOM_DEBKGHNDNJG : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNODMLAHOM_DEBKGHNDNJG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGNODMLAHOM_DEBKGHNDNJG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGNODMLAHOM_DEBKGHNDNJG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
