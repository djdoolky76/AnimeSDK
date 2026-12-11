#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/UnmanagedMemoryStream.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14298AE0)
#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x14298A70)
#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x14298A50)
#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x14298A30)
#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x142989B0)

namespace System::IO
{
	inline static constexpr unsigned int PinnedBufferMemoryStream_TypeDefinitionIndex = 42628;

	class PinnedBufferMemoryStream : public ::System::IO::UnmanagedMemoryStream
	{
	public:
		::Il2CppArray<::System::Byte>* _array; // 0x68
		::System::Runtime::InteropServices::GCHandle _pinningHandle; // 0x70

		::System::Void _ctor(::Il2CppArray<::System::Byte>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM__CTOR_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Void Write(::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_WRITE_OFFSET))(this, BB05D173188559F3);
		}

		::System::Int32 Read(::System::Span_1<::System::Byte> BB05D173188559F3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_READ_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
