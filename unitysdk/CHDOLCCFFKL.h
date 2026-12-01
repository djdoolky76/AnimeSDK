#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CHDOLCCFFKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B598790)

inline static constexpr unsigned int CHDOLCCFFKL_TypeDefinitionIndex = 53470;

struct alignas(4) CHDOLCCFFKL
{
	static ::CHDOLCCFFKL* StaticGet_PAJFIBDFCFJ()
	{
		return (::CHDOLCCFFKL*)Il2CppClass::FromTypeDefinitionIndex(CHDOLCCFFKL_TypeDefinitionIndex)->GetStaticField(0x16520);
	}
	::System::Single ENHAGBINNFN; // 0x10
	::System::Boolean PODMONIGDFL; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHDOLCCFFKL__CCTOR_OFFSET))();
	}
};
