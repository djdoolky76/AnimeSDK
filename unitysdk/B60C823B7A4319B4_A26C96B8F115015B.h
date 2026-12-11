#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B60C823B7A4319B4;
namespace System { class Action; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define B60C823B7A4319B4_A26C96B8F115015B_E6594E485133266C_OFFSET UNITYSDK_OFFSET(0x86D9BA0)
#define B60C823B7A4319B4_A26C96B8F115015B__CTOR_OFFSET UNITYSDK_OFFSET(0x86D9940)

inline static constexpr unsigned int B60C823B7A4319B4_A26C96B8F115015B_TypeDefinitionIndex = 2000;

class B60C823B7A4319B4_A26C96B8F115015B : public ::System::Object
{
public:
	::B60C823B7A4319B4* BC616BB28EA26010; // 0x10
	::System::Action* E9D9847C62D99D1C; // 0x18
	::UnityEngine::Transform* EF161BAA3C9EB0E2; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B60C823B7A4319B4_A26C96B8F115015B__CTOR_OFFSET))(this);
	}

	::System::Void E6594E485133266C(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + B60C823B7A4319B4_A26C96B8F115015B_E6594E485133266C_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F4EB4AC59F63464E);
	}
};
