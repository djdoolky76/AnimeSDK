#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define KMDKJGGDFOH_KNLNKHONNDK_OELFAFOFEHE_OFFSET UNITYSDK_OFFSET(0x167E2B60)
#define KMDKJGGDFOH_KNLNKHONNDK__CTOR_OFFSET UNITYSDK_OFFSET(0x167E2B50)

inline static constexpr unsigned int KMDKJGGDFOH_KNLNKHONNDK_TypeDefinitionIndex = 52831;

class KMDKJGGDFOH_KNLNKHONNDK : public ::System::Object
{
public:
	::System::Int32 CHECOHPJJCI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_KNLNKHONNDK__CTOR_OFFSET))(this);
	}

	::System::Boolean OELFAFOFEHE(::OMAEGAOCBAK* EAHHFJCEMID)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_KNLNKHONNDK_OELFAFOFEHE_OFFSET))(this, EAHHFJCEMID);
	}
};
