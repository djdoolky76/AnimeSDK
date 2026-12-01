#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACBDJMJFEKH;

#define BPCLNECEHPK_LAGFIIPDIAF_KJLAHHPEAJE_OFFSET UNITYSDK_OFFSET(0x1835AD30)
#define BPCLNECEHPK_LAGFIIPDIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1835AD20)

inline static constexpr unsigned int BPCLNECEHPK_LAGFIIPDIAF_TypeDefinitionIndex = 49899;

class BPCLNECEHPK_LAGFIIPDIAF : public ::System::Object
{
public:
	::System::Single GFJOMHECPEN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCLNECEHPK_LAGFIIPDIAF__CTOR_OFFSET))(this);
	}

	::System::Boolean KJLAHHPEAJE(::ACBDJMJFEKH* FNIPJEBGKFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::ACBDJMJFEKH*))((::PBYTE)hIl2Cpp + BPCLNECEHPK_LAGFIIPDIAF_KJLAHHPEAJE_OFFSET))(this, FNIPJEBGKFF);
	}
};
