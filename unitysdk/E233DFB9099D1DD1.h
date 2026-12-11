#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoBase.h"

#define E233DFB9099D1DD1__CTOR_OFFSET UNITYSDK_OFFSET(0xB514890)

inline static constexpr unsigned int E233DFB9099D1DD1_TypeDefinitionIndex = 7760;

class E233DFB9099D1DD1 : public ::miHoYo::HYG::ConditionInfoBase
{
public:
	::System::UInt32 F800D31CEDA323D4; // 0x38
	::System::Boolean E7401F70C6F74C2A; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E233DFB9099D1DD1__CTOR_OFFSET))(this);
	}
};
