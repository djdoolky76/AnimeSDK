#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define KLKLHJGMHMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180AC2A0)
#define KLKLHJGMHMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180AC240)
#define KLKLHJGMHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x180AC290)

inline static constexpr unsigned int KLKLHJGMHMI_TypeDefinitionIndex = 72897;

class KLKLHJGMHMI : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKLHJGMHMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLKLHJGMHMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLKLHJGMHMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
