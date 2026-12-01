#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define CFFBHBDCEBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183751C0)
#define CFFBHBDCEBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183750D0)
#define CFFBHBDCEBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18374F60)
#define CFFBHBDCEBA__CTOR_OFFSET UNITYSDK_OFFSET(0x183751B0)

inline static constexpr unsigned int CFFBHBDCEBA_TypeDefinitionIndex = 80031;

class CFFBHBDCEBA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BDIKPEFDPGG; // 0x18
	::EBCLJGKEICM* OJPPBJAELBF; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFBHBDCEBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFFBHBDCEBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFBHBDCEBA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFFBHBDCEBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
