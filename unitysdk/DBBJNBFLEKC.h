#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DBBJNBFLEKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x81A410)
#define DBBJNBFLEKC_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x16F763B0)
#define DBBJNBFLEKC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x77D090)
#define DBBJNBFLEKC__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int DBBJNBFLEKC_TypeDefinitionIndex = 96176;

struct alignas(4) DBBJNBFLEKC
{
	static ::System::Int32* StaticGet_DKNDCKFDFIP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DBBJNBFLEKC_TypeDefinitionIndex)->GetStaticField(0x13230);
	}
	::System::Int32 HIEFBLJIGBM; // 0x10

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBBJNBFLEKC__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBJNBFLEKC_DISPOSE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBJNBFLEKC_JGJAKAFHLCD_OFFSET))(this);
	}

	/*
	static ::DBBJNBFLEKC FCMCFAJKCED()
	{
		return ((::DBBJNBFLEKC(*)())((::PBYTE)hIl2Cpp + DBBJNBFLEKC_FCMCFAJKCED_OFFSET))();
	}
	*/
};
