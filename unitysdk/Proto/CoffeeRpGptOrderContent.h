#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_COFFEERPGPTORDERCONTENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3CA40)
#define PROTO_COFFEERPGPTORDERCONTENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C3BFE0)
#define PROTO_COFFEERPGPTORDERCONTENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C3C980)
#define PROTO_COFFEERPGPTORDERCONTENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6C3C400)
#define PROTO_COFFEERPGPTORDERCONTENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3C650)
#define PROTO_COFFEERPGPTORDERCONTENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C3C8B0)
#define PROTO_COFFEERPGPTORDERCONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C3CB60)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_COFFEECONFIGID_OFFSET UNITYSDK_OFFSET(0x6C3CCF0)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x6C3CCA0)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x6C3C3E0)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3CA50)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_INVITEEUID_OFFSET UNITYSDK_OFFSET(0x6C3CE40)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_INVITERUID_OFFSET UNITYSDK_OFFSET(0x6C3C3B0)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6C3C3F0)
#define PROTO_COFFEERPGPTORDERCONTENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C3C750)
#define PROTO_COFFEERPGPTORDERCONTENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C3CD00)
#define PROTO_COFFEERPGPTORDERCONTENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3CB70)
#define PROTO_COFFEERPGPTORDERCONTENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C3C4B0)
#define PROTO_COFFEERPGPTORDERCONTENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3C700)
#define PROTO_COFFEERPGPTORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3C7A0)
#define PROTO_COFFEERPGPTORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3CE50)
#define PROTO_COFFEERPGPTORDERCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3CCB0)
#define PROTO_COFFEERPGPTORDERCONTENT_SET_COFFEECONFIGID_OFFSET UNITYSDK_OFFSET(0x6C3C790)
#define PROTO_COFFEERPGPTORDERCONTENT_SET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x6C3CE30)
#define PROTO_COFFEERPGPTORDERCONTENT_SET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x6C3CC90)
#define PROTO_COFFEERPGPTORDERCONTENT_SET_INVITEEUID_OFFSET UNITYSDK_OFFSET(0x6C3D360)
#define PROTO_COFFEERPGPTORDERCONTENT_SET_INVITERUID_OFFSET UNITYSDK_OFFSET(0x6C3BFD0)
#define PROTO_COFFEERPGPTORDERCONTENT_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6C3D350)
#define PROTO_COFFEERPGPTORDERCONTENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C3C880)
#define PROTO_COFFEERPGPTORDERCONTENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C3CA10)
#define PROTO_COFFEERPGPTORDERCONTENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C3CBC0)
#define PROTO_COFFEERPGPTORDERCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C3C5E0)
#define PROTO_COFFEERPGPTORDERCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6C3C3C0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpGptOrderContent_TypeDefinitionIndex = 33835;

	class CoffeeRpGptOrderContent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpGptOrderContent_TypeDefinitionIndex)->GetStaticField(0x15938, 2);
		}
		::System::UInt64 inviterUid_; // 0x20
		::System::UInt64 inviteeUid_; // 0x28
		::System::Int32 coffeeSweetness_; // 0x30
		::System::UInt32 orderId_; // 0x34
		::System::UInt32 coffeeConfigId_; // 0x38
		::System::Int32 coffeeTemperature_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpGptOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT__CCTOR_OFFSET))();
		}

		::System::Void set_InviterUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_SET_INVITERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_InviterUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_INVITERUID_OFFSET))(this);
		}

		::System::Int32 get_CoffeeTemperature()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_COFFEETEMPERATURE_OFFSET))(this);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_ORDERID_OFFSET))(this);
		}

		::Proto::CoffeeRpGptOrderContent* Clone()
		{
			return ((::Proto::CoffeeRpGptOrderContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_CLONE_OFFSET))(this);
		}

		static ::Proto::CoffeeRpGptOrderContent* CreateInstance()
		{
			return ((::Proto::CoffeeRpGptOrderContent*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_PARSER_OFFSET))();
		}

		::System::Void set_CoffeeConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_SET_COFFEECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpGptOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpGptOrderContent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderContent*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpGptOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpGptOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpGptOrderContent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpGptOrderContent*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpGptOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CoffeeTemperature(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_SET_COFFEETEMPERATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CoffeeSweetness()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_COFFEESWEETNESS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_CoffeeConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_COFFEECONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CoffeeSweetness(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_SET_COFFEESWEETNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InviteeUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_GET_INVITEEUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InviteeUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERCONTENT_SET_INVITEEUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
