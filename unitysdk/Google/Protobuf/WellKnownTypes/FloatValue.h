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

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13C89A10)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13C89DE0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13C89E70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C89A40)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C89D30)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C897B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13C89D00)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C89B50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C89F60)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C89870)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C8A0C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13C89B70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C89B20)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C89E60)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C898B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C8A090)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C898E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C89E30)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C89B60)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int FloatValue_TypeDefinitionIndex = 56169;

	class FloatValue : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::FloatValue*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::FloatValue*>**)Il2CppClass::FromTypeDefinitionIndex(FloatValue_TypeDefinitionIndex)->GetStaticField(0x22B60, 2);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
		::System::Single value_; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Google::Protobuf::WellKnownTypes::FloatValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::FloatValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::WellKnownTypes::FloatValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::FloatValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Google::Protobuf::WellKnownTypes::FloatValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::FloatValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::FloatValue*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::FloatValue*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GET_PARSER_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_GETHASHCODE_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::FloatValue* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::FloatValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_CLONE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FLOATVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
