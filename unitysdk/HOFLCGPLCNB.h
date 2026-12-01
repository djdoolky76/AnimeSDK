#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HOFLCGPLCNB__CTOR_OFFSET UNITYSDK_OFFSET(0x173F76F0)

inline static constexpr unsigned int HOFLCGPLCNB_TypeDefinitionIndex = 63794;

class HOFLCGPLCNB : public ::System::Object
{
public:
	::System::Int32 ILIBKPDPLCJ; // 0x10
	::System::Int32 KBPMIIEKDBA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFLCGPLCNB__CTOR_OFFSET))(this);
	}
};
