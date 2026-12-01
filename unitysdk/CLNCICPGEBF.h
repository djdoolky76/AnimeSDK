#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOFGCNAFLKH.h"

class IHMPCBINOHO;

#define CLNCICPGEBF_ADPPACFBPHK_OFFSET UNITYSDK_OFFSET(0x18F6B460)
#define CLNCICPGEBF_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x18F6B4B0)
#define CLNCICPGEBF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F6B510)

inline static constexpr unsigned int CLNCICPGEBF_TypeDefinitionIndex = 73806;

class CLNCICPGEBF : public ::KOFGCNAFLKH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNCICPGEBF__CTOR_OFFSET))(this);
	}

	::System::Boolean ADPPACFBPHK(::IHMPCBINOHO* PHHDCIKMJBO, ::System::Boolean JFMHDFGHLNE)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHMPCBINOHO*, ::System::Boolean))((::PBYTE)hIl2Cpp + CLNCICPGEBF_ADPPACFBPHK_OFFSET))(this, PHHDCIKMJBO, JFMHDFGHLNE);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CLNCICPGEBF_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}
};
