#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_E2B362E47D1ADE5B_FDAE31036A3DC771_OFFSET UNITYSDK_OFFSET(0xB1F0570)
#define A19E57972433D8B4_E2B362E47D1ADE5B__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EEF20)

inline static constexpr unsigned int A19E57972433D8B4_E2B362E47D1ADE5B_TypeDefinitionIndex = 6661;

class A19E57972433D8B4_E2B362E47D1ADE5B : public ::System::Object
{
public:
	::System::UInt32 B5E838D11F7E6DA5; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F93C8F0E3B96964F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E2B362E47D1ADE5B__CTOR_OFFSET))(this);
	}

	::System::Boolean FDAE31036A3DC771(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E2B362E47D1ADE5B_FDAE31036A3DC771_OFFSET))(this, A4976DFCF4542F84);
	}
};
