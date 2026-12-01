#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIPGLPBHOCM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x8A3B70)
#define MIPGLPBHOCM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8A3B00)
#define MIPGLPBHOCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9FE350)

inline static constexpr unsigned int MIPGLPBHOCM_TypeDefinitionIndex = 46550;

struct alignas(4) MIPGLPBHOCM
{
	static ::MIPGLPBHOCM* StaticGet_ENHAGBINNFN()
	{
		return (::MIPGLPBHOCM*)Il2CppClass::FromTypeDefinitionIndex(MIPGLPBHOCM_TypeDefinitionIndex)->GetStaticField(0xD3E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIPGLPBHOCM__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPGLPBHOCM_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPGLPBHOCM_BAFJFFOCDAC_OFFSET))(this);
	}
};
