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

#define PROTO_NPCAFFAIRTRIGGERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x621DE70)
#define PROTO_NPCAFFAIRTRIGGERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x621E7C0)
#define PROTO_NPCAFFAIRTRIGGERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x621E590)
#define PROTO_NPCAFFAIRTRIGGERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x621DBC0)
#define PROTO_NPCAFFAIRTRIGGERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x621E6A0)
#define PROTO_NPCAFFAIRTRIGGERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x621E410)
#define PROTO_NPCAFFAIRTRIGGERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x621E880)
#define PROTO_NPCAFFAIRTRIGGERDATA_GET_CONDITIONTREENODE_OFFSET UNITYSDK_OFFSET(0x621E7B0)
#define PROTO_NPCAFFAIRTRIGGERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621DAA0)
#define PROTO_NPCAFFAIRTRIGGERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x621DEA0)
#define PROTO_NPCAFFAIRTRIGGERDATA_GET_TRIGGERID_OFFSET UNITYSDK_OFFSET(0x621DE90)
#define PROTO_NPCAFFAIRTRIGGERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x621DFB0)
#define PROTO_NPCAFFAIRTRIGGERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x621DED0)
#define PROTO_NPCAFFAIRTRIGGERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x621DC80)
#define PROTO_NPCAFFAIRTRIGGERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x621E0E0)
#define PROTO_NPCAFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x621E2D0)
#define PROTO_NPCAFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x621E150)
#define PROTO_NPCAFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621E890)
#define PROTO_NPCAFFAIRTRIGGERDATA_SET_CONDITIONTREENODE_OFFSET UNITYSDK_OFFSET(0x621DE80)
#define PROTO_NPCAFFAIRTRIGGERDATA_SET_TRIGGERID_OFFSET UNITYSDK_OFFSET(0x621E2C0)
#define PROTO_NPCAFFAIRTRIGGERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x621E120)
#define PROTO_NPCAFFAIRTRIGGERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x621DE40)
#define PROTO_NPCAFFAIRTRIGGERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x621E710)
#define PROTO_NPCAFFAIRTRIGGERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x621DA80)
#define PROTO_NPCAFFAIRTRIGGERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x621D9F0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTriggerData_TypeDefinitionIndex = 26093;

	class NpcAffairTriggerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTriggerData_TypeDefinitionIndex)->GetStaticField(0x11660, 2);
		}
		::Proto::ConditionTreeNode* conditionTreeNode_; // 0x20
		::System::UInt32 triggerId_; // 0x28

		::System::Void _ctor(::Proto::NpcAffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcAffairTriggerData* Clone()
		{
			return ((::Proto::NpcAffairTriggerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConditionTreeNode(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_SET_CONDITIONTREENODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TriggerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_GET_TRIGGERID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcAffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTriggerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTriggerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TriggerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_SET_TRIGGERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcAffairTriggerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTriggerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcAffairTriggerData* CreateInstance()
		{
			return ((::Proto::NpcAffairTriggerData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ConditionTreeNode* get_ConditionTreeNode()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_GET_CONDITIONTREENODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcAffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
