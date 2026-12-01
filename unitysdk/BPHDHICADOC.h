#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BPHDHICADOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x16793CF0)

inline static constexpr unsigned int BPHDHICADOC_TypeDefinitionIndex = 42091;

struct alignas(8) BPHDHICADOC
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BPHDHICADOC_TypeDefinitionIndex)->GetStaticField(0x4EE90);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean ONNPPCAJOAM; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPHDHICADOC__CCTOR_OFFSET))();
	}
};
