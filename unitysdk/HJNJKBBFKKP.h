#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoChaserConfig; }
namespace MoleMole { class UIControlCollection; }

#define HJNJKBBFKKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x189F9F10)
#define HJNJKBBFKKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x189F9E80)
#define HJNJKBBFKKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x189F9D30)
#define HJNJKBBFKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x189F9F00)

inline static constexpr unsigned int HJNJKBBFKKP_TypeDefinitionIndex = 55715;

class HJNJKBBFKKP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::MoleMole::MonoChaserConfig* JKBJAJNELDF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNJKBBFKKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJNJKBBFKKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNJKBBFKKP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJNJKBBFKKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
