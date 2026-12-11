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

#define PROTO_COFFEERPORDERCONTENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C46F10)
#define PROTO_COFFEERPORDERCONTENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C47880)
#define PROTO_COFFEERPORDERCONTENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C46D40)
#define PROTO_COFFEERPORDERCONTENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6C47DF0)
#define PROTO_COFFEERPORDERCONTENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C46F40)
#define PROTO_COFFEERPORDERCONTENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C46C60)
#define PROTO_COFFEERPORDERCONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C46B70)
#define PROTO_COFFEERPORDERCONTENT_GET_COFFEECONFIGID_OFFSET UNITYSDK_OFFSET(0x6C476E0)
#define PROTO_COFFEERPORDERCONTENT_GET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x6C46C50)
#define PROTO_COFFEERPORDERCONTENT_GET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x6C471F0)
#define PROTO_COFFEERPORDERCONTENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C47730)
#define PROTO_COFFEERPORDERCONTENT_GET_INVITEEGUID_OFFSET UNITYSDK_OFFSET(0x6C47BE0)
#define PROTO_COFFEERPORDERCONTENT_GET_INVITERGUID_OFFSET UNITYSDK_OFFSET(0x6C471A0)
#define PROTO_COFFEERPORDERCONTENT_GET_ISFREEORDER_OFFSET UNITYSDK_OFFSET(0x6C47870)
#define PROTO_COFFEERPORDERCONTENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C471B0)
#define PROTO_COFFEERPORDERCONTENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C47D60)
#define PROTO_COFFEERPORDERCONTENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C46DE0)
#define PROTO_COFFEERPORDERCONTENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C47060)
#define PROTO_COFFEERPORDERCONTENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C46FF0)
#define PROTO_COFFEERPORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C47C00)
#define PROTO_COFFEERPORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C47200)
#define PROTO_COFFEERPORDERCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C476F0)
#define PROTO_COFFEERPORDERCONTENT_SET_COFFEECONFIGID_OFFSET UNITYSDK_OFFSET(0x6C47BF0)
#define PROTO_COFFEERPORDERCONTENT_SET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x6C47CE0)
#define PROTO_COFFEERPORDERCONTENT_SET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x6C476D0)
#define PROTO_COFFEERPORDERCONTENT_SET_INVITEEGUID_OFFSET UNITYSDK_OFFSET(0x6C47DE0)
#define PROTO_COFFEERPORDERCONTENT_SET_INVITERGUID_OFFSET UNITYSDK_OFFSET(0x6C46F20)
#define PROTO_COFFEERPORDERCONTENT_SET_ISFREEORDER_OFFSET UNITYSDK_OFFSET(0x6C46F30)
#define PROTO_COFFEERPORDERCONTENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C47DB0)
#define PROTO_COFFEERPORDERCONTENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C47840)
#define PROTO_COFFEERPORDERCONTENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C46B80)
#define PROTO_COFFEERPORDERCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C47040)
#define PROTO_COFFEERPORDERCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6C47CF0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderContent_TypeDefinitionIndex = 33870;

	class CoffeeRpOrderContent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderContent_TypeDefinitionIndex)->GetStaticField(0x14548, 2);
		}
		::System::Int32 coffeeTemperature_; // 0x20
		::System::Boolean isFreeOrder_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 inviteeGuid_; // 0x28
		::System::UInt64 inviterGuid_; // 0x30
		::System::Int32 coffeeSweetness_; // 0x38
		::System::UInt32 coffeeConfigId_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_CoffeeSweetness()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_COFFEESWEETNESS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_InviterGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_SET_INVITERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFreeOrder(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_SET_ISFREEORDER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoffeeRpOrderContent* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderContent*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderContent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderContent*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_InviterGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_INVITERGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_CoffeeTemperature()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_COFFEETEMPERATURE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CoffeeTemperature(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_SET_COFFEETEMPERATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CoffeeConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_COFFEECONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsFreeOrder()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_ISFREEORDER_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_InviteeGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_INVITEEGUID_OFFSET))(this);
		}

		::System::Void set_CoffeeConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_SET_COFFEECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CoffeeSweetness(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_SET_COFFEESWEETNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpOrderContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_InviteeGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_SET_INVITEEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderContent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderContent*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CoffeeRpOrderContent* Clone()
		{
			return ((::Proto::CoffeeRpOrderContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCONTENT_CLONE_OFFSET))(this);
		}
	};
}
