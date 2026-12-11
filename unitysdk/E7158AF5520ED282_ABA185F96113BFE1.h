#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E7158AF5520ED282;
namespace UnityEngine { class GameObject; }

#define E7158AF5520ED282_ABA185F96113BFE1_E338A5A844DD5B22_OFFSET UNITYSDK_OFFSET(0xC1B7270)
#define E7158AF5520ED282_ABA185F96113BFE1__CTOR_OFFSET UNITYSDK_OFFSET(0xC1B7140)

inline static constexpr unsigned int E7158AF5520ED282_ABA185F96113BFE1_TypeDefinitionIndex = 11846;

class E7158AF5520ED282_ABA185F96113BFE1 : public ::System::Object
{
public:
	::E7158AF5520ED282* BC616BB28EA26010; // 0x10
	::System::UInt32 ECBB38FD90D66ED5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7158AF5520ED282_ABA185F96113BFE1__CTOR_OFFSET))(this);
	}

	::System::Void E338A5A844DD5B22(::UnityEngine::GameObject* BBC8FC5B6B92A012)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E7158AF5520ED282_ABA185F96113BFE1_E338A5A844DD5B22_OFFSET))(this, BBC8FC5B6B92A012);
	}
};
