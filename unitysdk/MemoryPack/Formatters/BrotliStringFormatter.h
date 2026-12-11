#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/Compression/CompressionLevel.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { template <typename T> class StrongBox_1; }

#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D084C0)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D08430)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D08480)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D084A0)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D08420)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D08410)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int BrotliStringFormatter_TypeDefinitionIndex = 59561;

	class BrotliStringFormatter
	{
	public:
		static ::MemoryPack::Formatters::BrotliStringFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Formatters::BrotliStringFormatter**)Il2CppClass::FromTypeDefinitionIndex(BrotliStringFormatter_TypeDefinitionIndex)->GetStaticField(0x22E10, 2);
		}
		static ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>** StaticGet_threadStaticConsumedBox()
		{
			return (::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BrotliStringFormatter_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 decompressionSizeLimit; // 0x10
		::System::IO::Compression::CompressionLevel compressionLevel; // 0x14
		::System::Int32 window; // 0x18

		::System::Void _ctor(::System::IO::Compression::CompressionLevel E7999B4868F7945C, ::System::Int32 F730CA2DB655AEF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Compression::CompressionLevel, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_OFFSET))(this, E7999B4868F7945C, F730CA2DB655AEF9);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::IO::Compression::CompressionLevel E7999B4868F7945C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Compression::CompressionLevel))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_2_OFFSET))(this, E7999B4868F7945C);
		}

		::System::Void _ctor_3(::System::IO::Compression::CompressionLevel E7999B4868F7945C, ::System::Int32 F730CA2DB655AEF9, ::System::Int32 B87CB6D51A21DCDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Compression::CompressionLevel, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER__CTOR_3_OFFSET))(this, E7999B4868F7945C, F730CA2DB655AEF9, B87CB6D51A21DCDE);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::String*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
