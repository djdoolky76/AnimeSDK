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

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13CABC30)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13CABD20)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13CAB860)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CAB800)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CAB8B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C97380)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13CABE50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CABA40)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13CABA50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAB910)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CABEE0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13CABD60)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13CABA90)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CABAC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CABE80)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13CABEB0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CABAD0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13CABC00)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAB900)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int UInt64Value_TypeDefinitionIndex = 56241;

	class UInt64Value : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::UInt64Value*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::UInt64Value*>**)Il2CppClass::FromTypeDefinitionIndex(UInt64Value_TypeDefinitionIndex)->GetStaticField(0x22B98, 2);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
		::System::UInt64 value_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Google::Protobuf::WellKnownTypes::UInt64Value* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::UInt64Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GETHASHCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Value()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::WellKnownTypes::UInt64Value* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::UInt64Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::UInt64Value* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::UInt64Value*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::UInt64Value*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::UInt64Value*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals_1(::Google::Protobuf::WellKnownTypes::UInt64Value* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::UInt64Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_UINT64VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
