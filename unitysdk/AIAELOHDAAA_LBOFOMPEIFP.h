#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIAELOHDAAA;

#define AIAELOHDAAA_LBOFOMPEIFP_HBPOBNJDCPM_OFFSET UNITYSDK_OFFSET(0x13A85F60)
#define AIAELOHDAAA_LBOFOMPEIFP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A85F50)

inline static constexpr unsigned int AIAELOHDAAA_LBOFOMPEIFP_TypeDefinitionIndex = 57378;

class AIAELOHDAAA_LBOFOMPEIFP : public ::System::Object
{
public:
	::AIAELOHDAAA* FNBOEMNMCMG; // 0x10
	::System::Int32 BCNOJANGMCD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAELOHDAAA_LBOFOMPEIFP__CTOR_OFFSET))(this);
	}

	::System::Void HBPOBNJDCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAELOHDAAA_LBOFOMPEIFP_HBPOBNJDCPM_OFFSET))(this);
	}
};
