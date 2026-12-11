#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13CA9C10)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13CA96E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13CA9AB0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CA9820)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CA94C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C97440)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13CA95C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CA9560)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13CA9AE0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CA9570)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CA93B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13CA95F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13CA9950)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CA9470)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CA9380)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13CA9530)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA9980)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13CA97D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA9760)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int BytesValue_TypeDefinitionIndex = 56229;

	class BytesValue : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BytesValue*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BytesValue*>**)Il2CppClass::FromTypeDefinitionIndex(BytesValue_TypeDefinitionIndex)->GetStaticField(0x229A0, 2);
		}
		::Google::Protobuf::ByteString* value_; // 0x10
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18

		::System::Void _ctor(::Google::Protobuf::WellKnownTypes::BytesValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::BytesValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::ByteString* get_Value()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::WellKnownTypes::BytesValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::BytesValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BytesValue*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BytesValue*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::WellKnownTypes::BytesValue* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::BytesValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_CLONE_OFFSET))(this);
		}

		::System::Void set_Value(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Google::Protobuf::WellKnownTypes::BytesValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::BytesValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BYTESVALUE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
