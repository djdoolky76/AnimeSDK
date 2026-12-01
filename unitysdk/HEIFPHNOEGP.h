#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HEIFPHNOEGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A3A790)
#define HEIFPHNOEGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A3A6E0)
#define HEIFPHNOEGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A3A580)
#define HEIFPHNOEGP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A3A780)

inline static constexpr unsigned int HEIFPHNOEGP_TypeDefinitionIndex = 58358;

class HEIFPHNOEGP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIFPHNOEGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEIFPHNOEGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEIFPHNOEGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIFPHNOEGP_OOMHGIGLFKE_OFFSET))(this);
	}
};
