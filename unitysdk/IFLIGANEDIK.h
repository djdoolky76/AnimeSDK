#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIEEPLKMLPP.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define IFLIGANEDIK_DEPKPGEIGHB_OFFSET UNITYSDK_OFFSET(0x13C6A180)
#define IFLIGANEDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6A170)

inline static constexpr unsigned int IFLIGANEDIK_TypeDefinitionIndex = 41278;

class IFLIGANEDIK : public ::PIEEPLKMLPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFLIGANEDIK__CTOR_OFFSET))(this);
	}

	::System::Void DEPKPGEIGHB(::EFMNFHEMMBN& AADBGMDGJPB, ::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + IFLIGANEDIK_DEPKPGEIGHB_OFFSET))(this, AADBGMDGJPB, JJBDHCABOFN);
	}
};
