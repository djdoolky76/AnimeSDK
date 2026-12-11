#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoBase.h"

#define A8EE2B0E022CD243__CTOR_OFFSET UNITYSDK_OFFSET(0xA7704C0)

inline static constexpr unsigned int A8EE2B0E022CD243_TypeDefinitionIndex = 2935;

class A8EE2B0E022CD243 : public ::miHoYo::HYG::ConditionInfoBase
{
public:
	::System::UInt64 E87A1145560CBD67; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8EE2B0E022CD243__CTOR_OFFSET))(this);
	}
};
