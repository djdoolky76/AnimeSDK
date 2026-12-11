#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_HANDLEREF_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14314630)
#define SYSTEM_RUNTIME_INTEROPSERVICES_HANDLEREF__CTOR_OFFSET UNITYSDK_OFFSET(0x14314620)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int HandleRef_TypeDefinitionIndex = 42920;

	struct alignas(8) HandleRef
	{
		::System::Object* _wrapper; // 0x10
		::System::IntPtr _handle; // 0x18

		::System::Void _ctor(::System::Object* BFC363F784239FB2, ::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_HANDLEREF__CTOR_OFFSET))(this, BFC363F784239FB2, E60C781D5FF2FD9B);
		}

		::System::IntPtr get_Handle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_HANDLEREF_GET_HANDLE_OFFSET))(this);
		}
	};
}
