#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/NameValueSortedArray_1.h"
#include "unitysdk/NOFNEPMFOGE.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/Foundation/NativeMemoryRefEnumerator_1.h"

#define LGOKPEFICAG_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x6FEFA0)
#define LGOKPEFICAG_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x6FF140)
#define LGOKPEFICAG_NCBIGIJGOGJ_OFFSET UNITYSDK_OFFSET(0x6FEF70)
#define LGOKPEFICAG_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x466C00)
#define LGOKPEFICAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D2EBF0)
#define LGOKPEFICAG__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)

inline static constexpr unsigned int LGOKPEFICAG_TypeDefinitionIndex = 91540;

struct alignas(8) LGOKPEFICAG
{
	static ::LGOKPEFICAG* StaticGet_OHKEJAAEFID()
	{
		return (::LGOKPEFICAG*)Il2CppClass::FromTypeDefinitionIndex(LGOKPEFICAG_TypeDefinitionIndex)->GetStaticField(0xBCC0);
	}
	::Foundation::NameValueSortedArray_1<::NOFNEPMFOGE> DJOOLEHPFBD; // 0x10

	::System::Void _ctor(::Foundation::NameValueSortedArray_1<::NOFNEPMFOGE> AEDDAGFHMBC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NameValueSortedArray_1<::NOFNEPMFOGE>))((::PBYTE)hIl2Cpp + LGOKPEFICAG__CTOR_OFFSET))(this, AEDDAGFHMBC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGOKPEFICAG__CCTOR_OFFSET))();
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOKPEFICAG_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Boolean NCBIGIJGOGJ(::Foundation::Unreal::FName NEMKIJAJPDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + LGOKPEFICAG_NCBIGIJGOGJ_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Boolean EIFBDBMDMAJ(::Foundation::Unreal::FName HNKPIJBBEMN, ::NOFNEPMFOGE& FDACLANKDIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FName, ::NOFNEPMFOGE&))((::PBYTE)hIl2Cpp + LGOKPEFICAG_EIFBDBMDMAJ_OFFSET))(this, HNKPIJBBEMN, FDACLANKDIO);
	}

	::Foundation::NativeMemoryRefEnumerator_1<::NOFNEPMFOGE> IEPMNKNIKKE()
	{
		return ((::Foundation::NativeMemoryRefEnumerator_1<::NOFNEPMFOGE>(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOKPEFICAG_IEPMNKNIKKE_OFFSET))(this);
	}
};
