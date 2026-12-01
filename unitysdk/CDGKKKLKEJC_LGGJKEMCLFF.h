#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HALINKGKNKG;

#define CDGKKKLKEJC_LGGJKEMCLFF_COMPARE_OFFSET UNITYSDK_OFFSET(0x177CD410)
#define CDGKKKLKEJC_LGGJKEMCLFF__CTOR_OFFSET UNITYSDK_OFFSET(0x177CD5B0)

inline static constexpr unsigned int CDGKKKLKEJC_LGGJKEMCLFF_TypeDefinitionIndex = 62034;

class CDGKKKLKEJC_LGGJKEMCLFF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKKKLKEJC_LGGJKEMCLFF__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::HALINKGKNKG* PCFDCCAFEGO, ::HALINKGKNKG* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::HALINKGKNKG*, ::HALINKGKNKG*))((::PBYTE)hIl2Cpp + CDGKKKLKEJC_LGGJKEMCLFF_COMPARE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
