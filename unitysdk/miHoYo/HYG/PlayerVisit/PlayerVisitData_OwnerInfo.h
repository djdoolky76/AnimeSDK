#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldPlayerConnectStatus.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData_OwnerInfo_TypeDefinitionIndex = 2184;

	struct alignas(8) PlayerVisitData_OwnerInfo
	{
		::System::UInt64 WorldId; // 0x10
		::System::String* Name; // 0x18
		::Proto::WorldPlayerConnectStatus Status; // 0x20
		::System::UInt32 AvatarId; // 0x24
		::System::UInt32 CurAvatarId; // 0x28
	};
}
