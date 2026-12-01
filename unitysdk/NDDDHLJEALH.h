#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NDDDHLJEALH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16EF95B0)
#define NDDDHLJEALH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16EF9640)
#define NDDDHLJEALH__CCTOR_OFFSET UNITYSDK_OFFSET(0x16EF9530)
#define NDDDHLJEALH__CTOR_OFFSET UNITYSDK_OFFSET(0x16EF95A0)

inline static constexpr unsigned int NDDDHLJEALH_TypeDefinitionIndex = 48747;

class NDDDHLJEALH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x14F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDDDHLJEALH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDDHLJEALH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDDHLJEALH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDDHLJEALH_KNGGFBIANFE_OFFSET))(this);
	}
};
