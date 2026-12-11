#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarExpressOrderStatus.h"
#include "unitysdk/Proto/StarExpressOrderType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ExpressOrderInfo; }
namespace System { class String; }

#define PROTO_PLAYEREXPRESSORDERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x747E880)
#define PROTO_PLAYEREXPRESSORDERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x747E430)
#define PROTO_PLAYEREXPRESSORDERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x747E1B0)
#define PROTO_PLAYEREXPRESSORDERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x747DF40)
#define PROTO_PLAYEREXPRESSORDERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x747EC00)
#define PROTO_PLAYEREXPRESSORDERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x747E150)
#define PROTO_PLAYEREXPRESSORDERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x747ECB0)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x747E300)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_FINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x747E8B0)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x747E710)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x747E900)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_REWARDGOLD_OFFSET UNITYSDK_OFFSET(0x747E420)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_STARTTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x747E740)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x747EAA0)
#define PROTO_PLAYEREXPRESSORDERINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x747E700)
#define PROTO_PLAYEREXPRESSORDERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x747F100)
#define PROTO_PLAYEREXPRESSORDERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x747E750)
#define PROTO_PLAYEREXPRESSORDERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x747E010)
#define PROTO_PLAYEREXPRESSORDERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x747EA10)
#define PROTO_PLAYEREXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x747EAB0)
#define PROTO_PLAYEREXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x747ECD0)
#define PROTO_PLAYEREXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x747EA60)
#define PROTO_PLAYEREXPRESSORDERINFO_SET_FINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x747E730)
#define PROTO_PLAYEREXPRESSORDERINFO_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x747ECC0)
#define PROTO_PLAYEREXPRESSORDERINFO_SET_REWARDGOLD_OFFSET UNITYSDK_OFFSET(0x747E140)
#define PROTO_PLAYEREXPRESSORDERINFO_SET_STARTTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x747E2F0)
#define PROTO_PLAYEREXPRESSORDERINFO_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x747E720)
#define PROTO_PLAYEREXPRESSORDERINFO_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x747E8F0)
#define PROTO_PLAYEREXPRESSORDERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x747E8C0)
#define PROTO_PLAYEREXPRESSORDERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x747F0D0)
#define PROTO_PLAYEREXPRESSORDERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x747E940)
#define PROTO_PLAYEREXPRESSORDERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x747E890)
#define PROTO_PLAYEREXPRESSORDERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x747E0D0)

namespace Proto
{
	inline static constexpr unsigned int PlayerExpressOrderInfo_TypeDefinitionIndex = 37575;

	class PlayerExpressOrderInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerExpressOrderInfo_TypeDefinitionIndex)->GetStaticField(0x1E420, 2);
		}
		::Proto::ExpressOrderInfo* order_; // 0x20
		::System::UInt32 rewardGold_; // 0x28
		::Proto::StarExpressOrderType type_; // 0x2C
		::System::UInt32 finishTimeSeconds_; // 0x30
		::System::UInt32 startTimeSeconds_; // 0x34
		::Proto::StarExpressOrderStatus status_; // 0x38

		::System::Void _ctor(::Proto::PlayerExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::PlayerExpressOrderInfo* Clone()
		{
			return ((::Proto::PlayerExpressOrderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_RewardGold(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_SET_REWARDGOLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StartTimeSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_SET_STARTTIMESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_RewardGold()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_REWARDGOLD_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StarExpressOrderType get_Type()
		{
			return ((::Proto::StarExpressOrderType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_TYPE_OFFSET))(this);
		}

		::Proto::ExpressOrderInfo* get_Order()
		{
			return ((::Proto::ExpressOrderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_ORDER_OFFSET))(this);
		}

		::System::Void set_Status(::Proto::StarExpressOrderStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressOrderStatus))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FinishTimeSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_SET_FINISHTIMESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_StartTimeSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_STARTTIMESECONDS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FinishTimeSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_FINISHTIMESECONDS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Type(::Proto::StarExpressOrderType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressOrderType))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerExpressOrderInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerExpressOrderInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StarExpressOrderStatus get_Status()
		{
			return ((::Proto::StarExpressOrderStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_GET_STATUS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerExpressOrderInfo* CreateInstance()
		{
			return ((::Proto::PlayerExpressOrderInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Order(::Proto::ExpressOrderInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_SET_ORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerExpressOrderInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerExpressOrderInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
