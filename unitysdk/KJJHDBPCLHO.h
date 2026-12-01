#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KJJHDBPCLHO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x135BF900)
#define KJJHDBPCLHO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x135BF990)
#define KJJHDBPCLHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x135BF880)
#define KJJHDBPCLHO__CTOR_OFFSET UNITYSDK_OFFSET(0x135BF8F0)

inline static constexpr unsigned int KJJHDBPCLHO_TypeDefinitionIndex = 56476;

class KJJHDBPCLHO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xBC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJJHDBPCLHO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJHDBPCLHO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJHDBPCLHO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJHDBPCLHO_KNGGFBIANFE_OFFSET))(this);
	}
};
