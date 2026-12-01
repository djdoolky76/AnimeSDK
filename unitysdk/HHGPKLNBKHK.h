#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HHGPKLNBKHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14625CF0)
#define HHGPKLNBKHK__CTOR_OFFSET UNITYSDK_OFFSET(0x7ACDC0)

inline static constexpr unsigned int HHGPKLNBKHK_TypeDefinitionIndex = 89815;

struct alignas(4) HHGPKLNBKHK
{
	static ::HHGPKLNBKHK* StaticGet_LAPNOKGJOMM()
	{
		return (::HHGPKLNBKHK*)Il2CppClass::FromTypeDefinitionIndex(HHGPKLNBKHK_TypeDefinitionIndex)->GetStaticField(0x133D0);
	}
	::System::UInt32 JGEPCIMLLKM; // 0x10
	::System::Boolean LMIJMODGMAJ; // 0x14

	::System::Void _ctor(::System::UInt32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HHGPKLNBKHK__CTOR_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHGPKLNBKHK__CCTOR_OFFSET))();
	}
};
