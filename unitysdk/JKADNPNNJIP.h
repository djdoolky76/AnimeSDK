#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JKADNPNNJIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1791D440)
#define JKADNPNNJIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1791D3B0)
#define JKADNPNNJIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1791D270)
#define JKADNPNNJIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1791D430)

inline static constexpr unsigned int JKADNPNNJIP_TypeDefinitionIndex = 49339;

class JKADNPNNJIP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADNPNNJIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKADNPNNJIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKADNPNNJIP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKADNPNNJIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
