#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define MAODGJPMPPL__CTOR_OFFSET UNITYSDK_OFFSET(0x20F65E50)

inline static constexpr unsigned int MAODGJPMPPL_TypeDefinitionIndex = 30026;

class MAODGJPMPPL : public ::LNDMHMPEIBC
{
public:
	::System::UInt64 DPFNHGDCEHH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAODGJPMPPL__CTOR_OFFSET))(this);
	}
};
