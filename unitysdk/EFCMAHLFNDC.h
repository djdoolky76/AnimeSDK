#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define EFCMAHLFNDC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A35390)
#define EFCMAHLFNDC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A35280)
#define EFCMAHLFNDC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A35100)
#define EFCMAHLFNDC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A35380)

inline static constexpr unsigned int EFCMAHLFNDC_TypeDefinitionIndex = 65749;

class EFCMAHLFNDC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::FBHGBBPGIDE* GKPLOLILHCO; // 0x20
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCMAHLFNDC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCMAHLFNDC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCMAHLFNDC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCMAHLFNDC_OOMHGIGLFKE_OFFSET))(this);
	}
};
