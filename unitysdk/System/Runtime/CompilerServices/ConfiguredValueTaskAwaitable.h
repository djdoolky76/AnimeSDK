#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDVALUETASKAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x142C8360)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDVALUETASKAWAITABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x142C8370)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ConfiguredValueTaskAwaitable_TypeDefinitionIndex = 42726;

	struct alignas(4) ConfiguredValueTaskAwaitable
	{
		::System::Threading::Tasks::ValueTask _value; // 0x10

		/*
		::System::Void _ctor(::System::Threading::Tasks::ValueTask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::ValueTask))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDVALUETASKAWAITABLE__CTOR_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter GetAwaiter()
		{
			return ((::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CONFIGUREDVALUETASKAWAITABLE_GETAWAITER_OFFSET))(this);
		}
		*/
	};
}
