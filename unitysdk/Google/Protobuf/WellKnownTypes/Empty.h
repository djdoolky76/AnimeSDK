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

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13C69700)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_CLONE_OFFSET UNITYSDK_OFFSET(0x13C69D50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13C69C90)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C69C00)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C69AA0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C69990)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13C698F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C69CE0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C69AD0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C69710)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13C69DB0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C69D10)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C69930)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C69960)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C69750)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C698E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY__CTOR_OFFSET UNITYSDK_OFFSET(0x13C698B0)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Empty_TypeDefinitionIndex = 56104;

	class Empty : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Empty*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Empty*>**)Il2CppClass::FromTypeDefinitionIndex(Empty_TypeDefinitionIndex)->GetStaticField(0x22B58, 2);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Google::Protobuf::WellKnownTypes::Empty* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Empty*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Empty*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Empty*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_GETHASHCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::WellKnownTypes::Empty* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Empty*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals_1(::Google::Protobuf::WellKnownTypes::Empty* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Empty*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Empty* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::Empty*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_EMPTY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
