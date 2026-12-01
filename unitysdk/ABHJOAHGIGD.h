#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define ABHJOAHGIGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15ACFE10)
#define ABHJOAHGIGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15ACFD40)
#define ABHJOAHGIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x15ACFE00)

inline static constexpr unsigned int ABHJOAHGIGD_TypeDefinitionIndex = 74977;

class ABHJOAHGIGD : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* JJAOAOLFIGP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHJOAHGIGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABHJOAHGIGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABHJOAHGIGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
