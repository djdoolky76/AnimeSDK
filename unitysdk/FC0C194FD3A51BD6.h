#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/ActorPlacementRejectReason.h"

#define FC0C194FD3A51BD6__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6F230)

inline static constexpr unsigned int FC0C194FD3A51BD6_TypeDefinitionIndex = 21585;

struct alignas(4) FC0C194FD3A51BD6
{
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x10
	::System::Boolean F26225C3257CCED7; // 0x1C
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::ActorPlacementRejectReason ABF0A19B81CAB3C5; // 0x20
	::System::Boolean B6FADE0469179F3B; // 0x24
	::System::Byte _padding1[0x3];
	::System::Single ECDE50326440326A; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Boolean F26225C3257CCED7, ::miHoYo::HYG::Entities::ActorPlacementRejectReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::miHoYo::HYG::Entities::ActorPlacementRejectReason))((::PBYTE)hIl2Cpp + FC0C194FD3A51BD6__CTOR_OFFSET))(this, E9B0D312D0999C8E, F26225C3257CCED7, ABF0A19B81CAB3C5);
	}
};
