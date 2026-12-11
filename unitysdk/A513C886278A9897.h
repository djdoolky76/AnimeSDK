#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoBase.h"

#define A513C886278A9897__CTOR_OFFSET UNITYSDK_OFFSET(0xB563F60)

inline static constexpr unsigned int A513C886278A9897_TypeDefinitionIndex = 7928;

class A513C886278A9897 : public ::miHoYo::HYG::ConditionInfoBase
{
public:
	::System::UInt32 A798D77589A1327C; // 0x38
	::System::UInt32 F499E4AEB84D467D; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A513C886278A9897__CTOR_OFFSET))(this);
	}
};
