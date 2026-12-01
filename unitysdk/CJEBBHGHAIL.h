#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define CJEBBHGHAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBF51C0)

inline static constexpr unsigned int CJEBBHGHAIL_TypeDefinitionIndex = 98688;

class CJEBBHGHAIL : public ::LNDMHMPEIBC
{
public:
	::System::Int32 DCBKODBLKJL; // 0x20
	::System::Int32 IMABEPIIOFM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEBBHGHAIL__CTOR_OFFSET))(this);
	}
};
