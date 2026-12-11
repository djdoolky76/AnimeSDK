#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PlayerFlowAction.h"

class E1AEAB7A0148BAD8;

#define FC75242D5FE0A706_A3C5A6E8183926C1__CTOR_OFFSET UNITYSDK_OFFSET(0xBF22A90)

inline static constexpr unsigned int FC75242D5FE0A706_A3C5A6E8183926C1_TypeDefinitionIndex = 11123;

struct alignas(8) FC75242D5FE0A706_A3C5A6E8183926C1
{
	::E1AEAB7A0148BAD8* B6C1F58957DAAAF5; // 0x10
	::miHoYo::HYG::PlayerFlowAction B05A85882D237674; // 0x18

	::System::Void _ctor(::E1AEAB7A0148BAD8* B6C1F58957DAAAF5, ::miHoYo::HYG::PlayerFlowAction B05A85882D237674)
	{
		return ((::System::Void(*)(::PVOID, ::E1AEAB7A0148BAD8*, ::miHoYo::HYG::PlayerFlowAction))((::PBYTE)hIl2Cpp + FC75242D5FE0A706_A3C5A6E8183926C1__CTOR_OFFSET))(this, B6C1F58957DAAAF5, B05A85882D237674);
	}
};
