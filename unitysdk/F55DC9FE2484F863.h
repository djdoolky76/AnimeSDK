#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define F55DC9FE2484F863_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x88F97F0)
#define F55DC9FE2484F863__CTOR_OFFSET UNITYSDK_OFFSET(0x88F9820)

inline static constexpr unsigned int F55DC9FE2484F863_TypeDefinitionIndex = 19688;

struct alignas(4) F55DC9FE2484F863
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::miHoYo::HYG::Entities::InteractInfo B3024CD6CFE45067; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::InteractInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo))((::PBYTE)hIl2Cpp + F55DC9FE2484F863__CTOR_OFFSET))(this, AF861BD530DB4C30, B3024CD6CFE45067);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F55DC9FE2484F863_ADED86E8121898D5_OFFSET))(this);
	}
};
