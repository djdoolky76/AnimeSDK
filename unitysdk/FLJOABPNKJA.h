#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FLJOABPNKJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1987ED80)

inline static constexpr unsigned int FLJOABPNKJA_TypeDefinitionIndex = 46431;

struct alignas(8) FLJOABPNKJA
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FLJOABPNKJA_TypeDefinitionIndex)->GetStaticField(0x520F0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean CGHLIIOAOJG; // 0x18
	::System::Boolean KAADBLBFPFE; // 0x19

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLJOABPNKJA__CCTOR_OFFSET))();
	}
};
