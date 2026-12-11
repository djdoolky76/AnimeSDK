#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionTreeNode_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool::Condition { class ConditionTreeNode_Types_ConditionTreeNodeList; }
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC94F820)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC94F520)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0xC950410)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC94F680)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC94EA50)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC94ECE0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC94EF90)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_EQUALS_OFFSET UNITYSDK_OFFSET(0xC950400)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_CHILDLIST_OFFSET UNITYSDK_OFFSET(0xC94F4C0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC94E990)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0xC94F670)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_LEAF_OFFSET UNITYSDK_OFFSET(0xC94F4F0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC9503D0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC94F8E0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC94FAD0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC94F0E0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC94EB40)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC94EEB0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC9500A0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC94F2B0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC94E8E0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_SET_CHILDLIST_OFFSET UNITYSDK_OFFSET(0xC94F8D0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_SET_LEAF_OFFSET UNITYSDK_OFFSET(0xC950080)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC94E830)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_WRITETO_OFFSET UNITYSDK_OFFSET(0xC9504C0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC94FA00)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC94EC30)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC94EF70)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC9502D0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConditionTreeNode_TypeDefinitionIndex = 14974;

	class ConditionTreeNode : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode_TypeDefinitionIndex)->GetStaticField(0xF330, 2);
		}
		::System::Object* detail_; // 0x20
		::HYGProtoTool::Condition::ConditionTreeNode_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::ConditionTreeNode* Clone()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::ConditionTreeNode* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ConditionTreeNode*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ConditionTreeNode*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ConditionTreeNode*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::ConditionTreeNode_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_DETAILCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ChildList(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_SET_CHILDLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Leaf(::HYGProtoTool::Condition::DetailCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_SET_LEAF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* get_ChildList()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_CHILDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::Condition::DetailCondition* get_Leaf()
		{
			return ((::HYGProtoTool::Condition::DetailCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_GET_LEAF_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
