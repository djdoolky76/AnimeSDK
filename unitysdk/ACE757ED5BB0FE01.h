#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class IReplicatedVar; }

#define ACE757ED5BB0FE01_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x73A6090)
#define ACE757ED5BB0FE01__CTOR_OFFSET UNITYSDK_OFFSET(0x73A60A0)

inline static constexpr unsigned int ACE757ED5BB0FE01_TypeDefinitionIndex = 37146;

struct alignas(8) ACE757ED5BB0FE01
{
	::miHoYo::HYG::IReplicatedVar* FF80B05820D0753E; // 0x10

	::System::Void _ctor(::miHoYo::HYG::IReplicatedVar* FF80B05820D0753E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::IReplicatedVar*))((::PBYTE)hIl2Cpp + ACE757ED5BB0FE01__CTOR_OFFSET))(this, FF80B05820D0753E);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACE757ED5BB0FE01_ADED86E8121898D5_OFFSET))(this);
	}
};
