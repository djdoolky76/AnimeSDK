#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AC24A054D4E188CE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7FA2A0)

inline static constexpr unsigned int AC24A054D4E188CE_TypeDefinitionIndex = 3046;

class AC24A054D4E188CE : public ::System::Object
{
public:
	::System::Boolean B10AE96DE42A7A8E; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 B9691324E8B96282; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC24A054D4E188CE__CTOR_OFFSET))(this);
	}
};
