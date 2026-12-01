#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define OEFPLPHEKNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A7D7A0)
#define OEFPLPHEKNC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A7D6D0)
#define OEFPLPHEKNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A7D580)
#define OEFPLPHEKNC__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7D790)

inline static constexpr unsigned int OEFPLPHEKNC_TypeDefinitionIndex = 56406;

class OEFPLPHEKNC : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFPLPHEKNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEFPLPHEKNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEFPLPHEKNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFPLPHEKNC_OOMHGIGLFKE_OFFSET))(this);
	}
};
