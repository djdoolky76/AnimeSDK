#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/RuntimeGPtrArrayHandle.h"
#include "unitysdk/System/ValueType.h"

#define MONO_SAFEGPTRARRAYHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x142C6350)
#define MONO_SAFEGPTRARRAYHANDLE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x142C63D0)
#define MONO_SAFEGPTRARRAYHANDLE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x142C63B0)
#define MONO_SAFEGPTRARRAYHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x142C63A0)

namespace Mono
{
	inline static constexpr unsigned int SafeGPtrArrayHandle_TypeDefinitionIndex = 42721;

	struct alignas(4) SafeGPtrArrayHandle
	{
		::Mono::RuntimeGPtrArrayHandle handle; // 0x10

		::System::Void _ctor(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_SAFEGPTRARRAYHANDLE__CTOR_OFFSET))(this, B1A3E144B1059284);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SAFEGPTRARRAYHANDLE_DISPOSE_OFFSET))(this);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SAFEGPTRARRAYHANDLE_GET_LENGTH_OFFSET))(this);
		}

		::System::IntPtr get_Item(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SAFEGPTRARRAYHANDLE_GET_ITEM_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
