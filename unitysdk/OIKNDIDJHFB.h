#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define OIKNDIDJHFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5B9600)
#define OIKNDIDJHFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5B9530)
#define OIKNDIDJHFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5B95F0)

inline static constexpr unsigned int OIKNDIDJHFB_TypeDefinitionIndex = 82113;

class OIKNDIDJHFB : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKNDIDJHFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIKNDIDJHFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIKNDIDJHFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
