#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HAMFGEGJOFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178A7CC0)
#define HAMFGEGJOFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178A7BB0)
#define HAMFGEGJOFO__CTOR_OFFSET UNITYSDK_OFFSET(0x178A7CB0)

inline static constexpr unsigned int HAMFGEGJOFO_TypeDefinitionIndex = 89132;

class HAMFGEGJOFO : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* KABEPLBAOMF; // 0x18
	::JCDKDPFBJEG* FPHJKBPKIJB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMFGEGJOFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAMFGEGJOFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAMFGEGJOFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
