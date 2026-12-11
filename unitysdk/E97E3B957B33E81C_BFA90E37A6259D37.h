#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E97E3B957B33E81C;
namespace System { class Action; }
namespace miHoYo::HYG { class NPCSphereLand; }
namespace miHoYo::HYG { class SharedPrefabData; }

#define E97E3B957B33E81C_BFA90E37A6259D37_B71313C92370E5CE_OFFSET UNITYSDK_OFFSET(0xD47CAA0)
#define E97E3B957B33E81C_BFA90E37A6259D37__CTOR_OFFSET UNITYSDK_OFFSET(0xD47B4B0)

inline static constexpr unsigned int E97E3B957B33E81C_BFA90E37A6259D37_TypeDefinitionIndex = 18594;

class E97E3B957B33E81C_BFA90E37A6259D37 : public ::System::Object
{
public:
	::System::Action* BED886C7D942CAAE; // 0x10
	::E97E3B957B33E81C* BC616BB28EA26010; // 0x18
	::miHoYo::HYG::NPCSphereLand* B4E46E237BCF5C69; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_BFA90E37A6259D37__CTOR_OFFSET))(this);
	}

	::System::Void B71313C92370E5CE(::miHoYo::HYG::SharedPrefabData* B138A2620168F522)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SharedPrefabData*))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_BFA90E37A6259D37_B71313C92370E5CE_OFFSET))(this, B138A2620168F522);
	}
};
