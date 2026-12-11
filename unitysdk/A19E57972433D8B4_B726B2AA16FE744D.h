#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_B726B2AA16FE744D_ADA047C89110CA0A_OFFSET UNITYSDK_OFFSET(0xB1F0730)
#define A19E57972433D8B4_B726B2AA16FE744D__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EF9F0)

inline static constexpr unsigned int A19E57972433D8B4_B726B2AA16FE744D_TypeDefinitionIndex = 6665;

class A19E57972433D8B4_B726B2AA16FE744D : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity F1D9D99E84F4AAFD; // 0x10
	::System::UInt32 B5E838D11F7E6DA5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B726B2AA16FE744D__CTOR_OFFSET))(this);
	}

	::System::Boolean ADA047C89110CA0A(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B726B2AA16FE744D_ADA047C89110CA0A_OFFSET))(this, A4976DFCF4542F84);
	}
};
