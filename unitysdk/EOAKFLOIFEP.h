#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EOAKFLOIFEP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17D01D00)
#define EOAKFLOIFEP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17D01D90)
#define EOAKFLOIFEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D01C80)
#define EOAKFLOIFEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17D01CF0)

inline static constexpr unsigned int EOAKFLOIFEP_TypeDefinitionIndex = 49523;

class EOAKFLOIFEP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC9; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOAKFLOIFEP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAKFLOIFEP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAKFLOIFEP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAKFLOIFEP_KNGGFBIANFE_OFFSET))(this);
	}
};
