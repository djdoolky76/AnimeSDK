#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJBFCJAMLKA.h"
#include "unitysdk/Foundation/ReadOnlyNativeMemoryRefEnumerator_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"

#define EFECLHCENOA_ALOJNJOLGNN_IEAOAOEJKBP_OFFSET UNITYSDK_OFFSET(0x7F6B20)
#define EFECLHCENOA_ALOJNJOLGNN_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x7F6B10)
#define EFECLHCENOA_ALOJNJOLGNN__CTOR_OFFSET UNITYSDK_OFFSET(0x397E00)

inline static constexpr unsigned int EFECLHCENOA_ALOJNJOLGNN_TypeDefinitionIndex = 79933;

struct alignas(8) EFECLHCENOA_ALOJNJOLGNN
{
	::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::EJBFCJAMLKA> FGIBJFEBKCL; // 0x10

	::System::Void _ctor(::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::EJBFCJAMLKA> DLHGLHNOCPD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::EJBFCJAMLKA>))((::PBYTE)hIl2Cpp + EFECLHCENOA_ALOJNJOLGNN__CTOR_OFFSET))(this, DLHGLHNOCPD);
	}

	::Foundation::Unreal::FTransform3D& JGOBHCLADOL()
	{
		return ((::Foundation::Unreal::FTransform3D&(*)(::PVOID))((::PBYTE)hIl2Cpp + EFECLHCENOA_ALOJNJOLGNN_JGOBHCLADOL_OFFSET))(this);
	}

	::System::Boolean IEAOAOEJKBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFECLHCENOA_ALOJNJOLGNN_IEAOAOEJKBP_OFFSET))(this);
	}
};
