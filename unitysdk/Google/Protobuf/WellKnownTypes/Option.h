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
namespace Google::Protobuf::WellKnownTypes { class Any; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13CAA0E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_CLONE_OFFSET UNITYSDK_OFFSET(0x13CA9ED0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13CAA700)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CAA2D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CAA890)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13CAA1B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13CAABC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13CAABD0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CAA090)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13CAA5D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAA420)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13CAA910)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13CAAA40)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13CAA580)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_SET_NAME_OFFSET UNITYSDK_OFFSET(0x13CAA530)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13CAA5C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13CAA0A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x13CAA180)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA9D70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13CAA0D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA9FD0)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Option_TypeDefinitionIndex = 56231;

	class Option : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Option*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Option*>**)Il2CppClass::FromTypeDefinitionIndex(Option_TypeDefinitionIndex)->GetStaticField(0x22B78, 2);
		}
		::Google::Protobuf::WellKnownTypes::Any* value_; // 0x10
		::System::String* name_; // 0x18
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Google::Protobuf::WellKnownTypes::Option* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Option*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Option* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::Option*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Any* get_Value()
		{
			return ((::Google::Protobuf::WellKnownTypes::Any*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_VALUE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Google::Protobuf::WellKnownTypes::Option* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Option*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::WellKnownTypes::Option* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Option*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Value(::Google::Protobuf::WellKnownTypes::Any* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Any*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GETHASHCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_NAME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Option*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Option*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_OPTION_GET_PARSER_OFFSET))();
		}
	};
}
