#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FBIGMPPJCLA__CCTOR_OFFSET UNITYSDK_OFFSET(0x16C9A990)
#define FBIGMPPJCLA__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int FBIGMPPJCLA_TypeDefinitionIndex = 46530;

struct alignas(4) FBIGMPPJCLA
{
	static ::FBIGMPPJCLA* StaticGet_LAPNOKGJOMM()
	{
		return (::FBIGMPPJCLA*)Il2CppClass::FromTypeDefinitionIndex(FBIGMPPJCLA_TypeDefinitionIndex)->GetStaticField(0x15B10);
	}
	::System::Int32 JGEPCIMLLKM; // 0x10

	::System::Void _ctor(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBIGMPPJCLA__CTOR_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBIGMPPJCLA__CCTOR_OFFSET))();
	}
};
