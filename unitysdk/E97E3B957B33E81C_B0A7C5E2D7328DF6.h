#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E97E3B957B33E81C;
namespace System { class Action; }
namespace miHoYo::HYG { class NPCSphereLand; }
namespace miHoYo::HYG { class SharedPrefabData; }

#define E97E3B957B33E81C_B0A7C5E2D7328DF6_A3772DA140D9D750_OFFSET UNITYSDK_OFFSET(0xD47CBC0)
#define E97E3B957B33E81C_B0A7C5E2D7328DF6__CTOR_OFFSET UNITYSDK_OFFSET(0xD478130)

inline static constexpr unsigned int E97E3B957B33E81C_B0A7C5E2D7328DF6_TypeDefinitionIndex = 18595;

class E97E3B957B33E81C_B0A7C5E2D7328DF6 : public ::System::Object
{
public:
	::System::Action* BED886C7D942CAAE; // 0x10
	::E97E3B957B33E81C* BC616BB28EA26010; // 0x18
	::miHoYo::HYG::SharedPrefabData* B138A2620168F522; // 0x20
	::miHoYo::HYG::NPCSphereLand* B4E46E237BCF5C69; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_B0A7C5E2D7328DF6__CTOR_OFFSET))(this);
	}

	::System::Void A3772DA140D9D750()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_B0A7C5E2D7328DF6_A3772DA140D9D750_OFFSET))(this);
	}
};
