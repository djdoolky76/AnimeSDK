#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define NDDKPJNAHNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16ADB490)
#define NDDKPJNAHNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16ADB3E0)
#define NDDKPJNAHNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16ADB240)
#define NDDKPJNAHNM__CTOR_OFFSET UNITYSDK_OFFSET(0x16ADB480)

inline static constexpr unsigned int NDDKPJNAHNM_TypeDefinitionIndex = 50878;

class NDDKPJNAHNM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDKPJNAHNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDDKPJNAHNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDKPJNAHNM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDDKPJNAHNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
