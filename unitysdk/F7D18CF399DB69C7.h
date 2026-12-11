#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define F7D18CF399DB69C7__CCTOR_OFFSET UNITYSDK_OFFSET(0xADA38E0)

inline static constexpr unsigned int F7D18CF399DB69C7_TypeDefinitionIndex = 5155;

struct alignas(4) F7D18CF399DB69C7
{
	static ::F7D18CF399DB69C7* StaticGet_B7536E1A19F0475D()
	{
		return (::F7D18CF399DB69C7*)Il2CppClass::FromTypeDefinitionIndex(F7D18CF399DB69C7_TypeDefinitionIndex)->GetStaticField(0x7AB5, 1);
	}
	static ::F7D18CF399DB69C7* StaticGet_BD0E925945BBA464()
	{
		return (::F7D18CF399DB69C7*)Il2CppClass::FromTypeDefinitionIndex(F7D18CF399DB69C7_TypeDefinitionIndex)->GetStaticField(0x7AB6, 1);
	}
	::System::Boolean BD3666ABCEC991A8; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F7D18CF399DB69C7__CCTOR_OFFSET))();
	}
};
