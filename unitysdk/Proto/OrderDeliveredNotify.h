#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_ORDERDELIVEREDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8CE00)
#define PROTO_ORDERDELIVEREDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B8CF00)
#define PROTO_ORDERDELIVEREDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B8D0A0)
#define PROTO_ORDERDELIVEREDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6B8D710)
#define PROTO_ORDERDELIVEREDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8D590)
#define PROTO_ORDERDELIVEREDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B8C570)
#define PROTO_ORDERDELIVEREDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B8D7A0)
#define PROTO_ORDERDELIVEREDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8CA10)
#define PROTO_ORDERDELIVEREDNOTIFY_GET_GRANTRECHARGECOINS_OFFSET UNITYSDK_OFFSET(0x6B8C8F0)
#define PROTO_ORDERDELIVEREDNOTIFY_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x6B8C4F0)
#define PROTO_ORDERDELIVEREDNOTIFY_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6B8D3E0)
#define PROTO_ORDERDELIVEREDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B8C4B0)
#define PROTO_ORDERDELIVEREDNOTIFY_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x6B8D1E0)
#define PROTO_ORDERDELIVEREDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B8CE10)
#define PROTO_ORDERDELIVEREDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8C2D0)
#define PROTO_ORDERDELIVEREDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B8C500)
#define PROTO_ORDERDELIVEREDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8D1F0)
#define PROTO_ORDERDELIVEREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8D280)
#define PROTO_ORDERDELIVEREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8CB30)
#define PROTO_ORDERDELIVEREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8D240)
#define PROTO_ORDERDELIVEREDNOTIFY_SET_GRANTRECHARGECOINS_OFFSET UNITYSDK_OFFSET(0x6B8D420)
#define PROTO_ORDERDELIVEREDNOTIFY_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6B8D700)
#define PROTO_ORDERDELIVEREDNOTIFY_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x6B8CEB0)
#define PROTO_ORDERDELIVEREDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B8D3F0)
#define PROTO_ORDERDELIVEREDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B8D560)
#define PROTO_ORDERDELIVEREDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B8C900)
#define PROTO_ORDERDELIVEREDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B8D430)
#define PROTO_ORDERDELIVEREDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6B8C400)

namespace Proto
{
	inline static constexpr unsigned int OrderDeliveredNotify_TypeDefinitionIndex = 33433;

	class OrderDeliveredNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OrderDeliveredNotify_TypeDefinitionIndex)->GetStaticField(0x19800, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(OrderDeliveredNotify_TypeDefinitionIndex)->GetStaticField(0x19808, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* itemList_; // 0x20
		::System::String* productId_; // 0x28
		::System::UInt32 orderId_; // 0x30
		::System::UInt32 grantRechargeCoins_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::OrderDeliveredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveredNotify*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::OrderDeliveredNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveredNotify*&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GrantRechargeCoins()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_GET_GRANTRECHARGECOINS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::OrderDeliveredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveredNotify*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OrderDeliveredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OrderDeliveredNotify*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ProductId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_GET_PRODUCTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::OrderDeliveredNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OrderDeliveredNotify*&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_GET_ORDERID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GrantRechargeCoins(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_SET_GRANTRECHARGECOINS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ProductId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_SET_PRODUCTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::OrderDeliveredNotify* CreateInstance()
		{
			return ((::Proto::OrderDeliveredNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::OrderDeliveredNotify* Clone()
		{
			return ((::Proto::OrderDeliveredNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::OrderDeliveredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OrderDeliveredNotify*))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVEREDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
