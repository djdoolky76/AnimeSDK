#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KDCGAPBFIHB__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B85980)

inline static constexpr unsigned int KDCGAPBFIHB_TypeDefinitionIndex = 93242;

struct alignas(8) KDCGAPBFIHB
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KDCGAPBFIHB_TypeDefinitionIndex)->GetStaticField(0x482F0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean IFKLAMPDINK; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDCGAPBFIHB__CCTOR_OFFSET))();
	}
};
