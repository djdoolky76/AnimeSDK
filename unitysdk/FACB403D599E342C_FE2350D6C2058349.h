#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FACB403D599E342C_AF64C52EA0E75FF3;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define FACB403D599E342C_FE2350D6C2058349_B5A9A07BDBA466CB_OFFSET UNITYSDK_OFFSET(0xD0DB6F0)
#define FACB403D599E342C_FE2350D6C2058349__CTOR_OFFSET UNITYSDK_OFFSET(0xD0D9250)

inline static constexpr unsigned int FACB403D599E342C_FE2350D6C2058349_TypeDefinitionIndex = 17245;

class FACB403D599E342C_FE2350D6C2058349 : public ::System::Object
{
public:
	::FACB403D599E342C_AF64C52EA0E75FF3* E9A0623BF57EBCD1; // 0x10
	::System::String* F3750C4E81B54C2E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_FE2350D6C2058349__CTOR_OFFSET))(this);
	}

	::System::Void B5A9A07BDBA466CB(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 F2CBFF04A84B2173, ::UnityEngine::GameObject* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FACB403D599E342C_FE2350D6C2058349_B5A9A07BDBA466CB_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, F2CBFF04A84B2173, F01894C7D94557FD);
	}
};
