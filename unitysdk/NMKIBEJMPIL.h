#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NMKIBEJMPIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x107E1550)

inline static constexpr unsigned int NMKIBEJMPIL_TypeDefinitionIndex = 79634;

struct alignas(8) NMKIBEJMPIL
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NMKIBEJMPIL_TypeDefinitionIndex)->GetStaticField(0x3FBF0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Int32 AAOOCFLDLLC; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMKIBEJMPIL__CCTOR_OFFSET))();
	}
};
