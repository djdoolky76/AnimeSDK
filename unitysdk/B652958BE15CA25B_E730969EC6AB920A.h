#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define B652958BE15CA25B_E730969EC6AB920A_FBF5DC8C0AA23833_OFFSET UNITYSDK_OFFSET(0xBE39720)
#define B652958BE15CA25B_E730969EC6AB920A__CTOR_OFFSET UNITYSDK_OFFSET(0xBE39710)

inline static constexpr unsigned int B652958BE15CA25B_E730969EC6AB920A_TypeDefinitionIndex = 10891;

class B652958BE15CA25B_E730969EC6AB920A : public ::System::Object
{
public:
	::System::Action_2<::System::UInt32, ::UnityEngine::GameObject*>* B08072B41A6CAD40; // 0x10
	::UnityEngine::Transform* EF161BAA3C9EB0E2; // 0x18
	::System::Func_1<::System::Boolean>* FF3E8745963AA191; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652958BE15CA25B_E730969EC6AB920A__CTOR_OFFSET))(this);
	}

	::System::Void FBF5DC8C0AA23833(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B652958BE15CA25B_E730969EC6AB920A_FBF5DC8C0AA23833_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, BE688BEEBC74A929);
	}
};
