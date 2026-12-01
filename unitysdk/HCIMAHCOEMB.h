#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HCIMAHCOEMB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173CA190)
#define HCIMAHCOEMB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173CA100)
#define HCIMAHCOEMB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173C9FC0)
#define HCIMAHCOEMB__CTOR_OFFSET UNITYSDK_OFFSET(0x173CA180)

inline static constexpr unsigned int HCIMAHCOEMB_TypeDefinitionIndex = 65916;

class HCIMAHCOEMB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIMAHCOEMB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCIMAHCOEMB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIMAHCOEMB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCIMAHCOEMB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
