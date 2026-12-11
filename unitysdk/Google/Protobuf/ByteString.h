#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define GOOGLE_PROTOBUF_BYTESTRING_ATTACHBYTES_1_OFFSET UNITYSDK_OFFSET(0x13C514B0)
#define GOOGLE_PROTOBUF_BYTESTRING_ATTACHBYTES_OFFSET UNITYSDK_OFFSET(0x13CA9050)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x13C6CF90)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_2_OFFSET UNITYSDK_OFFSET(0x13CA9080)
#define GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET UNITYSDK_OFFSET(0x13CA8FC0)
#define GOOGLE_PROTOBUF_BYTESTRING_CREATECODEDINPUT_OFFSET UNITYSDK_OFFSET(0x13CA8D10)
#define GOOGLE_PROTOBUF_BYTESTRING_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13CA9100)
#define GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CA8EA0)
#define GOOGLE_PROTOBUF_BYTESTRING_FROMBASE64_OFFSET UNITYSDK_OFFSET(0x13C95A90)
#define GOOGLE_PROTOBUF_BYTESTRING_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x13CA92B0)
#define GOOGLE_PROTOBUF_BYTESTRING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CA8F60)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x13CA8E70)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x13CA9370)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x13C85320)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_MEMORY_OFFSET UNITYSDK_OFFSET(0x13CA8D00)
#define GOOGLE_PROTOBUF_BYTESTRING_GET_SPAN_OFFSET UNITYSDK_OFFSET(0x13C85330)
#define GOOGLE_PROTOBUF_BYTESTRING_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x13C7DDA0)
#define GOOGLE_PROTOBUF_BYTESTRING_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x13C90D60)
#define GOOGLE_PROTOBUF_BYTESTRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x13CA91F0)
#define GOOGLE_PROTOBUF_BYTESTRING_TOBASE64_OFFSET UNITYSDK_OFFSET(0x13C7CA20)
#define GOOGLE_PROTOBUF_BYTESTRING_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x13CA9040)
#define GOOGLE_PROTOBUF_BYTESTRING__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA91A0)
#define GOOGLE_PROTOBUF_BYTESTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA9030)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ByteString_TypeDefinitionIndex = 56226;

	class ByteString : public ::System::Object
	{
	public:
		static ::Google::Protobuf::ByteString** StaticGet_empty()
		{
			return (::Google::Protobuf::ByteString**)Il2CppClass::FromTypeDefinitionIndex(ByteString_TypeDefinitionIndex)->GetStaticField(0x9D90, 2);
		}
		::System::ReadOnlyMemory_1<::System::Byte> bytes; // 0x10

		::System::Void _ctor(::System::ReadOnlyMemory_1<::System::Byte> E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlyMemory_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING__CTOR_OFFSET))(this, E3FEC88589E9A39C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING__CCTOR_OFFSET))();
		}

		::System::ReadOnlyMemory_1<::System::Byte> get_Memory()
		{
			return ((::System::ReadOnlyMemory_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_GET_MEMORY_OFFSET))(this);
		}

		::Google::Protobuf::CodedInputStream* CreateCodedInput()
		{
			return ((::Google::Protobuf::CodedInputStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_CREATECODEDINPUT_OFFSET))(this);
		}

		static ::Google::Protobuf::ByteString* get_Empty()
		{
			return ((::Google::Protobuf::ByteString*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_GET_EMPTY_OFFSET))();
		}

		::System::ReadOnlySpan_1<::System::Byte> get_Span()
		{
			return ((::System::ReadOnlySpan_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_GET_SPAN_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_GETHASHCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::ByteString* CopyFrom(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::Google::Protobuf::ByteString*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::Il2CppArray<::System::Byte>* ToByteArray()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_TOBYTEARRAY_OFFSET))(this);
		}

		static ::Google::Protobuf::ByteString* FromBase64(::System::String* E3FEC88589E9A39C)
		{
			return ((::Google::Protobuf::ByteString*(*)(::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_FROMBASE64_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Boolean op_Inequality(::Google::Protobuf::ByteString* AFCA99D64D1661F2, ::Google::Protobuf::ByteString* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_GET_LENGTH_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::Google::Protobuf::ByteString* AFCA99D64D1661F2, ::Google::Protobuf::ByteString* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::String* ToBase64()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_TOBASE64_OFFSET))(this);
		}

		static ::Google::Protobuf::ByteString* CopyFrom_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::Google::Protobuf::ByteString*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_1_OFFSET))(E3FEC88589E9A39C);
		}

		static ::Google::Protobuf::ByteString* AttachBytes(::System::ReadOnlyMemory_1<::System::Byte> E3FEC88589E9A39C)
		{
			return ((::Google::Protobuf::ByteString*(*)(::System::ReadOnlyMemory_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_ATTACHBYTES_OFFSET))(E3FEC88589E9A39C);
		}

		static ::Google::Protobuf::ByteString* CopyFrom_2(::System::ReadOnlySpan_1<::System::Byte> E3FEC88589E9A39C)
		{
			return ((::Google::Protobuf::ByteString*(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_COPYFROM_2_OFFSET))(E3FEC88589E9A39C);
		}

		static ::Google::Protobuf::ByteString* AttachBytes_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::Google::Protobuf::ByteString*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_ATTACHBYTES_1_OFFSET))(E3FEC88589E9A39C);
		}

		::System::Boolean Equals_1(::Google::Protobuf::ByteString* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Byte>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_BYTESTRING_GET_ISEMPTY_OFFSET))(this);
		}
	};
}
