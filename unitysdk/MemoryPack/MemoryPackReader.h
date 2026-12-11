#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueType.h"

namespace MemoryPack { class IMemoryPackFormatter; }
namespace MemoryPack { class MemoryPackReaderOptionalState; }
namespace System { class String; }
namespace System { class Type; }

#define MEMORYPACK_MEMORYPACKREADER_ADVANCE_OFFSET UNITYSDK_OFFSET(0x13D0AFC0)
#define MEMORYPACK_MEMORYPACKREADER_DANGEROUSTRYREADCOLLECTIONHEADER_OFFSET UNITYSDK_OFFSET(0x13D0AC60)
#define MEMORYPACK_MEMORYPACKREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D0A440)
#define MEMORYPACK_MEMORYPACKREADER_GETFORMATTER_OFFSET UNITYSDK_OFFSET(0x13D0B2D0)
#define MEMORYPACK_MEMORYPACKREADER_GETNEXTSPAN_OFFSET UNITYSDK_OFFSET(0x13D0A4C0)
#define MEMORYPACK_MEMORYPACKREADER_GETREMAININGSOURCE_OFFSET UNITYSDK_OFFSET(0x13D08A00)
#define MEMORYPACK_MEMORYPACKREADER_GETSPANREFERENCE_OFFSET UNITYSDK_OFFSET(0x13D0ACF0)
#define MEMORYPACK_MEMORYPACKREADER_GET_CONSUMED_OFFSET UNITYSDK_OFFSET(0x13D0ACE0)
#define MEMORYPACK_MEMORYPACKREADER_GET_OPTIONALSTATE_OFFSET UNITYSDK_OFFSET(0x13D0ACD0)
#define MEMORYPACK_MEMORYPACKREADER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x13D0AA90)
#define MEMORYPACK_MEMORYPACKREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x13D0AD00)
#define MEMORYPACK_MEMORYPACKREADER_READUTF16_OFFSET UNITYSDK_OFFSET(0x13D0ABA0)
#define MEMORYPACK_MEMORYPACKREADER_READUTF8_OFFSET UNITYSDK_OFFSET(0x13D0AE60)
#define MEMORYPACK_MEMORYPACKREADER_TRYADVANCESEQUENCE_OFFSET UNITYSDK_OFFSET(0x13D0B000)
#define MEMORYPACK_MEMORYPACKREADER_TRYREADCOLLECTIONHEADER_OFFSET UNITYSDK_OFFSET(0x13D0AAA0)
#define MEMORYPACK_MEMORYPACKREADER_TRYREADOBJECTHEADER_OFFSET UNITYSDK_OFFSET(0x13D0AB30)
#define MEMORYPACK_MEMORYPACKREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D0B1D0)
#define MEMORYPACK_MEMORYPACKREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0A3C0)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackReader_TypeDefinitionIndex = 59591;

	struct alignas(8) MemoryPackReader
	{
		::Il2CppArray<::System::Byte>* rentBuffer; // 0x10
		::System::Buffers::ReadOnlySequence_1<::System::Byte> bufferSource; // 0x18
		::System::Byte _padding0[0x10];
		::MemoryPack::MemoryPackReaderOptionalState* optionalState; // 0x30
		::System::Int32 advancedCount; // 0x38
		::System::Int32 consumed; // 0x3C
		::System::Int64 totalLength; // 0x40
		::System::ReadOnlySpan_1<::System::Byte> bufferReference; // 0x48
		::System::Byte _padding1[0x8];
		::System::Int32 bufferLength; // 0x58

		::System::Void _ctor(::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3, ::MemoryPack::MemoryPackReaderOptionalState* A66973C44C775103)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::MemoryPack::MemoryPackReaderOptionalState*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER__CTOR_OFFSET))(this, BB05D173188559F3, A66973C44C775103);
		}

		::System::Void _ctor_1(::System::Buffers::ReadOnlySequence_1<::System::Byte>& A4FF82E8EFEACC43, ::MemoryPack::MemoryPackReaderOptionalState* A66973C44C775103)
		{
			return ((::System::Void(*)(::PVOID, ::System::Buffers::ReadOnlySequence_1<::System::Byte>&, ::MemoryPack::MemoryPackReaderOptionalState*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER__CTOR_1_OFFSET))(this, A4FF82E8EFEACC43, A66973C44C775103);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_DISPOSE_OFFSET))(this);
		}

		::System::Byte& GetNextSpan(::System::Int32 AF15C1473152E639)
		{
			return ((::System::Byte&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_GETNEXTSPAN_OFFSET))(this, AF15C1473152E639);
		}

		::System::Boolean TryReadCollectionHeader(::System::Int32& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_TRYREADCOLLECTIONHEADER_OFFSET))(this, A766843D968F3F74);
		}

		::System::Int64 get_Remaining()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_GET_REMAINING_OFFSET))(this);
		}

		::System::Boolean TryReadObjectHeader(::System::Byte& FF045CFE41870567)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte&))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_TRYREADOBJECTHEADER_OFFSET))(this, FF045CFE41870567);
		}

		::System::String* ReadUtf16(::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_READUTF16_OFFSET))(this, A766843D968F3F74);
		}

		::System::Boolean DangerousTryReadCollectionHeader(::System::Int32& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_DANGEROUSTRYREADCOLLECTIONHEADER_OFFSET))(this, A766843D968F3F74);
		}

		::MemoryPack::MemoryPackReaderOptionalState* get_OptionalState()
		{
			return ((::MemoryPack::MemoryPackReaderOptionalState*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_GET_OPTIONALSTATE_OFFSET))(this);
		}

		::System::Int32 get_Consumed()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_GET_CONSUMED_OFFSET))(this);
		}

		::System::Byte& GetSpanReference(::System::Int32 AF15C1473152E639)
		{
			return ((::System::Byte&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_GETSPANREFERENCE_OFFSET))(this, AF15C1473152E639);
		}

		::System::String* ReadString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_READSTRING_OFFSET))(this);
		}

		::System::String* ReadUtf8(::System::Int32 E0D99538D1EAAAE1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_READUTF8_OFFSET))(this, E0D99538D1EAAAE1);
		}

		::System::Void Advance(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_ADVANCE_OFFSET))(this, A8641AFB2F850245);
		}

		::MemoryPack::IMemoryPackFormatter* GetFormatter(::System::Type* F001312809ED3B48)
		{
			return ((::MemoryPack::IMemoryPackFormatter*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_GETFORMATTER_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void GetRemainingSource(::System::ReadOnlySpan_1<::System::Byte>& E6BA806F1B40CA3C, ::System::Buffers::ReadOnlySequence_1<::System::Byte>& E8F242475B29D24E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>&, ::System::Buffers::ReadOnlySequence_1<::System::Byte>&))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_GETREMAININGSOURCE_OFFSET))(this, E6BA806F1B40CA3C, E8F242475B29D24E);
		}

		::System::Boolean TryAdvanceSequence(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKREADER_TRYADVANCESEQUENCE_OFFSET))(this, A8641AFB2F850245);
		}
	};
}
