#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_F0D9AAC3B99DF0CC_F81098C2FD45C7B3_OFFSET UNITYSDK_OFFSET(0xB1F0830)
#define A19E57972433D8B4_F0D9AAC3B99DF0CC__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EDB00)

inline static constexpr unsigned int A19E57972433D8B4_F0D9AAC3B99DF0CC_TypeDefinitionIndex = 6667;

class A19E57972433D8B4_F0D9AAC3B99DF0CC : public ::System::Object
{
public:
	::System::UInt32 B5E838D11F7E6DA5; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F0D9AAC3B99DF0CC__CTOR_OFFSET))(this);
	}

	::System::Boolean F81098C2FD45C7B3(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_F0D9AAC3B99DF0CC_F81098C2FD45C7B3_OFFSET))(this, A4976DFCF4542F84);
	}
};
