#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDECNHPAILE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KJNMGHKHFAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6E5430)

inline static constexpr unsigned int KJNMGHKHFAN_TypeDefinitionIndex = 86718;

struct alignas(8) KJNMGHKHFAN
{
	static ::KJNMGHKHFAN* StaticGet_LGFFHNGHHHN()
	{
		return (::KJNMGHKHFAN*)Il2CppClass::FromTypeDefinitionIndex(KJNMGHKHFAN_TypeDefinitionIndex)->GetStaticField(0x46C10);
	}
	::PDECNHPAILE EDLHIBBHHIK; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* BCEPDKEODDN; // 0x18
	::System::Single MCLPCEKIGOB; // 0x20
	::System::Single NJDHJNHINPA; // 0x24
	::System::Int32 CCJNIHLDDAJ; // 0x28
	::System::Int32 PLKMLBABNAH; // 0x2C
	::System::Int32 ACDJLBJAJEE; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJNMGHKHFAN__CCTOR_OFFSET))();
	}
};
