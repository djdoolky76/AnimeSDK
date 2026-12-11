#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E97E3B957B33E81C;
namespace System { class Action; }
namespace System { class String; }
namespace miHoYo::HYG { class SharedPrefabData; }

#define E97E3B957B33E81C_EFEC3A1D94D27C08_F91678056D009753_OFFSET UNITYSDK_OFFSET(0xD47CA40)
#define E97E3B957B33E81C_EFEC3A1D94D27C08__CTOR_OFFSET UNITYSDK_OFFSET(0xD47AC30)

inline static constexpr unsigned int E97E3B957B33E81C_EFEC3A1D94D27C08_TypeDefinitionIndex = 18593;

class E97E3B957B33E81C_EFEC3A1D94D27C08 : public ::System::Object
{
public:
	::E97E3B957B33E81C* BC616BB28EA26010; // 0x10
	::System::Action* B14657CECD5DC7FF; // 0x18
	::System::String* AC144F84C54C6352; // 0x20
	::System::Int32 E109744889DEDE7C; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_EFEC3A1D94D27C08__CTOR_OFFSET))(this);
	}

	::System::Void F91678056D009753(::miHoYo::HYG::SharedPrefabData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SharedPrefabData*))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_EFEC3A1D94D27C08_F91678056D009753_OFFSET))(this, AB86B43DFE29D347);
	}
};
