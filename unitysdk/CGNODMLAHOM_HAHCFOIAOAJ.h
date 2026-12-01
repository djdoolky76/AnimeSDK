#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CGNODMLAHOM_HAHCFOIAOAJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14256CE0)
#define CGNODMLAHOM_HAHCFOIAOAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14256C80)
#define CGNODMLAHOM_HAHCFOIAOAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14256CD0)

inline static constexpr unsigned int CGNODMLAHOM_HAHCFOIAOAJ_TypeDefinitionIndex = 71818;

class CGNODMLAHOM_HAHCFOIAOAJ : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNODMLAHOM_HAHCFOIAOAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGNODMLAHOM_HAHCFOIAOAJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGNODMLAHOM_HAHCFOIAOAJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
