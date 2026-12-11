#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FF68F5FCFD0E2F71_E3570293F697A418;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FF68F5FCFD0E2F71_AC92222F1F79EE6D_B690DECA4E42589D_OFFSET UNITYSDK_OFFSET(0x85E5850)
#define FF68F5FCFD0E2F71_AC92222F1F79EE6D__CTOR_OFFSET UNITYSDK_OFFSET(0x85E5540)

inline static constexpr unsigned int FF68F5FCFD0E2F71_AC92222F1F79EE6D_TypeDefinitionIndex = 173;

class FF68F5FCFD0E2F71_AC92222F1F79EE6D : public ::System::Object
{
public:
	::UnityEngine::Transform* EF161BAA3C9EB0E2; // 0x10
	::FF68F5FCFD0E2F71_E3570293F697A418* E60C781D5FF2FD9B; // 0x18
	::UnityEngine::Vector3 EE73A1F7CF4E4506; // 0x20
	::UnityEngine::Vector3 BC2CFC4EF5E5DB0C; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF68F5FCFD0E2F71_AC92222F1F79EE6D__CTOR_OFFSET))(this);
	}

	::System::Void B690DECA4E42589D(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 F2CBFF04A84B2173, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FF68F5FCFD0E2F71_AC92222F1F79EE6D_B690DECA4E42589D_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, F2CBFF04A84B2173, BE688BEEBC74A929);
	}
};
