#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define DFDIEBFIEDF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19639480)
#define DFDIEBFIEDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19639370)
#define DFDIEBFIEDF__CTOR_OFFSET UNITYSDK_OFFSET(0x19639470)

inline static constexpr unsigned int DFDIEBFIEDF_TypeDefinitionIndex = 48616;

class DFDIEBFIEDF : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* GOLDBLBBGOP; // 0x18
	::JCDKDPFBJEG* LHNKEIBJKFI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFDIEBFIEDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFDIEBFIEDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFDIEBFIEDF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
