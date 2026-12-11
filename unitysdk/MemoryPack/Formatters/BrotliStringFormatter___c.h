#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/System/Span_1.h"

namespace System::Buffers { template <typename T1, typename T2> class SpanAction_2; }
namespace System::Runtime::CompilerServices { template <typename T> class StrongBox_1; }

#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D08CA0)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13D08CE0)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__DESERIALIZE_B__11_0_OFFSET UNITYSDK_OFFSET(0x13D08FE0)
#define MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__DESERIALIZE_B__11_1_OFFSET UNITYSDK_OFFSET(0x13D08CF0)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int BrotliStringFormatter___c_TypeDefinitionIndex = 59560;

	class BrotliStringFormatter___c : public ::System::Object
	{
	public:
		static ::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_4<::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*>>** StaticGet___9__11_1()
		{
			return (::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_4<::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*>>**)Il2CppClass::FromTypeDefinitionIndex(BrotliStringFormatter___c_TypeDefinitionIndex)->GetStaticField(0x22E18, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BrotliStringFormatter___c_TypeDefinitionIndex)->GetStaticField(0x22E20, 2);
		}
		static ::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_4<::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::System::Int64, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*>>** StaticGet___9__11_0()
		{
			return (::System::Buffers::SpanAction_2<::System::Char, ::System::ValueTuple_4<::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::System::Int64, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*>>**)Il2CppClass::FromTypeDefinitionIndex(BrotliStringFormatter___c_TypeDefinitionIndex)->GetStaticField(0x22E28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__CTOR_OFFSET))(this);
		}

		::System::Void _Deserialize_b__11_1(::System::Span_1<::System::Char> B6F7C9CD895B62DB, ::System::ValueTuple_4<::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*> E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::ValueTuple_4<::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*>))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__DESERIALIZE_B__11_1_OFFSET))(this, B6F7C9CD895B62DB, E4A1E691C4AF0F81);
		}

		::System::Void _Deserialize_b__11_0(::System::Span_1<::System::Char> B6F7C9CD895B62DB, ::System::ValueTuple_4<::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::System::Int64, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*> E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::ValueTuple_4<::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::System::Int64, ::System::Int32, ::System::Runtime::CompilerServices::StrongBox_1<::System::Int32>*>))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_BROTLISTRINGFORMATTER___C__DESERIALIZE_B__11_0_OFFSET))(this, B6F7C9CD895B62DB, E4A1E691C4AF0F81);
		}
	};
}
