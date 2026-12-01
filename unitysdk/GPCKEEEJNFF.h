#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define GPCKEEEJNFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17548830)
#define GPCKEEEJNFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17548760)
#define GPCKEEEJNFF__CTOR_OFFSET UNITYSDK_OFFSET(0x17548820)

inline static constexpr unsigned int GPCKEEEJNFF_TypeDefinitionIndex = 87340;

class GPCKEEEJNFF : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCKEEEJNFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPCKEEEJNFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPCKEEEJNFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
