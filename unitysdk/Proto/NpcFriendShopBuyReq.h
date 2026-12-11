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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCFRIENDSHOPBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73F0730)
#define PROTO_NPCFRIENDSHOPBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73F0BB0)
#define PROTO_NPCFRIENDSHOPBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x73F1020)
#define PROTO_NPCFRIENDSHOPBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7393E70)
#define PROTO_NPCFRIENDSHOPBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73937F0)
#define PROTO_NPCFRIENDSHOPBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73F07B0)
#define PROTO_NPCFRIENDSHOPBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F1210)
#define PROTO_NPCFRIENDSHOPBUYREQ_GET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x73F1010)
#define PROTO_NPCFRIENDSHOPBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F0A80)
#define PROTO_NPCFRIENDSHOPBUYREQ_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x73F06F0)
#define PROTO_NPCFRIENDSHOPBUYREQ_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0x73F0BA0)
#define PROTO_NPCFRIENDSHOPBUYREQ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x73F0E30)
#define PROTO_NPCFRIENDSHOPBUYREQ_GET_PAGEID_OFFSET UNITYSDK_OFFSET(0x73F0E40)
#define PROTO_NPCFRIENDSHOPBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73F1700)
#define PROTO_NPCFRIENDSHOPBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73F0EE0)
#define PROTO_NPCFRIENDSHOPBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7393AB0)
#define PROTO_NPCFRIENDSHOPBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73F0740)
#define PROTO_NPCFRIENDSHOPBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F0E50)
#define PROTO_NPCFRIENDSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F0380)
#define PROTO_NPCFRIENDSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73F1220)
#define PROTO_NPCFRIENDSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F0A40)
#define PROTO_NPCFRIENDSHOPBUYREQ_SET_BUYNUM_OFFSET UNITYSDK_OFFSET(0x73F0580)
#define PROTO_NPCFRIENDSHOPBUYREQ_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x73F0EA0)
#define PROTO_NPCFRIENDSHOPBUYREQ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x73F0590)
#define PROTO_NPCFRIENDSHOPBUYREQ_SET_PAGEID_OFFSET UNITYSDK_OFFSET(0x73F15C0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73F0EB0)
#define PROTO_NPCFRIENDSHOPBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73F0700)
#define PROTO_NPCFRIENDSHOPBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F15D0)
#define PROTO_NPCFRIENDSHOPBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73F05A0)
#define PROTO_NPCFRIENDSHOPBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73F04B0)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopBuyReq_TypeDefinitionIndex = 37302;

	class NpcFriendShopBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_goodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopBuyReq_TypeDefinitionIndex)->GetStaticField(0x1BCA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopBuyReq_TypeDefinitionIndex)->GetStaticField(0x1BCA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* goodsList_; // 0x20
		::System::UInt32 pageId_; // 0x28
		::System::UInt32 goodsId_; // 0x2C
		::System::UInt32 level_; // 0x30
		::System::UInt32 buyNum_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcFriendShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BuyNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_SET_BUYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcFriendShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_GET_GOODSID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcFriendShopBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_GoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_GET_GOODSLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcFriendShopBuyReq* Clone()
		{
			return ((::Proto::NpcFriendShopBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_GET_LEVEL_OFFSET))(this);
		}

		::System::UInt32 get_PageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_GET_PAGEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFriendShopBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFriendShopBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcFriendShopBuyReq* CreateInstance()
		{
			return ((::Proto::NpcFriendShopBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_BuyNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_GET_BUYNUM_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFriendShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcFriendShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFriendShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_SET_PAGEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_GET_PARSER_OFFSET))();
		}
	};
}
