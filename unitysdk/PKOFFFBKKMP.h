#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define PKOFFFBKKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x20AED550)

inline static constexpr unsigned int PKOFFFBKKMP_TypeDefinitionIndex = 29705;

class PKOFFFBKKMP : public ::LNDMHMPEIBC
{
public:
	::System::UInt64 DPFNHGDCEHH; // 0x20
	::System::UInt64 ILCNHFCHFJL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOFFFBKKMP__CTOR_OFFSET))(this);
	}
};
