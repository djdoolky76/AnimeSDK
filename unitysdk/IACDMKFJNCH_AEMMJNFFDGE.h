#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_AEMMJNFFDGE_MLLBDCJFKMC_OFFSET UNITYSDK_OFFSET(0x13C55510)
#define IACDMKFJNCH_AEMMJNFFDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C373C0)

inline static constexpr unsigned int IACDMKFJNCH_AEMMJNFFDGE_TypeDefinitionIndex = 52972;

class IACDMKFJNCH_AEMMJNFFDGE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AEMMJNFFDGE__CTOR_OFFSET))(this);
	}

	::System::Void MLLBDCJFKMC(::System::Boolean AJBMMKIDDDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AEMMJNFFDGE_MLLBDCJFKMC_OFFSET))(this, AJBMMKIDDDI);
	}
};
