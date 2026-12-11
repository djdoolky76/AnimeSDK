#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B60C823B7A4319B4;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }

#define B60C823B7A4319B4_AAEEC35955822C74_F0AE3158E7692FFD_OFFSET UNITYSDK_OFFSET(0x86DA010)
#define B60C823B7A4319B4_AAEEC35955822C74__CTOR_OFFSET UNITYSDK_OFFSET(0x86D7EE0)

inline static constexpr unsigned int B60C823B7A4319B4_AAEEC35955822C74_TypeDefinitionIndex = 2001;

class B60C823B7A4319B4_AAEEC35955822C74 : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::UnityEngine::GameObject*>* E9D9847C62D99D1C; // 0x10
	::B60C823B7A4319B4* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B60C823B7A4319B4_AAEEC35955822C74__CTOR_OFFSET))(this);
	}

	::System::Void F0AE3158E7692FFD(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B60C823B7A4319B4_AAEEC35955822C74_F0AE3158E7692FFD_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}
};
