#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define PLJFDPOBEDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E72870)

inline static constexpr unsigned int PLJFDPOBEDO_TypeDefinitionIndex = 70621;

struct alignas(8) PLJFDPOBEDO
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PLJFDPOBEDO_TypeDefinitionIndex)->GetStaticField(0x38B30);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Single PAENCMCILDG; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLJFDPOBEDO__CCTOR_OFFSET))();
	}
};
