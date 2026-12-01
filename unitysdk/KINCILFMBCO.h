#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define KINCILFMBCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1593AC10)
#define KINCILFMBCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1593AB80)
#define KINCILFMBCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1593AA00)
#define KINCILFMBCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1593AC00)

inline static constexpr unsigned int KINCILFMBCO_TypeDefinitionIndex = 44291;

class KINCILFMBCO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPCODKIMFOL; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KINCILFMBCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KINCILFMBCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KINCILFMBCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KINCILFMBCO_OOMHGIGLFKE_OFFSET))(this);
	}
};
