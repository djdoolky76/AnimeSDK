#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/SafeHandle.h"

#define MONO_BTLS_MONOBTLSOBJECT_MONOBTLSHANDLE_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x146099B0)
#define MONO_BTLS_MONOBTLSOBJECT_MONOBTLSHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14609980)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsObject_MonoBtlsHandle_TypeDefinitionIndex = 49581;

	class MonoBtlsObject_MonoBtlsHandle : public ::System::Runtime::InteropServices::SafeHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B, ::System::Boolean E3F51D99A663BC7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_MONOBTLSHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B, E3F51D99A663BC7B);
		}

		::System::Boolean get_IsInvalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSOBJECT_MONOBTLSHANDLE_GET_ISINVALID_OFFSET))(this);
		}
	};
}
