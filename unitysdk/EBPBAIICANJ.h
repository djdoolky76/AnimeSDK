#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EBPBAIICANJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC65C40)

inline static constexpr unsigned int EBPBAIICANJ_TypeDefinitionIndex = 65675;

class EBPBAIICANJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPBAIICANJ__CTOR_OFFSET))(this);
	}
};
