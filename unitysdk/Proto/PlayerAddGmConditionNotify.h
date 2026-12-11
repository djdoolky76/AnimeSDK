#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GmClientCondition; }
namespace Proto { class GmClientConditionTreeNode; }
namespace System { class String; }

#define PROTO_PLAYERADDGMCONDITIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F194A0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F19C90)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F194B0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F19FE0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F19BD0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F198E0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F19D10)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_CONDITIONTREENODE_OFFSET UNITYSDK_OFFSET(0x7F199C0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x7F19C80)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F19D20)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F19E40)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F19E80)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F199D0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F19790)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F19B80)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F19360)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F19240)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1A140)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_SET_CONDITIONTREENODE_OFFSET UNITYSDK_OFFSET(0x7F19670)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x7F19460)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F19470)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F19FB0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F19AB0)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F19770)
#define PROTO_PLAYERADDGMCONDITIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F19680)

namespace Proto
{
	inline static constexpr unsigned int PlayerAddGmConditionNotify_TypeDefinitionIndex = 39734;

	class PlayerAddGmConditionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAddGmConditionNotify_TypeDefinitionIndex)->GetStaticField(0x17738, 2);
		}
		::Proto::GmClientConditionTreeNode* conditionTreeNode_; // 0x20
		::Proto::GmClientCondition* condition_; // 0x28

		::System::Void _ctor(::Proto::PlayerAddGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Condition(::Proto::GmClientCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientCondition*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ConditionTreeNode(::Proto::GmClientConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_SET_CONDITIONTREENODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerAddGmConditionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddGmConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::GmClientConditionTreeNode* get_ConditionTreeNode()
		{
			return ((::Proto::GmClientConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_CONDITIONTREENODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerAddGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAddGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAddGmConditionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAddGmConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PlayerAddGmConditionNotify* CreateInstance()
		{
			return ((::Proto::PlayerAddGmConditionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::GmClientCondition* get_Condition()
		{
			return ((::Proto::GmClientCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_CONDITION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerAddGmConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAddGmConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerAddGmConditionNotify* Clone()
		{
			return ((::Proto::PlayerAddGmConditionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDGMCONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
