#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define A139CA1AFD4C30F4__CCTOR_OFFSET UNITYSDK_OFFSET(0xAAAEAB0)

inline static constexpr unsigned int A139CA1AFD4C30F4_TypeDefinitionIndex = 4022;

struct alignas(4) A139CA1AFD4C30F4
{
	static ::A139CA1AFD4C30F4* StaticGet_BD0E925945BBA464()
	{
		return (::A139CA1AFD4C30F4*)Il2CppClass::FromTypeDefinitionIndex(A139CA1AFD4C30F4_TypeDefinitionIndex)->GetStaticField(0x7948, 1);
	}
	static ::A139CA1AFD4C30F4* StaticGet_B7536E1A19F0475D()
	{
		return (::A139CA1AFD4C30F4*)Il2CppClass::FromTypeDefinitionIndex(A139CA1AFD4C30F4_TypeDefinitionIndex)->GetStaticField(0x794A, 1);
	}
	::System::Boolean BD3666ABCEC991A8; // 0x10
	::System::Boolean A9A33087E4DF40AE; // 0x11

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A139CA1AFD4C30F4__CCTOR_OFFSET))();
	}
};
