#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_B75688CBF671DFD4_F7F84711ECA244DB_OFFSET UNITYSDK_OFFSET(0xB1F0650)
#define A19E57972433D8B4_B75688CBF671DFD4__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EFF50)

inline static constexpr unsigned int A19E57972433D8B4_B75688CBF671DFD4_TypeDefinitionIndex = 6663;

class A19E57972433D8B4_B75688CBF671DFD4 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity BA18D1E312A2A69E; // 0x10
	::System::UInt32 B5E838D11F7E6DA5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B75688CBF671DFD4__CTOR_OFFSET))(this);
	}

	::System::Boolean F7F84711ECA244DB(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_B75688CBF671DFD4_F7F84711ECA244DB_OFFSET))(this, A4976DFCF4542F84);
	}
};
