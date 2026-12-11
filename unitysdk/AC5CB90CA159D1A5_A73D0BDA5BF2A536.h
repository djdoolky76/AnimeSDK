#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AC5CB90CA159D1A5;
namespace UnityEngine { class GameObject; }

#define AC5CB90CA159D1A5_A73D0BDA5BF2A536_F3693DF903CD1F4D_OFFSET UNITYSDK_OFFSET(0xBB9B9E0)
#define AC5CB90CA159D1A5_A73D0BDA5BF2A536__CTOR_OFFSET UNITYSDK_OFFSET(0xBB9A1F0)

inline static constexpr unsigned int AC5CB90CA159D1A5_A73D0BDA5BF2A536_TypeDefinitionIndex = 10148;

class AC5CB90CA159D1A5_A73D0BDA5BF2A536 : public ::System::Object
{
public:
	::AC5CB90CA159D1A5* BC616BB28EA26010; // 0x10
	::System::Int32 A49D34EC4D431153; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A73D0BDA5BF2A536__CTOR_OFFSET))(this);
	}

	::System::Void F3693DF903CD1F4D(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_A73D0BDA5BF2A536_F3693DF903CD1F4D_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}
};
