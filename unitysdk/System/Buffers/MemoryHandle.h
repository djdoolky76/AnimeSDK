#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System::Buffers { class IPinnable; }

#define SYSTEM_BUFFERS_MEMORYHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x143CDFF0)
#define SYSTEM_BUFFERS_MEMORYHANDLE_GET_POINTER_OFFSET UNITYSDK_OFFSET(0x143CDFE0)
#define SYSTEM_BUFFERS_MEMORYHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x143CDFD0)

namespace System::Buffers
{
	inline static constexpr unsigned int MemoryHandle_TypeDefinitionIndex = 43441;

	struct alignas(8) MemoryHandle
	{
		::PVOID _pointer; // 0x10
		::System::Runtime::InteropServices::GCHandle _handle; // 0x18
		::System::Buffers::IPinnable* _pinnable; // 0x20

		::System::Void _ctor(::PVOID EB04E0CA3C74557D, ::System::Runtime::InteropServices::GCHandle E60C781D5FF2FD9B, ::System::Buffers::IPinnable* E0A4B45DE639081C)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Runtime::InteropServices::GCHandle, ::System::Buffers::IPinnable*))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_MEMORYHANDLE__CTOR_OFFSET))(this, EB04E0CA3C74557D, E60C781D5FF2FD9B, E0A4B45DE639081C);
		}

		::PVOID get_Pointer()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_MEMORYHANDLE_GET_POINTER_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_MEMORYHANDLE_DISPOSE_OFFSET))(this);
		}
	};
}
