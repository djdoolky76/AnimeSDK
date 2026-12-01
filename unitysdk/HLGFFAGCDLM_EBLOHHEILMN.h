#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HLGFFAGCDLM_EBLOHHEILMN_JMLMBNIBAGI_OFFSET UNITYSDK_OFFSET(0x15CA8DB0)
#define HLGFFAGCDLM_EBLOHHEILMN__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8DA0)

inline static constexpr unsigned int HLGFFAGCDLM_EBLOHHEILMN_TypeDefinitionIndex = 40438;

class HLGFFAGCDLM_EBLOHHEILMN : public ::System::Object
{
public:
	::System::Int32 CPHJOACCOKO; // 0x10
	::System::Int32 ACDJLBJAJEE; // 0x14
	::System::Int32 EPKIMOMKOON; // 0x18
	::System::Int32 DPCFJCAFELO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_EBLOHHEILMN__CTOR_OFFSET))(this);
	}

	::System::Void JMLMBNIBAGI(::HLGFFAGCDLM_EBLOHHEILMN* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::HLGFFAGCDLM_EBLOHHEILMN*))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_EBLOHHEILMN_JMLMBNIBAGI_OFFSET))(this, AKKLNKEOECJ);
	}
};
