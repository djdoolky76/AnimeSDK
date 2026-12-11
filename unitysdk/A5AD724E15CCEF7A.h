#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define A5AD724E15CCEF7A__CCTOR_OFFSET UNITYSDK_OFFSET(0xA289860)

inline static constexpr unsigned int A5AD724E15CCEF7A_TypeDefinitionIndex = 24366;

struct alignas(4) A5AD724E15CCEF7A
{
	static ::A5AD724E15CCEF7A* StaticGet_BD0E925945BBA464()
	{
		return (::A5AD724E15CCEF7A*)Il2CppClass::FromTypeDefinitionIndex(A5AD724E15CCEF7A_TypeDefinitionIndex)->GetStaticField(0x72E2, 1);
	}
	static ::A5AD724E15CCEF7A* StaticGet_B7536E1A19F0475D()
	{
		return (::A5AD724E15CCEF7A*)Il2CppClass::FromTypeDefinitionIndex(A5AD724E15CCEF7A_TypeDefinitionIndex)->GetStaticField(0x72E4, 1);
	}
	::System::Boolean BD3666ABCEC991A8; // 0x10
	::System::Boolean A9A33087E4DF40AE; // 0x11

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5AD724E15CCEF7A__CCTOR_OFFSET))();
	}
};
