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

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13CAF0D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13CAF180)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13CAF050)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CAEFF0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CAEE40)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C972C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13CAEF90)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CAF1C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13CAEC60)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAEB30)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAEAE0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13CAEE70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13CAEFC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CAEAD0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CAECA0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13CAEE10)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CAECE0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13CAF0A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAECD0)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Int32Value_TypeDefinitionIndex = 56258;

	class Int32Value : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int32Value*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int32Value*>**)Il2CppClass::FromTypeDefinitionIndex(Int32Value_TypeDefinitionIndex)->GetStaticField(0x22B68, 2);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
		::System::Int32 value_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Google::Protobuf::WellKnownTypes::Int32Value* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Int32Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Value(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::WellKnownTypes::Int32Value* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Int32Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int32Value*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Int32Value*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::Google::Protobuf::WellKnownTypes::Int32Value* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Int32Value*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::WellKnownTypes::Int32Value* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::Int32Value*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_INT32VALUE_GET_VALUE_OFFSET))(this);
		}
	};
}
