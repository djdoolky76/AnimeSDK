#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MHOCFBHOIAM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14265F70)
#define MHOCFBHOIAM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14266000)
#define MHOCFBHOIAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14265EF0)
#define MHOCFBHOIAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14265F60)

inline static constexpr unsigned int MHOCFBHOIAM_TypeDefinitionIndex = 73572;

class MHOCFBHOIAM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xBA; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHOCFBHOIAM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOCFBHOIAM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOCFBHOIAM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOCFBHOIAM_KNGGFBIANFE_OFFSET))(this);
	}
};
