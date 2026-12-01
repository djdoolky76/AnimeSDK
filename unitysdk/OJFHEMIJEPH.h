#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OJFHEMIJEPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F25D780)

inline static constexpr unsigned int OJFHEMIJEPH_TypeDefinitionIndex = 98095;

class OJFHEMIJEPH : public ::System::Object
{
public:
	::System::Int32 CDCFKJOINEO; // 0x10
	::System::Single GIGECKIOFPO; // 0x14
	::System::Int32 BIOHDFCFBMD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFHEMIJEPH__CTOR_OFFSET))(this);
	}
};
