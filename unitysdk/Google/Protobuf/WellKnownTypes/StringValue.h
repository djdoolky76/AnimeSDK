#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13CACA90)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13CACAF0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13CAC9A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CAC860)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CAC2F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C97500)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13CAC970)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CAC850)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13CAC720)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAC4C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAC550)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13CAC350)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13CAC490)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CAC500)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CAC940)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13CACB40)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CAC5F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13CAC480)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAC440)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int StringValue_TypeDefinitionIndex = 56246;

	class StringValue : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::StringValue*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::StringValue*>**)Il2CppClass::FromTypeDefinitionIndex(StringValue_TypeDefinitionIndex)->GetStaticField(0x22B88, 2);
		}
		::System::String* value_; // 0x10
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18

		::System::Void _ctor(::Google::Protobuf::WellKnownTypes::StringValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::StringValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE__CTOR_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::WellKnownTypes::StringValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::StringValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GET_VALUE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Google::Protobuf::WellKnownTypes::StringValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::StringValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::StringValue*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::StringValue*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_GET_PARSER_OFFSET))();
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::StringValue* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::StringValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_STRINGVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
