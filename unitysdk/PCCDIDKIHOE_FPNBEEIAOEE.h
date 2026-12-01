#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCCDIDKIHOE;

#define PCCDIDKIHOE_FPNBEEIAOEE_GJKMMJKELKC_OFFSET UNITYSDK_OFFSET(0x116E2160)
#define PCCDIDKIHOE_FPNBEEIAOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x116E2150)

inline static constexpr unsigned int PCCDIDKIHOE_FPNBEEIAOEE_TypeDefinitionIndex = 45352;

class PCCDIDKIHOE_FPNBEEIAOEE : public ::System::Object
{
public:
	::PCCDIDKIHOE* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCDIDKIHOE_FPNBEEIAOEE__CTOR_OFFSET))(this);
	}

	::System::Void GJKMMJKELKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCDIDKIHOE_FPNBEEIAOEE_GJKMMJKELKC_OFFSET))(this);
	}
};
