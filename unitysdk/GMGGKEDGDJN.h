#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define GMGGKEDGDJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CB4D80)
#define GMGGKEDGDJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CB4CF0)
#define GMGGKEDGDJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CB4BA0)
#define GMGGKEDGDJN__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB4D70)

inline static constexpr unsigned int GMGGKEDGDJN_TypeDefinitionIndex = 75368;

class GMGGKEDGDJN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DFDINFMFELD; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGGKEDGDJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGGKEDGDJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMGGKEDGDJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGGKEDGDJN_OOMHGIGLFKE_OFFSET))(this);
	}
};
