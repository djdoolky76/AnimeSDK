#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/WorldEntityConfigLookupFailure.h"

#define AE9BF5315742AD0D__CTOR_OFFSET UNITYSDK_OFFSET(0xB33FD30)

inline static constexpr unsigned int AE9BF5315742AD0D_TypeDefinitionIndex = 7195;

struct alignas(4) AE9BF5315742AD0D
{
	::miHoYo::HYG::WorldEdit::WorldEntityConfigLookupFailure AA5B02239DDB41C5; // 0x10
	::System::Boolean F7953AA608370C74; // 0x14
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2Int B96D7173E9E8DE9A; // 0x18
	::UnityEngine::Vector2Int B35B53EDFF02216E; // 0x20
	::System::Boolean F0369A1B1AA0AA55; // 0x28

	::System::Void _ctor(::miHoYo::HYG::WorldEdit::WorldEntityConfigLookupFailure AA5B02239DDB41C5, ::System::Boolean F7953AA608370C74, ::UnityEngine::Vector2Int B96D7173E9E8DE9A, ::UnityEngine::Vector2Int B35B53EDFF02216E, ::System::Boolean F0369A1B1AA0AA55)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::WorldEdit::WorldEntityConfigLookupFailure, ::System::Boolean, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + AE9BF5315742AD0D__CTOR_OFFSET))(this, AA5B02239DDB41C5, F7953AA608370C74, B96D7173E9E8DE9A, B35B53EDFF02216E, F0369A1B1AA0AA55);
	}
};
