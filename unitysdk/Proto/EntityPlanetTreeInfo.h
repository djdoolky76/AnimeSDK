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
namespace Proto { class ConditionTreeNode; }
namespace Proto { class EntityPlaneTreeUpgradeInfo; }
namespace Proto { class IdCountPair; }
namespace Proto { class LucaHeartTotalInfo; }
namespace System { class String; }

#define PROTO_ENTITYPLANETTREEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73B9B50)
#define PROTO_ENTITYPLANETTREEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73B92A0)
#define PROTO_ENTITYPLANETTREEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x73B8830)
#define PROTO_ENTITYPLANETTREEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x73B8FB0)
#define PROTO_ENTITYPLANETTREEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B94C0)
#define PROTO_ENTITYPLANETTREEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73B9690)
#define PROTO_ENTITYPLANETTREEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x73B9680)
#define PROTO_ENTITYPLANETTREEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B8300)
#define PROTO_ENTITYPLANETTREEINFO_GET_ISUPGRADECONDITIONSATISFIED_OFFSET UNITYSDK_OFFSET(0x73B9670)
#define PROTO_ENTITYPLANETTREEINFO_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x73B94A0)
#define PROTO_ENTITYPLANETTREEINFO_GET_LUCAHEARTTOTALINFO_OFFSET UNITYSDK_OFFSET(0x73B8D30)
#define PROTO_ENTITYPLANETTREEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73B9B60)
#define PROTO_ENTITYPLANETTREEINFO_GET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x73B8D40)
#define PROTO_ENTITYPLANETTREEINFO_GET_UPGRADECOSTITEMS_OFFSET UNITYSDK_OFFSET(0x73B9460)
#define PROTO_ENTITYPLANETTREEINFO_GET_UPGRADEINFOLIST_OFFSET UNITYSDK_OFFSET(0x73B9EC0)
#define PROTO_ENTITYPLANETTREEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73B8D50)
#define PROTO_ENTITYPLANETTREEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B8B50)
#define PROTO_ENTITYPLANETTREEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73B9000)
#define PROTO_ENTITYPLANETTREEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B8430)
#define PROTO_ENTITYPLANETTREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B9050)
#define PROTO_ENTITYPLANETTREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73B9BC0)
#define PROTO_ENTITYPLANETTREEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B9470)
#define PROTO_ENTITYPLANETTREEINFO_SET_ISUPGRADECONDITIONSATISFIED_OFFSET UNITYSDK_OFFSET(0x73B8D20)
#define PROTO_ENTITYPLANETTREEINFO_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x73B94B0)
#define PROTO_ENTITYPLANETTREEINFO_SET_LUCAHEARTTOTALINFO_OFFSET UNITYSDK_OFFSET(0x73B82F0)
#define PROTO_ENTITYPLANETTREEINFO_SET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x73B8420)
#define PROTO_ENTITYPLANETTREEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73B9430)
#define PROTO_ENTITYPLANETTREEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x73B9B90)
#define PROTO_ENTITYPLANETTREEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B8E80)
#define PROTO_ENTITYPLANETTREEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73B86F0)
#define PROTO_ENTITYPLANETTREEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x73B8470)

namespace Proto
{
	inline static constexpr unsigned int EntityPlanetTreeInfo_TypeDefinitionIndex = 37178;

	class EntityPlanetTreeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityPlanetTreeInfo_TypeDefinitionIndex)->GetStaticField(0x145A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>** StaticGet__repeated_upgradeCostItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(EntityPlanetTreeInfo_TypeDefinitionIndex)->GetStaticField(0x145A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityPlaneTreeUpgradeInfo*>** StaticGet__repeated_upgradeInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityPlaneTreeUpgradeInfo*>**)Il2CppClass::FromTypeDefinitionIndex(EntityPlanetTreeInfo_TypeDefinitionIndex)->GetStaticField(0x145B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* upgradeCostItems_; // 0x20
		::Proto::LucaHeartTotalInfo* lucaHeartTotalInfo_; // 0x28
		::Proto::ConditionTreeNode* upgradeConditionTree_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityPlaneTreeUpgradeInfo*>* upgradeInfoList_; // 0x38
		::System::Boolean isUpgradeConditionSatisfied_; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 levelId_; // 0x44

		::System::Void _ctor(::Proto::EntityPlanetTreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlanetTreeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO__CCTOR_OFFSET))();
		}

		::System::Void set_LucaHeartTotalInfo(::Proto::LucaHeartTotalInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_SET_LUCAHEARTTOTALINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_UpgradeConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_SET_UPGRADECONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityPlanetTreeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityPlanetTreeInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::EntityPlanetTreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlanetTreeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsUpgradeConditionSatisfied(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_SET_ISUPGRADECONDITIONSATISFIED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LucaHeartTotalInfo* get_LucaHeartTotalInfo()
		{
			return ((::Proto::LucaHeartTotalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_LUCAHEARTTOTALINFO_OFFSET))(this);
		}

		::Proto::ConditionTreeNode* get_UpgradeConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_UPGRADECONDITIONTREE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityPlanetTreeInfo* Clone()
		{
			return ((::Proto::EntityPlanetTreeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* get_UpgradeCostItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_UPGRADECOSTITEMS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_LevelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_SET_LEVELID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EntityPlanetTreeInfo* CreateInstance()
		{
			return ((::Proto::EntityPlanetTreeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsUpgradeConditionSatisfied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_ISUPGRADECONDITIONSATISFIED_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityPlanetTreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityPlanetTreeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityPlanetTreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlanetTreeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityPlanetTreeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlanetTreeInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityPlaneTreeUpgradeInfo*>* get_UpgradeInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityPlaneTreeUpgradeInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO_GET_UPGRADEINFOLIST_OFFSET))(this);
		}
	};
}
