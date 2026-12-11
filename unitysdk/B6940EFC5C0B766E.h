#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowBackend.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

#define B6940EFC5C0B766E_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xCA36610)

inline static constexpr unsigned int B6940EFC5C0B766E_TypeDefinitionIndex = 15282;

struct alignas(4) B6940EFC5C0B766E
{
	::miHoYo::HYG::Entities::PlayerFollowBackend F5BA191707AA938F; // 0x10
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA; // 0x11
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind AB20480434C347EC; // 0x12
	::miHoYo::HYG::Entities::PlayerFollowRole E6755F0E65D2BC53; // 0x13
	::miHoYo::HYG::Entities::PlayerFollowRole F2E60D63268E65F0; // 0x14
	::System::Int32 A1099AB6BD192FB2; // 0x18
	::System::Int32 FD4F0797F0B5B788; // 0x1C
	::System::Boolean E832FC06B278C9BE; // 0x20

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B6940EFC5C0B766E_B0DDC209E47F2264_OFFSET))(this);
	}
};
