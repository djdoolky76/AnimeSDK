#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/System/ValueType.h"

class MEHDNNLPJMD;

#define NCKMLOKBJAP_CKLOKHPJNDI_BBAHLEDBMAF_OFFSET UNITYSDK_OFFSET(0x774790)

inline static constexpr unsigned int NCKMLOKBJAP_CKLOKHPJNDI_TypeDefinitionIndex = 85279;

struct alignas(8) NCKMLOKBJAP_CKLOKHPJNDI
{
	::Foundation::Unreal::FGameplayTagContainer DBNMGHDDJEP; // 0x10
	::MEHDNNLPJMD* EDNJDCIMFKM; // 0x80

	::System::Boolean BBAHLEDBMAF(::System::Int32 KKLFKFFBNDO, ::Foundation::Unreal::FGameplayTagContainer LPPPKIEAACI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_CKLOKHPJNDI_BBAHLEDBMAF_OFFSET))(this, KKLFKFFBNDO, LPPPKIEAACI);
	}
};
