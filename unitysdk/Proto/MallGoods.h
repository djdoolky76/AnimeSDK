#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_MALLGOODS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72C1250)
#define PROTO_MALLGOODS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72C14D0)
#define PROTO_MALLGOODS_CLEAR_OFFSET UNITYSDK_OFFSET(0x72C1260)
#define PROTO_MALLGOODS_CLONE_OFFSET UNITYSDK_OFFSET(0x72C2320)
#define PROTO_MALLGOODS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72C1930)
#define PROTO_MALLGOODS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72C10A0)
#define PROTO_MALLGOODS_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C1C20)
#define PROTO_MALLGOODS_GET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x72C0FF0)
#define PROTO_MALLGOODS_GET_COSTTOKENID_OFFSET UNITYSDK_OFFSET(0x72C14C0)
#define PROTO_MALLGOODS_GET_COSTTOKENNUM_OFFSET UNITYSDK_OFFSET(0x72C1000)
#define PROTO_MALLGOODS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72C23F0)
#define PROTO_MALLGOODS_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x72C2300)
#define PROTO_MALLGOODS_GET_GOODSITEM_OFFSET UNITYSDK_OFFSET(0x72C1380)
#define PROTO_MALLGOODS_GET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x72C1020)
#define PROTO_MALLGOODS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72C1B20)
#define PROTO_MALLGOODS_GET_PURCHASELIMIT_OFFSET UNITYSDK_OFFSET(0x72C1240)
#define PROTO_MALLGOODS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72C21C0)
#define PROTO_MALLGOODS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72C1390)
#define PROTO_MALLGOODS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72C1030)
#define PROTO_MALLGOODS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72C19E0)
#define PROTO_MALLGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72C1760)
#define PROTO_MALLGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72C1C60)
#define PROTO_MALLGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72C23B0)
#define PROTO_MALLGOODS_SET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x72C14B0)
#define PROTO_MALLGOODS_SET_COSTTOKENID_OFFSET UNITYSDK_OFFSET(0x72C1B60)
#define PROTO_MALLGOODS_SET_COSTTOKENNUM_OFFSET UNITYSDK_OFFSET(0x72C22F0)
#define PROTO_MALLGOODS_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x72C1010)
#define PROTO_MALLGOODS_SET_GOODSITEM_OFFSET UNITYSDK_OFFSET(0x72C21A0)
#define PROTO_MALLGOODS_SET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x72C21B0)
#define PROTO_MALLGOODS_SET_PURCHASELIMIT_OFFSET UNITYSDK_OFFSET(0x72C2310)
#define PROTO_MALLGOODS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72C1C30)
#define PROTO_MALLGOODS_WRITETO_OFFSET UNITYSDK_OFFSET(0x72C2170)
#define PROTO_MALLGOODS__CCTOR_OFFSET UNITYSDK_OFFSET(0x72C1A50)
#define PROTO_MALLGOODS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72C1A30)
#define PROTO_MALLGOODS__CTOR_OFFSET UNITYSDK_OFFSET(0x72C1B70)

namespace Proto
{
	inline static constexpr unsigned int MallGoods_TypeDefinitionIndex = 36922;

	class MallGoods : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MallGoods_TypeDefinitionIndex)->GetStaticField(0x14728, 2);
		}
		::Proto::RewardItemData* goodsItem_; // 0x20
		::System::UInt32 costTokenNum_; // 0x28
		::System::UInt32 boughtNum_; // 0x2C
		::System::UInt32 purchaseLimit_; // 0x30
		::System::UInt32 goodsId_; // 0x34
		::System::UInt32 costTokenId_; // 0x38
		::System::UInt32 nextRefreshTime_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MALLGOODS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MallGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallGoods*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_BoughtNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_BOUGHTNUM_OFFSET))(this);
		}

		::System::UInt32 get_CostTokenNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_COSTTOKENNUM_OFFSET))(this);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NextRefreshTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_NEXTREFRESHTIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MallGoods*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallGoods*&))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PurchaseLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_PURCHASELIMIT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::RewardItemData* get_GoodsItem()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_GOODSITEM_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MallGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallGoods*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BoughtNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_SET_BOUGHTNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CostTokenId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_COSTTOKENID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MallGoods* CreateInstance()
		{
			return ((::Proto::MallGoods*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_PARSER_OFFSET))();
		}

		::System::Void set_CostTokenId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_SET_COSTTOKENID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MallGoods* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MallGoods*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GoodsItem(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_SET_GOODSITEM_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MallGoods*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MallGoods*&))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NextRefreshTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_SET_NEXTREFRESHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CostTokenNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_SET_COSTTOKENNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_GOODSID_OFFSET))(this);
		}

		::System::Void set_PurchaseLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_SET_PURCHASELIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MallGoods* Clone()
		{
			return ((::Proto::MallGoods*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MallGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallGoods*))((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLGOODS_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
