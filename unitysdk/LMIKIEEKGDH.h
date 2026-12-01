#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }

#define LMIKIEEKGDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F5BE70)
#define LMIKIEEKGDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F5BDC0)
#define LMIKIEEKGDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F5BC30)
#define LMIKIEEKGDH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5BE60)

inline static constexpr unsigned int LMIKIEEKGDH_TypeDefinitionIndex = 88711;

class LMIKIEEKGDH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20
	::ShaderAniHelp* APBBKHHLEPA; // 0x28
	::ShaderAniHelp* DCOOEGGIDIO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIKIEEKGDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMIKIEEKGDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIKIEEKGDH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMIKIEEKGDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
