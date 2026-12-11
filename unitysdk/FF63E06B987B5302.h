#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

#define FF63E06B987B5302__CTOR_OFFSET UNITYSDK_OFFSET(0xCE852A0)

inline static constexpr unsigned int FF63E06B987B5302_TypeDefinitionIndex = 16547;

struct alignas(4) FF63E06B987B5302
{
	::System::Boolean FE2F7E5E7B6A76EC; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::InteractionHandle F4B6F80C5BA7AE4C; // 0x14

	::System::Void _ctor(::System::Boolean E446BB2908DF0949, ::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + FF63E06B987B5302__CTOR_OFFSET))(this, E446BB2908DF0949, E60C781D5FF2FD9B);
	}
};
