#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREADORWRITE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14AB3C60)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREADORWRITE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB3BF0)

namespace System::IO::Compression
{
	inline static constexpr unsigned int DeflateStreamNative_UnmanagedReadOrWrite_TypeDefinitionIndex = 50448;

	class DeflateStreamNative_UnmanagedReadOrWrite : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREADORWRITE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr BB05D173188559F3, ::System::Int32 A766843D968F3F74, ::System::IntPtr AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREADORWRITE_INVOKE_OFFSET))(this, BB05D173188559F3, A766843D968F3F74, AB86B43DFE29D347);
		}
	};
}
