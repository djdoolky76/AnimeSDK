#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_F9CD876CE130EF17_F111CF05B48B0C7F_OFFSET UNITYSDK_OFFSET(0xB1F08F0)
#define A19E57972433D8B4_F9CD876CE130EF17__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EDF30)

inline static constexpr unsigned int A19E57972433D8B4_F9CD876CE130EF17_TypeDefinitionIndex = 6669;

class A19E57972433D8B4_F9CD876CE130EF17 : public ::System::Object
{
public:
	::System::UInt32 B5E838D11F7E6DA5; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F9CD876CE130EF17__CTOR_OFFSET))(this);
	}

	::System::Boolean F111CF05B48B0C7F(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F9CD876CE130EF17_F111CF05B48B0C7F_OFFSET))(this, A4976DFCF4542F84);
	}
};
