#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class AJMBGMJFHGK;
class EIKIBFCKKOM;

#define LHAMHDGJPKF_MPBHCCCGNIB_OFFSET UNITYSDK_OFFSET(0x845720)
#define LHAMHDGJPKF__CTOR_OFFSET UNITYSDK_OFFSET(0x8456B0)

inline static constexpr unsigned int LHAMHDGJPKF_TypeDefinitionIndex = 53349;

struct alignas(4) LHAMHDGJPKF
{
	::System::Int32 BAGOFKPMLAN; // 0x10

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHAMHDGJPKF__CTOR_OFFSET))(this, OMNGCBKIHNC);
	}

	::EIKIBFCKKOM* MPBHCCCGNIB(::AJMBGMJFHGK* BJAOLGEBLML)
	{
		return ((::EIKIBFCKKOM*(*)(::PVOID, ::AJMBGMJFHGK*))((::PBYTE)hIl2Cpp + LHAMHDGJPKF_MPBHCCCGNIB_OFFSET))(this, BJAOLGEBLML);
	}
};
