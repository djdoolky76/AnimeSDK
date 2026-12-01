#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LJDNEAJPHGB__CCTOR_OFFSET UNITYSDK_OFFSET(0x183D4360)

inline static constexpr unsigned int LJDNEAJPHGB_TypeDefinitionIndex = 81318;

struct alignas(8) LJDNEAJPHGB
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LJDNEAJPHGB_TypeDefinitionIndex)->GetStaticField(0x3D6D0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Single ENHAGBINNFN; // 0x18
	::System::Int32 EIHLHAHOKEK; // 0x1C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJDNEAJPHGB__CCTOR_OFFSET))();
	}
};
