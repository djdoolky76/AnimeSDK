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
namespace System { class String; }

#define PROTO_NPCFAVOR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6720140)
#define PROTO_NPCFAVOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x671FD50)
#define PROTO_NPCFAVOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x6720300)
#define PROTO_NPCFAVOR_CLONE_OFFSET UNITYSDK_OFFSET(0x6720C70)
#define PROTO_NPCFAVOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x671FC80)
#define PROTO_NPCFAVOR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6720150)
#define PROTO_NPCFAVOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6720A50)
#define PROTO_NPCFAVOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6720020)
#define PROTO_NPCFAVOR_GET_EXP_OFFSET UNITYSDK_OFFSET(0x6720C30)
#define PROTO_NPCFAVOR_GET_FINISHFAVORLOCKPOPUP_OFFSET UNITYSDK_OFFSET(0x6720FA0)
#define PROTO_NPCFAVOR_GET_ISFAVOROVERFLOW_OFFSET UNITYSDK_OFFSET(0x671FC40)
#define PROTO_NPCFAVOR_GET_LASTGIFTLEVEL_OFFSET UNITYSDK_OFFSET(0x6720A20)
#define PROTO_NPCFAVOR_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6720A40)
#define PROTO_NPCFAVOR_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x671FAF0)
#define PROTO_NPCFAVOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6720D80)
#define PROTO_NPCFAVOR_GET_STELLARSEAMINLEVEL_OFFSET UNITYSDK_OFFSET(0x671FB00)
#define PROTO_NPCFAVOR_GET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x6720A30)
#define PROTO_NPCFAVOR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6720A60)
#define PROTO_NPCFAVOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x671FB20)
#define PROTO_NPCFAVOR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6720430)
#define PROTO_NPCFAVOR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x671FCF0)
#define PROTO_NPCFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6720DB0)
#define PROTO_NPCFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6720490)
#define PROTO_NPCFAVOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x671FFF0)
#define PROTO_NPCFAVOR_SET_EXP_OFFSET UNITYSDK_OFFSET(0x6720130)
#define PROTO_NPCFAVOR_SET_FINISHFAVORLOCKPOPUP_OFFSET UNITYSDK_OFFSET(0x6720420)
#define PROTO_NPCFAVOR_SET_ISFAVOROVERFLOW_OFFSET UNITYSDK_OFFSET(0x6720C50)
#define PROTO_NPCFAVOR_SET_LASTGIFTLEVEL_OFFSET UNITYSDK_OFFSET(0x6720C40)
#define PROTO_NPCFAVOR_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6720FB0)
#define PROTO_NPCFAVOR_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6720480)
#define PROTO_NPCFAVOR_SET_STELLARSEAMINLEVEL_OFFSET UNITYSDK_OFFSET(0x671FB10)
#define PROTO_NPCFAVOR_SET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x6720C60)
#define PROTO_NPCFAVOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x671FC50)
#define PROTO_NPCFAVOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x6720FC0)
#define PROTO_NPCFAVOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x6720B90)
#define PROTO_NPCFAVOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6720CC0)
#define PROTO_NPCFAVOR__CTOR_OFFSET UNITYSDK_OFFSET(0x671FD30)

namespace Proto
{
	inline static constexpr unsigned int NpcFavor_TypeDefinitionIndex = 31278;

	class NpcFavor : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavor_TypeDefinitionIndex)->GetStaticField(0x11720, 2);
		}
		::Proto::ConditionTreeNode* upgradeConditionTree_; // 0x20
		::System::Boolean isFavorOverflow_; // 0x28
		::System::Boolean finishFavorLockPopup_; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 lastGiftLevel_; // 0x2C
		::System::UInt32 npcId_; // 0x30
		::System::UInt32 level_; // 0x34
		::System::UInt32 exp_; // 0x38
		::System::UInt32 stellarSeaMinLevel_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcFavor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavor*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 get_StellarSeaMinLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_STELLARSEAMINLEVEL_OFFSET))(this);
		}

		::System::Void set_StellarSeaMinLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_STELLARSEAMINLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcFavor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavor*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFavorOverflow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_ISFAVOROVERFLOW_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcFavor* CreateInstance()
		{
			return ((::Proto::NpcFavor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Exp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_EXP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavor*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FinishFavorLockPopup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_FINISHFAVORLOCKPOPUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcFavor*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavor*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_LastGiftLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_LASTGIFTLEVEL_OFFSET))(this);
		}

		::Proto::ConditionTreeNode* get_UpgradeConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_UPGRADECONDITIONTREE_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_LEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFavor* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavor*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Exp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_EXP_OFFSET))(this);
		}

		::System::Void set_LastGiftLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_LASTGIFTLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFavorOverflow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_ISFAVOROVERFLOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpgradeConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_UPGRADECONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavor*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavor*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcFavor* Clone()
		{
			return ((::Proto::NpcFavor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_FinishFavorLockPopup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_GET_FINISHFAVORLOCKPOPUP_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
