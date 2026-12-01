#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KBNPEBFDAJH__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E54920)

inline static constexpr unsigned int KBNPEBFDAJH_TypeDefinitionIndex = 80530;

struct alignas(8) KBNPEBFDAJH
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KBNPEBFDAJH_TypeDefinitionIndex)->GetStaticField(0x51570);
	}
	::System::String* BGMJBPILAPC; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBNPEBFDAJH__CCTOR_OFFSET))();
	}
};
