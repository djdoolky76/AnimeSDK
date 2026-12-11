#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_F57929A6217F5A9D_EB6F956A0AE1F8DB_OFFSET UNITYSDK_OFFSET(0xB1F0890)
#define A19E57972433D8B4_F57929A6217F5A9D__CTOR_OFFSET UNITYSDK_OFFSET(0xB1ED230)

inline static constexpr unsigned int A19E57972433D8B4_F57929A6217F5A9D_TypeDefinitionIndex = 6668;

class A19E57972433D8B4_F57929A6217F5A9D : public ::System::Object
{
public:
	::System::UInt32 B5E838D11F7E6DA5; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F57929A6217F5A9D__CTOR_OFFSET))(this);
	}

	::System::Boolean EB6F956A0AE1F8DB(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F57929A6217F5A9D_EB6F956A0AE1F8DB_OFFSET))(this, A4976DFCF4542F84);
	}
};
