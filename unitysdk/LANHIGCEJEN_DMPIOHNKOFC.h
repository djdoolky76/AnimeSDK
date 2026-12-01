#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMEFOIIEPCG;
class GJPNGKPEHKJ;

#define LANHIGCEJEN_DMPIOHNKOFC_AALGPGGPPHL_OFFSET UNITYSDK_OFFSET(0x15971670)
#define LANHIGCEJEN_DMPIOHNKOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15971660)

inline static constexpr unsigned int LANHIGCEJEN_DMPIOHNKOFC_TypeDefinitionIndex = 54217;

class LANHIGCEJEN_DMPIOHNKOFC : public ::System::Object
{
public:
	::DMEFOIIEPCG* PLNCEOANOJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_DMPIOHNKOFC__CTOR_OFFSET))(this);
	}

	::System::Boolean AALGPGGPPHL(::GJPNGKPEHKJ* AONNLBOJDED)
	{
		return ((::System::Boolean(*)(::PVOID, ::GJPNGKPEHKJ*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_DMPIOHNKOFC_AALGPGGPPHL_OFFSET))(this, AONNLBOJDED);
	}
};
