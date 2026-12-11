#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define A19E57972433D8B4_BE621303E467173F_E0B39A34D5194B61_OFFSET UNITYSDK_OFFSET(0xB1F06C0)
#define A19E57972433D8B4_BE621303E467173F__CTOR_OFFSET UNITYSDK_OFFSET(0xB1F0340)

inline static constexpr unsigned int A19E57972433D8B4_BE621303E467173F_TypeDefinitionIndex = 6664;

class A19E57972433D8B4_BE621303E467173F : public ::System::Object
{
public:
	::System::UInt32 B5E838D11F7E6DA5; // 0x10
	::System::UInt32 B5AA197C3C66E238; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_BE621303E467173F__CTOR_OFFSET))(this);
	}

	::System::Boolean E0B39A34D5194B61(::miHoYo::HYG::AI::NpcSpecialTopicKey A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcSpecialTopicKey))((::PBYTE)hIl2Cpp + A19E57972433D8B4_BE621303E467173F_E0B39A34D5194B61_OFFSET))(this, A4976DFCF4542F84);
	}
};
