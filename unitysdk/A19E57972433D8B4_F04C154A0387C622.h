#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_F04C154A0387C622_B7FA9549A48C4696_OFFSET UNITYSDK_OFFSET(0xB1F05E0)
#define A19E57972433D8B4_F04C154A0387C622__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EFCA0)

inline static constexpr unsigned int A19E57972433D8B4_F04C154A0387C622_TypeDefinitionIndex = 6662;

class A19E57972433D8B4_F04C154A0387C622 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity F1D9D99E84F4AAFD; // 0x10
	::System::UInt32 B5E838D11F7E6DA5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F04C154A0387C622__CTOR_OFFSET))(this);
	}

	::System::Boolean B7FA9549A48C4696(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F04C154A0387C622_B7FA9549A48C4696_OFFSET))(this, A4976DFCF4542F84);
	}
};
