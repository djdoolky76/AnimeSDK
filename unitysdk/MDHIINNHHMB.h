#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoChaserConfig; }
namespace MoleMole { class UIControlCollection; }

#define MDHIINNHHMB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F50170)
#define MDHIINNHHMB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F500E0)
#define MDHIINNHHMB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F4FF90)
#define MDHIINNHHMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15F50160)

inline static constexpr unsigned int MDHIINNHHMB_TypeDefinitionIndex = 81001;

class MDHIINNHHMB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoChaserConfig* JKBJAJNELDF; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHIINNHHMB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHIINNHHMB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHIINNHHMB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHIINNHHMB_OOMHGIGLFKE_OFFSET))(this);
	}
};
