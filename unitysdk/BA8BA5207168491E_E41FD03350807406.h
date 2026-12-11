#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BA8BA5207168491E;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define BA8BA5207168491E_E41FD03350807406_B1E1DEA48485A09A_OFFSET UNITYSDK_OFFSET(0xB7C8E60)
#define BA8BA5207168491E_E41FD03350807406__CTOR_OFFSET UNITYSDK_OFFSET(0xB7C75E0)

inline static constexpr unsigned int BA8BA5207168491E_E41FD03350807406_TypeDefinitionIndex = 8873;

class BA8BA5207168491E_E41FD03350807406 : public ::System::Object
{
public:
	::System::String* F0AEDE923F33A101; // 0x10
	::BA8BA5207168491E* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA8BA5207168491E_E41FD03350807406__CTOR_OFFSET))(this);
	}

	::System::Void B1E1DEA48485A09A(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BA8BA5207168491E_E41FD03350807406_B1E1DEA48485A09A_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}
};
