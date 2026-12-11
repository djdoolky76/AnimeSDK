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

#define PROTO_GMCLIENTCONDITIONTREENODE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E86820)
#define PROTO_GMCLIENTCONDITIONTREENODE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E86F20)
#define PROTO_GMCLIENTCONDITIONTREENODE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E86FA0)
#define PROTO_GMCLIENTCONDITIONTREENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x7E86860)
#define PROTO_GMCLIENTCONDITIONTREENODE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E87280)
#define PROTO_GMCLIENTCONDITIONTREENODE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E87100)
#define PROTO_GMCLIENTCONDITIONTREENODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E86EA0)
#define PROTO_GMCLIENTCONDITIONTREENODE_GET_CONDITIONTREENODE_OFFSET UNITYSDK_OFFSET(0x7E86D60)
#define PROTO_GMCLIENTCONDITIONTREENODE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E86D70)
#define PROTO_GMCLIENTCONDITIONTREENODE_GET_JSON_OFFSET UNITYSDK_OFFSET(0x7E86E90)
#define PROTO_GMCLIENTCONDITIONTREENODE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E870C0)
#define PROTO_GMCLIENTCONDITIONTREENODE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E87330)
#define PROTO_GMCLIENTCONDITIONTREENODE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E86630)
#define PROTO_GMCLIENTCONDITIONTREENODE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E86950)
#define PROTO_GMCLIENTCONDITIONTREENODE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E86B40)
#define PROTO_GMCLIENTCONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E86B90)
#define PROTO_GMCLIENTCONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E864D0)
#define PROTO_GMCLIENTCONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E86EE0)
#define PROTO_GMCLIENTCONDITIONTREENODE_SET_CONDITIONTREENODE_OFFSET UNITYSDK_OFFSET(0x7E87420)
#define PROTO_GMCLIENTCONDITIONTREENODE_SET_JSON_OFFSET UNITYSDK_OFFSET(0x7E86D10)
#define PROTO_GMCLIENTCONDITIONTREENODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E86EB0)
#define PROTO_GMCLIENTCONDITIONTREENODE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E86830)
#define PROTO_GMCLIENTCONDITIONTREENODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E86400)
#define PROTO_GMCLIENTCONDITIONTREENODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E86800)
#define PROTO_GMCLIENTCONDITIONTREENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x7E86760)

namespace Proto
{
	inline static constexpr unsigned int GmClientConditionTreeNode_TypeDefinitionIndex = 27520;

	class GmClientConditionTreeNode : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GmClientConditionTreeNode_TypeDefinitionIndex)->GetStaticField(0x17510, 2);
		}
		::System::String* json_; // 0x20
		::Proto::ConditionTreeNode* conditionTreeNode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GmClientConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GmClientConditionTreeNode* Clone()
		{
			return ((::Proto::GmClientConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GmClientConditionTreeNode*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GmClientConditionTreeNode*&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ConditionTreeNode* get_ConditionTreeNode()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_GET_CONDITIONTREENODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Json()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_GET_JSON_OFFSET))(this);
		}

		::System::Void set_Json(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_SET_JSON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GmClientConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GmClientConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::GmClientConditionTreeNode*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientConditionTreeNode*&))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::GmClientConditionTreeNode* CreateInstance()
		{
			return ((::Proto::GmClientConditionTreeNode*(*)())((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::GmClientConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConditionTreeNode(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_SET_CONDITIONTREENODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GmClientConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmClientConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_GMCLIENTCONDITIONTREENODE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
