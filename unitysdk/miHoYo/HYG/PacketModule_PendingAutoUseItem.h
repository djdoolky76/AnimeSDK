#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerBagManagerType.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_PACKETMODULE_PENDINGAUTOUSEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x8779020)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketModule_PendingAutoUseItem_TypeDefinitionIndex = 19212;

	struct alignas(4) PacketModule_PendingAutoUseItem
	{
		::System::UInt64 Guid; // 0x10
		::System::UInt32 Count; // 0x18
		::Proto::PlayerBagManagerType ManagerType; // 0x1C

		::System::Void _ctor(::System::UInt64 FACD45542242DFC4, ::System::UInt32 A8641AFB2F850245, ::Proto::PlayerBagManagerType F29A24B6E4A04E37)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::Proto::PlayerBagManagerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETMODULE_PENDINGAUTOUSEITEM__CTOR_OFFSET))(this, FACD45542242DFC4, A8641AFB2F850245, F29A24B6E4A04E37);
		}
	};
}
