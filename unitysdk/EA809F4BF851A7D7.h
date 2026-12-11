#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define EA809F4BF851A7D7__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAADDD0)

inline static constexpr unsigned int EA809F4BF851A7D7_TypeDefinitionIndex = 9832;

struct alignas(4) EA809F4BF851A7D7
{
	static ::EA809F4BF851A7D7* StaticGet_BD0E925945BBA464()
	{
		return (::EA809F4BF851A7D7*)Il2CppClass::FromTypeDefinitionIndex(EA809F4BF851A7D7_TypeDefinitionIndex)->GetStaticField(0x82C6, 1);
	}
	static ::EA809F4BF851A7D7* StaticGet_B7536E1A19F0475D()
	{
		return (::EA809F4BF851A7D7*)Il2CppClass::FromTypeDefinitionIndex(EA809F4BF851A7D7_TypeDefinitionIndex)->GetStaticField(0x82C8, 1);
	}
	::System::Boolean BD3666ABCEC991A8; // 0x10
	::System::Boolean A9A33087E4DF40AE; // 0x11

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA809F4BF851A7D7__CCTOR_OFFSET))();
	}
};
