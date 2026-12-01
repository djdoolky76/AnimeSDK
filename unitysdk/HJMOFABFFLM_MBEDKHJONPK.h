#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJBFCJAMLKA.h"
#include "unitysdk/Foundation/NativeMemoryRefEnumerator_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"

#define HJMOFABFFLM_MBEDKHJONPK_IEAOAOEJKBP_OFFSET UNITYSDK_OFFSET(0x6CFD30)
#define HJMOFABFFLM_MBEDKHJONPK_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x5B76C0)
#define HJMOFABFFLM_MBEDKHJONPK__CTOR_OFFSET UNITYSDK_OFFSET(0x397E00)

inline static constexpr unsigned int HJMOFABFFLM_MBEDKHJONPK_TypeDefinitionIndex = 94322;

struct alignas(8) HJMOFABFFLM_MBEDKHJONPK
{
	::Foundation::NativeMemoryRefEnumerator_1<::EJBFCJAMLKA> FGIBJFEBKCL; // 0x10

	::System::Void _ctor(::Foundation::NativeMemoryRefEnumerator_1<::EJBFCJAMLKA> DLHGLHNOCPD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeMemoryRefEnumerator_1<::EJBFCJAMLKA>))((::PBYTE)hIl2Cpp + HJMOFABFFLM_MBEDKHJONPK__CTOR_OFFSET))(this, DLHGLHNOCPD);
	}

	::System::Boolean IEAOAOEJKBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMOFABFFLM_MBEDKHJONPK_IEAOAOEJKBP_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform3D& JGOBHCLADOL()
	{
		return ((::Foundation::Unreal::FTransform3D&(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMOFABFFLM_MBEDKHJONPK_JGOBHCLADOL_OFFSET))(this);
	}
};
