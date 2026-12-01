#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;

#define JJKANCDBKAM_KKPLJAMHPIP_OPFFFDHDACP_OFFSET UNITYSDK_OFFSET(0x1628F580)
#define JJKANCDBKAM_KKPLJAMHPIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1628F570)

inline static constexpr unsigned int JJKANCDBKAM_KKPLJAMHPIP_TypeDefinitionIndex = 77751;

class JJKANCDBKAM_KKPLJAMHPIP : public ::System::Object
{
public:
	::AOMANJANOBH* NLIGAOIEMNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_KKPLJAMHPIP__CTOR_OFFSET))(this);
	}

	::System::Boolean OPFFFDHDACP(::AOMANJANOBH* GBHIOJNDKEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOMANJANOBH*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_KKPLJAMHPIP_OPFFFDHDACP_OFFSET))(this, GBHIOJNDKEM);
	}
};
