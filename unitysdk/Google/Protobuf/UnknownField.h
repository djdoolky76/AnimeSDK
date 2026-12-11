#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED32_OFFSET UNITYSDK_OFFSET(0x13C40C60)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED64_OFFSET UNITYSDK_OFFSET(0x13C40C80)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDGROUP_OFFSET UNITYSDK_OFFSET(0x13C40D70)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDLENGTHDELIMITED_OFFSET UNITYSDK_OFFSET(0x13C40CA0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDVARINT_OFFSET UNITYSDK_OFFSET(0x13C40C40)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CA3F00)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CA3CC0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_GETSERIALIZEDSIZE_OFFSET UNITYSDK_OFFSET(0x13C41E60)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C41AB0)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C41120)
#define GOOGLE_PROTOBUF_UNKNOWNFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x13C40B10)

namespace Google::Protobuf
{
	inline static constexpr unsigned int UnknownField_TypeDefinitionIndex = 56211;

	class UnknownField : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* varintList; // 0x10
		::System::Collections::Generic::List_1<::Google::Protobuf::ByteString*>* lengthDelimitedList; // 0x18
		::System::Collections::Generic::List_1<::System::UInt64>* fixed64List; // 0x20
		::System::Collections::Generic::List_1<::Google::Protobuf::UnknownFieldSet*>* groupList; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* fixed32List; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::UnknownField* AddFixed32(::System::UInt32 E195662459BB85EA)
		{
			return ((::Google::Protobuf::UnknownField*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED32_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::UnknownField* AddLengthDelimited(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::Google::Protobuf::UnknownField*(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDLENGTHDELIMITED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_GETHASHCODE_OFFSET))(this);
		}

		::Google::Protobuf::UnknownField* AddFixed64(::System::UInt64 E195662459BB85EA)
		{
			return ((::Google::Protobuf::UnknownField*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDFIXED64_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::UnknownField* AddVarint(::System::UInt64 E195662459BB85EA)
		{
			return ((::Google::Protobuf::UnknownField*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDVARINT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::UnknownField* MergeFrom(::Google::Protobuf::UnknownField* EA7DFFDE8620248D)
		{
			return ((::Google::Protobuf::UnknownField*(*)(::PVOID, ::Google::Protobuf::UnknownField*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::System::Int32 F60D58D966CF3DC5, ::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_WRITETO_OFFSET))(this, F60D58D966CF3DC5, F846B53F2831829D);
		}

		::Google::Protobuf::UnknownField* AddGroup(::Google::Protobuf::UnknownFieldSet* E195662459BB85EA)
		{
			return ((::Google::Protobuf::UnknownField*(*)(::PVOID, ::Google::Protobuf::UnknownFieldSet*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_ADDGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetSerializedSize(::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_GETSERIALIZEDSIZE_OFFSET))(this, F60D58D966CF3DC5);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_UNKNOWNFIELD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
