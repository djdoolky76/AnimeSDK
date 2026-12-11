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

#define PROTO_NPCSELLDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7114230)
#define PROTO_NPCSELLDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71145B0)
#define PROTO_NPCSELLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x71136F0)
#define PROTO_NPCSELLDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7114840)
#define PROTO_NPCSELLDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71134F0)
#define PROTO_NPCSELLDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7113400)
#define PROTO_NPCSELLDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x71136D0)
#define PROTO_NPCSELLDATA_GET_BARGAINCOUNT_OFFSET UNITYSDK_OFFSET(0x7114570)
#define PROTO_NPCSELLDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71135B0)
#define PROTO_NPCSELLDATA_GET_EXTRAITEM_OFFSET UNITYSDK_OFFSET(0x71148A0)
#define PROTO_NPCSELLDATA_GET_ISFINSIHBARGAIN_OFFSET UNITYSDK_OFFSET(0x71145A0)
#define PROTO_NPCSELLDATA_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x7113D70)
#define PROTO_NPCSELLDATA_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x7114580)
#define PROTO_NPCSELLDATA_GET_ORIGINPRICE_OFFSET UNITYSDK_OFFSET(0x7114800)
#define PROTO_NPCSELLDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7114810)
#define PROTO_NPCSELLDATA_GET_PRICEFACTOR_OFFSET UNITYSDK_OFFSET(0x7113FF0)
#define PROTO_NPCSELLDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7114440)
#define PROTO_NPCSELLDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7114000)
#define PROTO_NPCSELLDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71132B0)
#define PROTO_NPCSELLDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7113260)
#define PROTO_NPCSELLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7113D80)
#define PROTO_NPCSELLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71138A0)
#define PROTO_NPCSELLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71148B0)
#define PROTO_NPCSELLDATA_SET_BARGAINCOUNT_OFFSET UNITYSDK_OFFSET(0x7114590)
#define PROTO_NPCSELLDATA_SET_EXTRAITEM_OFFSET UNITYSDK_OFFSET(0x71141E0)
#define PROTO_NPCSELLDATA_SET_ISFINSIHBARGAIN_OFFSET UNITYSDK_OFFSET(0x71141F0)
#define PROTO_NPCSELLDATA_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x7113250)
#define PROTO_NPCSELLDATA_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x71136E0)
#define PROTO_NPCSELLDATA_SET_ORIGINPRICE_OFFSET UNITYSDK_OFFSET(0x7114890)
#define PROTO_NPCSELLDATA_SET_PRICEFACTOR_OFFSET UNITYSDK_OFFSET(0x71135A0)
#define PROTO_NPCSELLDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7114240)
#define PROTO_NPCSELLDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7114200)
#define PROTO_NPCSELLDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7114270)
#define PROTO_NPCSELLDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7113580)
#define PROTO_NPCSELLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7114340)

namespace Proto
{
	inline static constexpr unsigned int NpcSellData_TypeDefinitionIndex = 35946;

	class NpcSellData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSellData_TypeDefinitionIndex)->GetStaticField(0x117F0, 2);
		}
		::Proto::RewardItemData* extraItem_; // 0x20
		::Proto::RewardItemData* item_; // 0x28
		::System::UInt32 priceFactor_; // 0x30
		::System::UInt32 bargainCount_; // 0x34
		::System::Boolean isFinsihBargain_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 itemCfgId_; // 0x3C
		::System::UInt32 originPrice_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSellData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSellData*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSellData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSellData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSellData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSellData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcSellData* CreateInstance()
		{
			return ((::Proto::NpcSellData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PriceFactor(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_SET_PRICEFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcSellData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSellData*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Item(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSellData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSellData*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PriceFactor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_PRICEFACTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSellData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSellData*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ExtraItem(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_SET_EXTRAITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFinsihBargain(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_SET_ISFINSIHBARGAIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_BargainCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_BARGAINCOUNT_OFFSET))(this);
		}

		::Proto::RewardItemData* get_Item()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_ITEM_OFFSET))(this);
		}

		::System::Void set_BargainCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_SET_BARGAINCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFinsihBargain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_ISFINSIHBARGAIN_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OriginPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_ORIGINPRICE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_PARSER_OFFSET))();
		}

		::Proto::NpcSellData* Clone()
		{
			return ((::Proto::NpcSellData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_OriginPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_SET_ORIGINPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItemData* get_ExtraItem()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_GET_EXTRAITEM_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
