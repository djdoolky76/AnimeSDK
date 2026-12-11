#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_E8A99711185165F1_BAD2CC860CA35413_OFFSET UNITYSDK_OFFSET(0xB1F07A0)
#define A19E57972433D8B4_E8A99711185165F1__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EA2D0)

inline static constexpr unsigned int A19E57972433D8B4_E8A99711185165F1_TypeDefinitionIndex = 6666;

class A19E57972433D8B4_E8A99711185165F1 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity A001BA318BE6185C; // 0x10
	::System::UInt32 B5E838D11F7E6DA5; // 0x20
	::System::UInt32 E84944B99F268FA7; // 0x24
	::System::Single AD4685B9D31C01D3; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E8A99711185165F1__CTOR_OFFSET))(this);
	}

	::System::Boolean BAD2CC860CA35413(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E8A99711185165F1_BAD2CC860CA35413_OFFSET))(this, A4976DFCF4542F84);
	}
};
