#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_ENTITYPLANETREEUPGRADEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x640D510)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x640DCD0)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x640DAE0)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x640D820)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x640DF80)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x640DD50)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x640D120)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x640D700)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_GET_ISREWARDSTAKEN_OFFSET UNITYSDK_OFFSET(0x640D130)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x640DC80)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x640E060)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_GET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x640DCC0)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x640DE20)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x640D380)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x640D870)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x640E010)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x640D200)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x640D550)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x640DF50)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_SET_ISREWARDSTAKEN_OFFSET UNITYSDK_OFFSET(0x640E070)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x640DAA0)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_SET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x640DCB0)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x640D520)
#define PROTO_ENTITYPLANETREEUPGRADEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x640DAB0)
#define PROTO_ENTITYPLANETREEUPGRADEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x640D160)
#define PROTO_ENTITYPLANETREEUPGRADEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x640D9B0)
#define PROTO_ENTITYPLANETREEUPGRADEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x640D140)

namespace Proto
{
	inline static constexpr unsigned int EntityPlaneTreeUpgradeInfo_TypeDefinitionIndex = 29574;

	class EntityPlaneTreeUpgradeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityPlaneTreeUpgradeInfo_TypeDefinitionIndex)->GetStaticField(0x14308, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::ConditionTreeNode* upgradeConditionTree_; // 0x28
		::System::Boolean isRewardsTaken_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityPlaneTreeUpgradeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlaneTreeUpgradeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityPlaneTreeUpgradeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityPlaneTreeUpgradeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsRewardsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_GET_ISREWARDSTAKEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::EntityPlaneTreeUpgradeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlaneTreeUpgradeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityPlaneTreeUpgradeInfo* Clone()
		{
			return ((::Proto::EntityPlaneTreeUpgradeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_UpgradeConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_SET_UPGRADECONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ConditionTreeNode* get_UpgradeConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_GET_UPGRADECONDITIONTREE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityPlaneTreeUpgradeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlaneTreeUpgradeInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::EntityPlaneTreeUpgradeInfo* CreateInstance()
		{
			return ((::Proto::EntityPlaneTreeUpgradeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityPlaneTreeUpgradeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlaneTreeUpgradeInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_GET_REWARDS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityPlaneTreeUpgradeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityPlaneTreeUpgradeInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsRewardsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETREEUPGRADEINFO_SET_ISREWARDSTAKEN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
