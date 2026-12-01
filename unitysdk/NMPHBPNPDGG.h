#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define NMPHBPNPDGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x107E4DA0)
#define NMPHBPNPDGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x107E4CD0)
#define NMPHBPNPDGG__CTOR_OFFSET UNITYSDK_OFFSET(0x107E4D90)

inline static constexpr unsigned int NMPHBPNPDGG_TypeDefinitionIndex = 73835;

class NMPHBPNPDGG : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPHBPNPDGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMPHBPNPDGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMPHBPNPDGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
