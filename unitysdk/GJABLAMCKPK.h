#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GJABLAMCKPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x130142B0)

inline static constexpr unsigned int GJABLAMCKPK_TypeDefinitionIndex = 50854;

struct alignas(8) GJABLAMCKPK
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GJABLAMCKPK_TypeDefinitionIndex)->GetStaticField(0x3A900);
	}
	::System::Int32 GEAPEBEGHDA; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* BGMJBPILAPC; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJABLAMCKPK__CCTOR_OFFSET))();
	}
};
