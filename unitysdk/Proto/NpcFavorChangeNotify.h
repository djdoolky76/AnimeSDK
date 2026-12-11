#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcFavorChangeReasonType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace System { class String; }

#define PROTO_NPCFAVORCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7260CB0)
#define PROTO_NPCFAVORCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x725FC70)
#define PROTO_NPCFAVORCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7260370)
#define PROTO_NPCFAVORCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7260020)
#define PROTO_NPCFAVORCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7260CC0)
#define PROTO_NPCFAVORCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x725F850)
#define PROTO_NPCFAVORCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x725FB30)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x725F540)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7260220)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_EXP_OFFSET UNITYSDK_OFFSET(0x72601C0)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_FINISHFAVORLOCKPOPUP_OFFSET UNITYSDK_OFFSET(0x72604E0)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x72604A0)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x72604D0)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7260180)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_PREVEXP_OFFSET UNITYSDK_OFFSET(0x725FB20)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_PREVLEVEL_OFFSET UNITYSDK_OFFSET(0x7260170)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7260D70)
#define PROTO_NPCFAVORCHANGENOTIFY_GET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x725F570)
#define PROTO_NPCFAVORCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x725FB40)
#define PROTO_NPCFAVORCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x725FA00)
#define PROTO_NPCFAVORCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x725F7E0)
#define PROTO_NPCFAVORCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x725F790)
#define PROTO_NPCFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x725F580)
#define PROTO_NPCFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72605D0)
#define PROTO_NPCFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72601E0)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x72601D0)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_EXP_OFFSET UNITYSDK_OFFSET(0x725F530)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_FINISHFAVORLOCKPOPUP_OFFSET UNITYSDK_OFFSET(0x7260360)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x725F560)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x72604F0)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_PREVEXP_OFFSET UNITYSDK_OFFSET(0x7260490)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_PREVLEVEL_OFFSET UNITYSDK_OFFSET(0x7260C70)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x725F550)
#define PROTO_NPCFAVORCHANGENOTIFY_SET_UPGRADECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x7260C60)
#define PROTO_NPCFAVORCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7260330)
#define PROTO_NPCFAVORCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7260C80)
#define PROTO_NPCFAVORCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7260500)
#define PROTO_NPCFAVORCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72604B0)
#define PROTO_NPCFAVORCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72600B0)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorChangeNotify_TypeDefinitionIndex = 36739;

	class NpcFavorChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorChangeNotify_TypeDefinitionIndex)->GetStaticField(0x138D8, 2);
		}
		::Proto::ConditionTreeNode* upgradeConditionTree_; // 0x20
		::System::UInt32 prevLevel_; // 0x28
		::System::UInt32 level_; // 0x2C
		::System::Int32 delta_; // 0x30
		::System::UInt32 npcId_; // 0x34
		::System::UInt32 prevExp_; // 0x38
		::Proto::NpcFavorChangeReasonType reason_; // 0x3C
		::System::UInt32 exp_; // 0x40
		::System::Boolean finishFavorLockPopup_; // 0x44

		::System::Void _ctor(::Proto::NpcFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Exp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_EXP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Delta()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_DELTA_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::NpcFavorChangeReasonType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorChangeReasonType))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ConditionTreeNode* get_UpgradeConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_UPGRADECONDITIONTREE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcFavorChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::NpcFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PrevExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_PREVEXP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcFavorChangeNotify* Clone()
		{
			return ((::Proto::NpcFavorChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_PrevLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_PREVLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Exp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_EXP_OFFSET))(this);
		}

		::System::Void set_Delta(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_DELTA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FinishFavorLockPopup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_FINISHFAVORLOCKPOPUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PrevExp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_PREVEXP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_LEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_FinishFavorLockPopup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_FINISHFAVORLOCKPOPUP_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UpgradeConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_UPGRADECONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PrevLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_SET_PREVLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcFavorChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcFavorChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcFavorChangeReasonType get_Reason()
		{
			return ((::Proto::NpcFavorChangeReasonType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORCHANGENOTIFY_GET_REASON_OFFSET))(this);
		}
	};
}
