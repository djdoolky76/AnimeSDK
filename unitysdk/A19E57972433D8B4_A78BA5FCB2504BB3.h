#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_A78BA5FCB2504BB3_B0F2F7430F3B6A3B_OFFSET UNITYSDK_OFFSET(0xB1F0500)
#define A19E57972433D8B4_A78BA5FCB2504BB3__CTOR_OFFSET UNITYSDK_OFFSET(0xB1ED840)

inline static constexpr unsigned int A19E57972433D8B4_A78BA5FCB2504BB3_TypeDefinitionIndex = 6660;

class A19E57972433D8B4_A78BA5FCB2504BB3 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity F93C8F0E3B96964F; // 0x10
	::System::UInt32 B5E838D11F7E6DA5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A78BA5FCB2504BB3__CTOR_OFFSET))(this);
	}

	::System::Boolean B0F2F7430F3B6A3B(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_A78BA5FCB2504BB3_B0F2F7430F3B6A3B_OFFSET))(this, A4976DFCF4542F84);
	}
};
