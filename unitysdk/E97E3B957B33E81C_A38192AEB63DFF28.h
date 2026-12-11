#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG { class SharedPrefabData; }

#define E97E3B957B33E81C_A38192AEB63DFF28_B7E2A59F7B0A78FE_OFFSET UNITYSDK_OFFSET(0xD47CA20)
#define E97E3B957B33E81C_A38192AEB63DFF28__CTOR_OFFSET UNITYSDK_OFFSET(0xD47B240)

inline static constexpr unsigned int E97E3B957B33E81C_A38192AEB63DFF28_TypeDefinitionIndex = 18592;

class E97E3B957B33E81C_A38192AEB63DFF28 : public ::System::Object
{
public:
	::System::Action* AC076349D84DE1D2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_A38192AEB63DFF28__CTOR_OFFSET))(this);
	}

	::System::Void B7E2A59F7B0A78FE(::miHoYo::HYG::SharedPrefabData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SharedPrefabData*))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_A38192AEB63DFF28_B7E2A59F7B0A78FE_OFFSET))(this, AB86B43DFE29D347);
	}
};
