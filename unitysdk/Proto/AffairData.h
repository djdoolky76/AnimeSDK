#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/AffairFreezeType.h"
#include "unitysdk/Proto/AffairData_InteractionDetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AffairStepData; }
namespace Proto { class BargainData; }
namespace Proto { class FavorUpgradeDialog; }
namespace Proto { class Nickname; }
namespace Proto { class NpcDinner; }
namespace Proto { class NpcDiyCard; }
namespace Proto { class NpcDropBy; }
namespace Proto { class NpcExchangeItem; }
namespace Proto { class NpcFavorAffair; }
namespace Proto { class NpcPurchaseData; }
namespace Proto { class NpcSearchLostItem; }
namespace Proto { class NpcSellData; }
namespace Proto { class NpcSendGift; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_AFFAIRDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82C4F20)
#define PROTO_AFFAIRDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82C5F30)
#define PROTO_AFFAIRDATA_CLEARINTERACTIONDETAIL_OFFSET UNITYSDK_OFFSET(0x82C4DB0)
#define PROTO_AFFAIRDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x82C7ED0)
#define PROTO_AFFAIRDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x82C9EC0)
#define PROTO_AFFAIRDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C7CD0)
#define PROTO_AFFAIRDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82C6C90)
#define PROTO_AFFAIRDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x82C9EB0)
#define PROTO_AFFAIRDATA_GET_AFFAIRDESIGNTYPE_OFFSET UNITYSDK_OFFSET(0x82C9040)
#define PROTO_AFFAIRDATA_GET_AFFAIRENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x82C6C30)
#define PROTO_AFFAIRDATA_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x82C4D90)
#define PROTO_AFFAIRDATA_GET_AFFAIRSTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x82C6B80)
#define PROTO_AFFAIRDATA_GET_AFFAIRSYNCFIELDMAP_OFFSET UNITYSDK_OFFSET(0x82C6B70)
#define PROTO_AFFAIRDATA_GET_CUSTOMGREETINGPHRASE_OFFSET UNITYSDK_OFFSET(0x82C5E00)
#define PROTO_AFFAIRDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C4F80)
#define PROTO_AFFAIRDATA_GET_FINISHTARGET_OFFSET UNITYSDK_OFFSET(0x82C6950)
#define PROTO_AFFAIRDATA_GET_FREEZETYPELIST_OFFSET UNITYSDK_OFFSET(0x82C7CB0)
#define PROTO_AFFAIRDATA_GET_INTERACTIONDETAILCASE_OFFSET UNITYSDK_OFFSET(0x82C9000)
#define PROTO_AFFAIRDATA_GET_ISCLIENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0x82C69B0)
#define PROTO_AFFAIRDATA_GET_ISSUSPEND_OFFSET UNITYSDK_OFFSET(0x82C67A0)
#define PROTO_AFFAIRDATA_GET_NPCBUYITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C5DA0)
#define PROTO_AFFAIRDATA_GET_NPCDINNERDATA_OFFSET UNITYSDK_OFFSET(0x82C5EA0)
#define PROTO_AFFAIRDATA_GET_NPCDIYCARDDATA_OFFSET UNITYSDK_OFFSET(0x82C5E70)
#define PROTO_AFFAIRDATA_GET_NPCDROPBYDATA_OFFSET UNITYSDK_OFFSET(0x82C5E40)
#define PROTO_AFFAIRDATA_GET_NPCEXCHANGEITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C5F00)
#define PROTO_AFFAIRDATA_GET_NPCFAVORDATA_OFFSET UNITYSDK_OFFSET(0x82C4D60)
#define PROTO_AFFAIRDATA_GET_NPCGIFTITEM_OFFSET UNITYSDK_OFFSET(0x82C5D40)
#define PROTO_AFFAIRDATA_GET_NPCPEDDLEITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C5DD0)
#define PROTO_AFFAIRDATA_GET_NPCSEARCHLOSTITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C5ED0)
#define PROTO_AFFAIRDATA_GET_NPCSELLITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C5D10)
#define PROTO_AFFAIRDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82C6BB0)
#define PROTO_AFFAIRDATA_GET_SELECTCONDITIONPOOLID_OFFSET UNITYSDK_OFFSET(0x82C7C90)
#define PROTO_AFFAIRDATA_GET_SETNPCNICKNAME_OFFSET UNITYSDK_OFFSET(0x82C4D30)
#define PROTO_AFFAIRDATA_GET_SETPLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x82C5CE0)
#define PROTO_AFFAIRDATA_GET_STEP_OFFSET UNITYSDK_OFFSET(0x82C7350)
#define PROTO_AFFAIRDATA_GET_UPGRADEDIALOG_OFFSET UNITYSDK_OFFSET(0x82C5D70)
#define PROTO_AFFAIRDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82C8220)
#define PROTO_AFFAIRDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C6A40)
#define PROTO_AFFAIRDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82C6C40)
#define PROTO_AFFAIRDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C7E80)
#define PROTO_AFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C9050)
#define PROTO_AFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82C50A0)
#define PROTO_AFFAIRDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C4F50)
#define PROTO_AFFAIRDATA_SET_AFFAIRDESIGNTYPE_OFFSET UNITYSDK_OFFSET(0x82C6960)
#define PROTO_AFFAIRDATA_SET_AFFAIRENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x82C7EC0)
#define PROTO_AFFAIRDATA_SET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x82C7CA0)
#define PROTO_AFFAIRDATA_SET_AFFAIRSTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x82C6A10)
#define PROTO_AFFAIRDATA_SET_CUSTOMGREETINGPHRASE_OFFSET UNITYSDK_OFFSET(0x82C6BE0)
#define PROTO_AFFAIRDATA_SET_FINISHTARGET_OFFSET UNITYSDK_OFFSET(0x82C4DA0)
#define PROTO_AFFAIRDATA_SET_ISCLIENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0x82C6790)
#define PROTO_AFFAIRDATA_SET_ISSUSPEND_OFFSET UNITYSDK_OFFSET(0x82C69C0)
#define PROTO_AFFAIRDATA_SET_NPCBUYITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C69D0)
#define PROTO_AFFAIRDATA_SET_NPCDINNERDATA_OFFSET UNITYSDK_OFFSET(0x82C69F0)
#define PROTO_AFFAIRDATA_SET_NPCDIYCARDDATA_OFFSET UNITYSDK_OFFSET(0x82C6770)
#define PROTO_AFFAIRDATA_SET_NPCDROPBYDATA_OFFSET UNITYSDK_OFFSET(0x82C7C50)
#define PROTO_AFFAIRDATA_SET_NPCEXCHANGEITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C7C70)
#define PROTO_AFFAIRDATA_SET_NPCFAVORDATA_OFFSET UNITYSDK_OFFSET(0x82C6970)
#define PROTO_AFFAIRDATA_SET_NPCGIFTITEM_OFFSET UNITYSDK_OFFSET(0x82C4F00)
#define PROTO_AFFAIRDATA_SET_NPCPEDDLEITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C6B90)
#define PROTO_AFFAIRDATA_SET_NPCSEARCHLOSTITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C4F30)
#define PROTO_AFFAIRDATA_SET_NPCSELLITEMDATA_OFFSET UNITYSDK_OFFSET(0x82C7C30)
#define PROTO_AFFAIRDATA_SET_SELECTCONDITIONPOOLID_OFFSET UNITYSDK_OFFSET(0x82C9F10)
#define PROTO_AFFAIRDATA_SET_SETNPCNICKNAME_OFFSET UNITYSDK_OFFSET(0x82C6990)
#define PROTO_AFFAIRDATA_SET_SETPLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x82C7C10)
#define PROTO_AFFAIRDATA_SET_STEP_OFFSET UNITYSDK_OFFSET(0x82C7CC0)
#define PROTO_AFFAIRDATA_SET_UPGRADEDIALOG_OFFSET UNITYSDK_OFFSET(0x82C6A20)
#define PROTO_AFFAIRDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82C9010)
#define PROTO_AFFAIRDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x82C8FD0)
#define PROTO_AFFAIRDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C67B0)
#define PROTO_AFFAIRDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82C7360)
#define PROTO_AFFAIRDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x82C4DC0)

namespace Proto
{
	inline static constexpr unsigned int AffairData_TypeDefinitionIndex = 28695;

	class AffairData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AffairData_TypeDefinitionIndex)->GetStaticField(0x111C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::AffairFreezeType>** StaticGet__repeated_freezeTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::AffairFreezeType>**)Il2CppClass::FromTypeDefinitionIndex(AffairData_TypeDefinitionIndex)->GetStaticField(0x111C8, 2);
		}
		static ::System::Object** StaticGet__map_affairSyncFieldMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AffairData_TypeDefinitionIndex)->GetStaticField(0x111D0, 2);
		}
		::System::Object* interactionDetail_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* affairSyncFieldMap_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AffairFreezeType>* freezeTypeList_; // 0x30
		::Proto::AffairStepData* step_; // 0x38
		::Proto::AffairData_InteractionDetailOneofCase interactionDetailCase_; // 0x40
		::System::Byte _padding0[0x4];
		::System::Int64 affairStartTimestamp_; // 0x48
		::System::UInt32 affairId_; // 0x50
		::System::Boolean isClientTriggered_; // 0x54
		::System::Boolean isSuspend_; // 0x55
		::System::Boolean finishTarget_; // 0x56
		::System::Byte _padding1[0x1];
		::System::UInt32 selectConditionPoolId_; // 0x58
		::System::UInt32 affairDesignType_; // 0x5C
		::System::Int64 affairEndTimestamp_; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Nickname* get_SetNpcNickname()
		{
			return ((::Proto::Nickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_SETNPCNICKNAME_OFFSET))(this);
		}

		::Proto::NpcFavorAffair* get_NpcFavorData()
		{
			return ((::Proto::NpcFavorAffair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCFAVORDATA_OFFSET))(this);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_AFFAIRID_OFFSET))(this);
		}

		::System::Void set_FinishTarget(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_FINISHTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearInteractionDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_CLEARINTERACTIONDETAIL_OFFSET))(this);
		}

		::System::Void set_NpcGiftItem(::Proto::NpcSendGift* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGift*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCGIFTITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcSearchLostItemData(::Proto::NpcSearchLostItem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchLostItem*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCSEARCHLOSTITEMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NpcDiyCardData(::Proto::NpcDiyCard* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiyCard*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCDIYCARDDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDinner* get_NpcDinnerData()
		{
			return ((::Proto::NpcDinner*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCDINNERDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsClientTriggered(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_ISCLIENTTRIGGERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CustomGreetingPhrase()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_CUSTOMGREETINGPHRASE_OFFSET))(this);
		}

		::System::Boolean get_IsSuspend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_ISSUSPEND_OFFSET))(this);
		}

		::System::Boolean get_FinishTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_FINISHTARGET_OFFSET))(this);
		}

		::System::Void set_AffairDesignType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_AFFAIRDESIGNTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcFavorData(::Proto::NpcFavorAffair* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorAffair*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCFAVORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SetNpcNickname(::Proto::Nickname* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_SETNPCNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsClientTriggered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_ISCLIENTTRIGGERED_OFFSET))(this);
		}

		::Proto::Nickname* get_SetPlayerNickname()
		{
			return ((::Proto::Nickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_SETPLAYERNICKNAME_OFFSET))(this);
		}

		::System::Void set_IsSuspend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_ISSUSPEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcBuyItemData(::Proto::NpcPurchaseData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPurchaseData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCBUYITEMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcDinnerData(::Proto::NpcDinner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDinner*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCDINNERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AffairStartTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_AFFAIRSTARTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpgradeDialog(::Proto::FavorUpgradeDialog* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavorUpgradeDialog*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_UPGRADEDIALOG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_AffairSyncFieldMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_AFFAIRSYNCFIELDMAP_OFFSET))(this);
		}

		::System::Int64 get_AffairStartTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_AFFAIRSTARTTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_NpcPeddleItemData(::Proto::NpcSellData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSellData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCPEDDLEITEMDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_CustomGreetingPhrase(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_CUSTOMGREETINGPHRASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_AffairEndTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_AFFAIRENDTIMESTAMP_OFFSET))(this);
		}

		::Proto::NpcSearchLostItem* get_NpcSearchLostItemData()
		{
			return ((::Proto::NpcSearchLostItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCSEARCHLOSTITEMDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AffairData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AffairStepData* get_Step()
		{
			return ((::Proto::AffairStepData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_STEP_OFFSET))(this);
		}

		::System::UInt32 get_SelectConditionPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_SELECTCONDITIONPOOLID_OFFSET))(this);
		}

		::System::Void set_AffairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_AFFAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcExchangeItem* get_NpcExchangeItemData()
		{
			return ((::Proto::NpcExchangeItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCEXCHANGEITEMDATA_OFFSET))(this);
		}

		::System::Void set_NpcSellItemData(::Proto::BargainData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BargainData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCSELLITEMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AffairFreezeType>* get_FreezeTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AffairFreezeType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_FREEZETYPELIST_OFFSET))(this);
		}

		::Proto::NpcPurchaseData* get_NpcBuyItemData()
		{
			return ((::Proto::NpcPurchaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCBUYITEMDATA_OFFSET))(this);
		}

		::Proto::BargainData* get_NpcSellItemData()
		{
			return ((::Proto::BargainData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCSELLITEMDATA_OFFSET))(this);
		}

		::System::Void set_Step(::Proto::AffairStepData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairStepData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::AffairData* CreateInstance()
		{
			return ((::Proto::AffairData*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AffairEndTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_AFFAIRENDTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSellData* get_NpcPeddleItemData()
		{
			return ((::Proto::NpcSellData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCPEDDLEITEMDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::AffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SetPlayerNickname(::Proto::Nickname* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_SETPLAYERNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AffairData_InteractionDetailOneofCase get_InteractionDetailCase()
		{
			return ((::Proto::AffairData_InteractionDetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_INTERACTIONDETAILCASE_OFFSET))(this);
		}

		::System::Void set_NpcDropByData(::Proto::NpcDropBy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropBy*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCDROPBYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSendGift* get_NpcGiftItem()
		{
			return ((::Proto::NpcSendGift*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCGIFTITEM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_AffairDesignType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_AFFAIRDESIGNTYPE_OFFSET))(this);
		}

		::Proto::NpcDiyCard* get_NpcDiyCardData()
		{
			return ((::Proto::NpcDiyCard*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCDIYCARDDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AffairData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AffairData* Clone()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_CLONE_OFFSET))(this);
		}

		::Proto::FavorUpgradeDialog* get_UpgradeDialog()
		{
			return ((::Proto::FavorUpgradeDialog*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_UPGRADEDIALOG_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AffairData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AffairData*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcExchangeItemData(::Proto::NpcExchangeItem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcExchangeItem*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_NPCEXCHANGEITEMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDropBy* get_NpcDropByData()
		{
			return ((::Proto::NpcDropBy*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_GET_NPCDROPBYDATA_OFFSET))(this);
		}

		::System::Void set_SelectConditionPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRDATA_SET_SELECTCONDITIONPOOLID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
