#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MCCJEBKPGDD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16300400)
#define MCCJEBKPGDD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16300490)
#define MCCJEBKPGDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16300380)
#define MCCJEBKPGDD__CTOR_OFFSET UNITYSDK_OFFSET(0x163003F0)

inline static constexpr unsigned int MCCJEBKPGDD_TypeDefinitionIndex = 69572;

class MCCJEBKPGDD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x10F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCCJEBKPGDD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCJEBKPGDD__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCJEBKPGDD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCJEBKPGDD_KNGGFBIANFE_OFFSET))(this);
	}
};
