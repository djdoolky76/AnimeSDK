#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHABDGMGNPF.h"

class BKBCOEIPFKE;

#define BMKDNFEMEGB_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x1747B410)
#define BMKDNFEMEGB_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1747B570)
#define BMKDNFEMEGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1747B340)

inline static constexpr unsigned int BMKDNFEMEGB_TypeDefinitionIndex = 68386;

class BMKDNFEMEGB : public ::OHABDGMGNPF
{
public:
	::System::Void _ctor(::BKBCOEIPFKE* JBKDLKNLKID)
	{
		return ((::System::Void(*)(::PVOID, ::BKBCOEIPFKE*))((::PBYTE)hIl2Cpp + BMKDNFEMEGB__CTOR_OFFSET))(this, JBKDLKNLKID);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKDNFEMEGB_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKDNFEMEGB_CDKGGOMHFIL_OFFSET))(this);
	}
};
