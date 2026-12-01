#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OOCKMOMBOJE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x88D280)
#define OOCKMOMBOJE_JCMGGACGMNM_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define OOCKMOMBOJE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5CE290)
#define OOCKMOMBOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int OOCKMOMBOJE_TypeDefinitionIndex = 62492;

struct alignas(4) OOCKMOMBOJE
{
	static ::OOCKMOMBOJE* StaticGet_HCEHGMLFIBD()
	{
		return (::OOCKMOMBOJE*)Il2CppClass::FromTypeDefinitionIndex(OOCKMOMBOJE_TypeDefinitionIndex)->GetStaticField(0x10350);
	}
	::System::Int32 AJPAHLEHCCG; // 0x10

	::System::Void _ctor(::System::Int32 FJJOEMGLAAH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOCKMOMBOJE__CTOR_OFFSET))(this, FJJOEMGLAAH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOCKMOMBOJE__CCTOR_OFFSET))();
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCKMOMBOJE_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Int32 JCMGGACGMNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCKMOMBOJE_JCMGGACGMNM_OFFSET))(this);
	}
};
