#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGFHMOOFIMB.h"
#include "unitysdk/System/ValueType.h"

#define JJAKGAFAINI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F271290)

inline static constexpr unsigned int JJAKGAFAINI_TypeDefinitionIndex = 97315;

struct alignas(4) JJAKGAFAINI
{
	static ::JJAKGAFAINI* StaticGet_CCEECIOJPNO()
	{
		return (::JJAKGAFAINI*)Il2CppClass::FromTypeDefinitionIndex(JJAKGAFAINI_TypeDefinitionIndex)->GetStaticField(0x16020);
	}
	::HGFHMOOFIMB ANHAOPEFFMP; // 0x10
	::System::Int32 BEMOKJHLGEP; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJAKGAFAINI__CCTOR_OFFSET))();
	}
};
