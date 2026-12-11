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

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13C4E2D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x13C4E130)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13C4E230)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C4E1D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C4E0F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C4E3F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13C4E1A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C4E300)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C4E290)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C4DFC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C4DF60)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13C4E340)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C4E5E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x13C4E280)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C4DF30)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C4E310)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C4E4B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C4E170)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C4E120)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int BoolValue_TypeDefinitionIndex = 56017;

	class BoolValue : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BoolValue*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BoolValue*>**)Il2CppClass::FromTypeDefinitionIndex(BoolValue_TypeDefinitionIndex)->GetStaticField(0x22990, 2);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
		::System::Boolean value_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Google::Protobuf::WellKnownTypes::BoolValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::BoolValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GETHASHCODE_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::BoolValue* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::BoolValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BoolValue*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::BoolValue*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Value(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::WellKnownTypes::BoolValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::BoolValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_Value()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals_1(::Google::Protobuf::WellKnownTypes::BoolValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::BoolValue*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_BOOLVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
