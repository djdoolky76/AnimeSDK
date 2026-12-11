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

#define PROTO_NPCPURCHASEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68B8B90)
#define PROTO_NPCPURCHASEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68B98B0)
#define PROTO_NPCPURCHASEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68B89B0)
#define PROTO_NPCPURCHASEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x68B9E60)
#define PROTO_NPCPURCHASEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68B8590)
#define PROTO_NPCPURCHASEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68B88B0)
#define PROTO_NPCPURCHASEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BA070)
#define PROTO_NPCPURCHASEDATA_GET_BARGAINCOUNT_OFFSET UNITYSDK_OFFSET(0x68B9C40)
#define PROTO_NPCPURCHASEDATA_GET_BUYITEMCFGID_OFFSET UNITYSDK_OFFSET(0x68B8D20)
#define PROTO_NPCPURCHASEDATA_GET_BUYITEMGUID_OFFSET UNITYSDK_OFFSET(0x68B9890)
#define PROTO_NPCPURCHASEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68B9C50)
#define PROTO_NPCPURCHASEDATA_GET_EXCHANGEITEMCFGID_OFFSET UNITYSDK_OFFSET(0x68B8E60)
#define PROTO_NPCPURCHASEDATA_GET_EXCHANGEITEM_OFFSET UNITYSDK_OFFSET(0x68B8690)
#define PROTO_NPCPURCHASEDATA_GET_EXTRAITEM_OFFSET UNITYSDK_OFFSET(0x68B9550)
#define PROTO_NPCPURCHASEDATA_GET_ISFINSIHBARGAIN_OFFSET UNITYSDK_OFFSET(0x68B9FC0)
#define PROTO_NPCPURCHASEDATA_GET_ISSETEXCHANGEITEM_OFFSET UNITYSDK_OFFSET(0x68B8BA0)
#define PROTO_NPCPURCHASEDATA_GET_ORIGINPRICE_OFFSET UNITYSDK_OFFSET(0x68B9FF0)
#define PROTO_NPCPURCHASEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68B9570)
#define PROTO_NPCPURCHASEDATA_GET_PRICEFACTORPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x68B9560)
#define PROTO_NPCPURCHASEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68B8D30)
#define PROTO_NPCPURCHASEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68B86B0)
#define PROTO_NPCPURCHASEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68B8BB0)
#define PROTO_NPCPURCHASEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68B8620)
#define PROTO_NPCPURCHASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68B95B0)
#define PROTO_NPCPURCHASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68B8E70)
#define PROTO_NPCPURCHASEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68BA000)
#define PROTO_NPCPURCHASEDATA_SET_BARGAINCOUNT_OFFSET UNITYSDK_OFFSET(0x68B98A0)
#define PROTO_NPCPURCHASEDATA_SET_BUYITEMCFGID_OFFSET UNITYSDK_OFFSET(0x68B95A0)
#define PROTO_NPCPURCHASEDATA_SET_BUYITEMGUID_OFFSET UNITYSDK_OFFSET(0x68B9FD0)
#define PROTO_NPCPURCHASEDATA_SET_EXCHANGEITEMCFGID_OFFSET UNITYSDK_OFFSET(0x68B8580)
#define PROTO_NPCPURCHASEDATA_SET_EXCHANGEITEM_OFFSET UNITYSDK_OFFSET(0x68BA030)
#define PROTO_NPCPURCHASEDATA_SET_EXTRAITEM_OFFSET UNITYSDK_OFFSET(0x68B9880)
#define PROTO_NPCPURCHASEDATA_SET_ISFINSIHBARGAIN_OFFSET UNITYSDK_OFFSET(0x68B9FE0)
#define PROTO_NPCPURCHASEDATA_SET_ISSETEXCHANGEITEM_OFFSET UNITYSDK_OFFSET(0x68B9E50)
#define PROTO_NPCPURCHASEDATA_SET_ORIGINPRICE_OFFSET UNITYSDK_OFFSET(0x68B9E40)
#define PROTO_NPCPURCHASEDATA_SET_PRICEFACTORPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x68B86A0)
#define PROTO_NPCPURCHASEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68BA040)
#define PROTO_NPCPURCHASEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68B8B60)
#define PROTO_NPCPURCHASEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x68B9D70)
#define PROTO_NPCPURCHASEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68B8670)
#define PROTO_NPCPURCHASEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x68B9EB0)

namespace Proto
{
	inline static constexpr unsigned int NpcPurchaseData_TypeDefinitionIndex = 31967;

	class NpcPurchaseData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcPurchaseData_TypeDefinitionIndex)->GetStaticField(0x117D8, 2);
		}
		::Proto::RewardItemData* exchangeItem_; // 0x20
		::Proto::RewardItemData* extraItem_; // 0x28
		::System::UInt32 exchangeItemCfgId_; // 0x30
		::System::UInt32 buyItemCfgId_; // 0x34
		::System::UInt32 bargainCount_; // 0x38
		::System::UInt32 priceFactorPercentage_; // 0x3C
		::System::UInt32 originPrice_; // 0x40
		::System::Boolean isSetExchangeItem_; // 0x44
		::System::Boolean isFinsihBargain_; // 0x45
		::System::Byte _padding0[0x2];
		::System::UInt64 buyItemGuid_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcPurchaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPurchaseData*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ExchangeItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_EXCHANGEITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcPurchaseData* CreateInstance()
		{
			return ((::Proto::NpcPurchaseData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::RewardItemData* get_ExchangeItem()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_EXCHANGEITEM_OFFSET))(this);
		}

		::System::Void set_PriceFactorPercentage(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_PRICEFACTORPERCENTAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcPurchaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPurchaseData*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcPurchaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPurchaseData*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsSetExchangeItem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_ISSETEXCHANGEITEM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcPurchaseData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPurchaseData*&))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_BuyItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_BUYITEMCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ExchangeItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_EXCHANGEITEMCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RewardItemData* get_ExtraItem()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_EXTRAITEM_OFFSET))(this);
		}

		::System::UInt32 get_PriceFactorPercentage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_PRICEFACTORPERCENTAGE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcPurchaseData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcPurchaseData*&))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_BuyItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_BUYITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ExtraItem(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_EXTRAITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_BuyItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_BUYITEMGUID_OFFSET))(this);
		}

		::System::Void set_BargainCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_BARGAINCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_BargainCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_BARGAINCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_OriginPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_ORIGINPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsSetExchangeItem(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_ISSETEXCHANGEITEM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcPurchaseData* Clone()
		{
			return ((::Proto::NpcPurchaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsFinsihBargain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_ISFINSIHBARGAIN_OFFSET))(this);
		}

		::System::Void set_BuyItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_BUYITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFinsihBargain(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_ISFINSIHBARGAIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OriginPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_GET_ORIGINPRICE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ExchangeItem(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_SET_EXCHANGEITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcPurchaseData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcPurchaseData*))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
