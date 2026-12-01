#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define PABBKHCPCJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15914600)
#define PABBKHCPCJH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15914570)
#define PABBKHCPCJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x159143D0)
#define PABBKHCPCJH__CTOR_OFFSET UNITYSDK_OFFSET(0x159145F0)

inline static constexpr unsigned int PABBKHCPCJH_TypeDefinitionIndex = 51927;

class PABBKHCPCJH : public ::NCDBOLPGMJP
{
public:
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x18
	::EBCLJGKEICM* DFDINFMFELD; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PABBKHCPCJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PABBKHCPCJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PABBKHCPCJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PABBKHCPCJH_OOMHGIGLFKE_OFFSET))(this);
	}
};
