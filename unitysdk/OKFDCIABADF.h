#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMOMDAECGEH.h"

class CDFPNCIFNDC;
class MMBBJPKNCOJ;

#define OKFDCIABADF_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x116BA940)
#define OKFDCIABADF_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x116BA8D0)
#define OKFDCIABADF__CTOR_OFFSET UNITYSDK_OFFSET(0x116BA810)

inline static constexpr unsigned int OKFDCIABADF_TypeDefinitionIndex = 93776;

class OKFDCIABADF : public ::MMOMDAECGEH
{
public:
	::System::Void _ctor(::CDFPNCIFNDC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CDFPNCIFNDC*))((::PBYTE)hIl2Cpp + OKFDCIABADF__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + OKFDCIABADF_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + OKFDCIABADF_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
