#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class GameObject; }

#define AE3ED4A472AD1803_A81B855FB6DCF493_EB260C0C2A0C5059_OFFSET UNITYSDK_OFFSET(0xD082AA0)
#define AE3ED4A472AD1803_A81B855FB6DCF493__CTOR_OFFSET UNITYSDK_OFFSET(0xD081DE0)

inline static constexpr unsigned int AE3ED4A472AD1803_A81B855FB6DCF493_TypeDefinitionIndex = 17117;

class AE3ED4A472AD1803_A81B855FB6DCF493 : public ::System::Object
{
public:
	::System::String* A939688FFB8D9627; // 0x10
	::System::Action_3<::UnityEngine::GameObject*, ::System::UInt32, ::System::UInt32>* AC076349D84DE1D2; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE3ED4A472AD1803_A81B855FB6DCF493__CTOR_OFFSET))(this);
	}

	::System::Void EB260C0C2A0C5059(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE3ED4A472AD1803_A81B855FB6DCF493_EB260C0C2A0C5059_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, BE688BEEBC74A929);
	}
};
