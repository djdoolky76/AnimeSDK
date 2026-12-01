#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define MCGJPOINHHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D357B80)
#define MCGJPOINHHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D357A80)
#define MCGJPOINHHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D357890)
#define MCGJPOINHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D357B70)

inline static constexpr unsigned int MCGJPOINHHE_TypeDefinitionIndex = 88295;

class MCGJPOINHHE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CAJFMFBCOED; // 0x18
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x20
	::FBHGBBPGIDE* IJMBOHPJCHF; // 0x28
	::FBHGBBPGIDE* LPCINGGPKHO; // 0x30
	::FBHGBBPGIDE* FNMLHKJPNFB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGJPOINHHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCGJPOINHHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCGJPOINHHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGJPOINHHE_OOMHGIGLFKE_OFFSET))(this);
	}
};
