#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HCCHCANGDMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1302BBB0)

inline static constexpr unsigned int HCCHCANGDMI_TypeDefinitionIndex = 90901;

class HCCHCANGDMI : public ::System::Object
{
public:
	::System::Boolean AOFCLIGBGHP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 JNLKHNMEPEO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCCHCANGDMI__CTOR_OFFSET))(this);
	}
};
