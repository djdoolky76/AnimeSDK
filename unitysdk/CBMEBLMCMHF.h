#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define CBMEBLMCMHF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13937450)
#define CBMEBLMCMHF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x139373F0)
#define CBMEBLMCMHF__CTOR_OFFSET UNITYSDK_OFFSET(0x13937440)

inline static constexpr unsigned int CBMEBLMCMHF_TypeDefinitionIndex = 44970;

class CBMEBLMCMHF : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMEBLMCMHF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBMEBLMCMHF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBMEBLMCMHF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
