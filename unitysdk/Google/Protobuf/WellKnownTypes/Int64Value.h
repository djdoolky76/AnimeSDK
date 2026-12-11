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

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13C67430)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13C67200)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13C67530)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C673E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C671B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C672B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13C67370)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C67520)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C67040)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C66F10)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C675C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13C66E20)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C67280)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C673D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C67590)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C673A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C67080)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C67240)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C67270)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Int64Value_TypeDefinitionIndex = 56099;

	class Int64Value : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int64Value*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int64Value*>**)Il2CppClass::FromTypeDefinitionIndex(Int64Value_TypeDefinitionIndex)->GetStaticField(0x22B70, 2);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
		::System::Int64 value_; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Google::Protobuf::WellKnownTypes::Int64Value* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Int64Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::WellKnownTypes::Int64Value* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Int64Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GETHASHCODE_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Int64Value* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::Int64Value*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int64Value*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int64Value*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Value(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Google::Protobuf::WellKnownTypes::Int64Value* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Int64Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int64 get_Value()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
