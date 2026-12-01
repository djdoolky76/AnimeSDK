#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJPHEBDPLIC.h"

#define AENGMFJAEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFE350)

inline static constexpr unsigned int AENGMFJAEAF_TypeDefinitionIndex = 84177;

class AENGMFJAEAF : public ::PJPHEBDPLIC
{
public:
	::System::UInt32 IPJDCPIGMJG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AENGMFJAEAF__CTOR_OFFSET))(this);
	}
};
