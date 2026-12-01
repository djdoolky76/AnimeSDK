#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PBHFEFHMCAC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D910)
#define PBHFEFHMCAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x131059B0)
#define PBHFEFHMCAC__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int PBHFEFHMCAC_TypeDefinitionIndex = 70042;

struct alignas(4) PBHFEFHMCAC
{
	static ::PBHFEFHMCAC* StaticGet_LAPNOKGJOMM()
	{
		return (::PBHFEFHMCAC*)Il2CppClass::FromTypeDefinitionIndex(PBHFEFHMCAC_TypeDefinitionIndex)->GetStaticField(0xF680);
	}
	::System::Int32 JGEPCIMLLKM; // 0x10

	::System::Void _ctor(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBHFEFHMCAC__CTOR_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBHFEFHMCAC__CCTOR_OFFSET))();
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHFEFHMCAC_JGJAKAFHLCD_OFFSET))(this);
	}
};
