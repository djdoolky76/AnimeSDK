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

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13C73290)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13C734C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13C738E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C737F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C730F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C731D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13C73490)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C73030)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C739C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C73510)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C73640)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13C732D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C731A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C73070)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C73080)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C73040)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C736C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C730E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C730B0)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int DoubleValue_TypeDefinitionIndex = 56127;

	class DoubleValue : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::DoubleValue*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::DoubleValue*>**)Il2CppClass::FromTypeDefinitionIndex(DoubleValue_TypeDefinitionIndex)->GetStaticField(0x229B0, 2);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
		::System::Double value_; // 0x18

		::System::Void _ctor(::Google::Protobuf::WellKnownTypes::DoubleValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::DoubleValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE__CCTOR_OFFSET))();
		}

		::System::Double get_Value()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Value(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GETHASHCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::DoubleValue*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::DoubleValue*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::WellKnownTypes::DoubleValue* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::DoubleValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::WellKnownTypes::DoubleValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::DoubleValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals_1(::Google::Protobuf::WellKnownTypes::DoubleValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::DoubleValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_DOUBLEVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
