#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CoffeeRpRefuseInviteReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_COFFEERPCONFIRMINVITEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68EDDB0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68EEAD0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x68EE160)
#define PROTO_COFFEERPCONFIRMINVITEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x68EEE10)
#define PROTO_COFFEERPCONFIRMINVITEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68EDDC0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68EE790)
#define PROTO_COFFEERPCONFIRMINVITEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68EE990)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_CHAIRENTITYGUID_OFFSET UNITYSDK_OFFSET(0x68EEAB0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x68EDD70)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x68EE9A0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68EDF00)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x68EE770)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x68EE9B0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68EE6E0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_GET_REFUSEREASON_OFFSET UNITYSDK_OFFSET(0x68EE6D0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68EE720)
#define PROTO_COFFEERPCONFIRMINVITEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68EE030)
#define PROTO_COFFEERPCONFIRMINVITEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68EE860)
#define PROTO_COFFEERPCONFIRMINVITEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68EDE70)
#define PROTO_COFFEERPCONFIRMINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68EE9C0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68EE200)
#define PROTO_COFFEERPCONFIRMINVITEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68EDEC0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_SET_CHAIRENTITYGUID_OFFSET UNITYSDK_OFFSET(0x68EEAC0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_SET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x68EEAA0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_SET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x68EEE00)
#define PROTO_COFFEERPCONFIRMINVITEREQ_SET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x68EE6C0)
#define PROTO_COFFEERPCONFIRMINVITEREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x68EE020)
#define PROTO_COFFEERPCONFIRMINVITEREQ_SET_REFUSEREASON_OFFSET UNITYSDK_OFFSET(0x68EE780)
#define PROTO_COFFEERPCONFIRMINVITEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68EE690)
#define PROTO_COFFEERPCONFIRMINVITEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x68EDD80)
#define PROTO_COFFEERPCONFIRMINVITEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68EEEC0)
#define PROTO_COFFEERPCONFIRMINVITEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68EDD50)
#define PROTO_COFFEERPCONFIRMINVITEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68EDCF0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpConfirmInviteReq_TypeDefinitionIndex = 32092;

	class CoffeeRpConfirmInviteReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpConfirmInviteReq_TypeDefinitionIndex)->GetStaticField(0x17CF8, 2);
		}
		::System::UInt32 orderId_; // 0x20
		::System::Int32 coffeeTemperature_; // 0x24
		::System::UInt64 chairEntityGuid_; // 0x28
		::System::Boolean isAccept_; // 0x30
		::System::Byte _padding0[0x3];
		::Proto::CoffeeRpRefuseInviteReason refuseReason_; // 0x34
		::System::Int32 coffeeSweetness_; // 0x38

		::System::Void _ctor(::Proto::CoffeeRpConfirmInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ__CCTOR_OFFSET))();
		}

		::System::Int32 get_CoffeeSweetness()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_COFFEESWEETNESS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpConfirmInviteReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpConfirmInviteReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsAccept(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_SET_ISACCEPT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CoffeeRpRefuseInviteReason get_RefuseReason()
		{
			return ((::Proto::CoffeeRpRefuseInviteReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_REFUSEREASON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpConfirmInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpConfirmInviteReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpConfirmInviteReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsAccept()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_ISACCEPT_OFFSET))(this);
		}

		::System::Void set_RefuseReason(::Proto::CoffeeRpRefuseInviteReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpRefuseInviteReason))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_SET_REFUSEREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpConfirmInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CoffeeRpConfirmInviteReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CoffeeRpConfirmInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_CoffeeTemperature()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_COFFEETEMPERATURE_OFFSET))(this);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_ORDERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CoffeeSweetness(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_SET_COFFEESWEETNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ChairEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_GET_CHAIRENTITYGUID_OFFSET))(this);
		}

		::System::Void set_ChairEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_SET_CHAIRENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CoffeeTemperature(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_SET_COFFEETEMPERATURE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CoffeeRpConfirmInviteReq* Clone()
		{
			return ((::Proto::CoffeeRpConfirmInviteReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ_CLONE_OFFSET))(this);
		}
	};
}
