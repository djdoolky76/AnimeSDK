#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/LogicOperator.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC950DE0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC951560)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLEAR_OFFSET UNITYSDK_OFFSET(0xC9508D0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLONE_OFFSET UNITYSDK_OFFSET(0xC9502E0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC94FCE0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC950640)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_EQUALS_OFFSET UNITYSDK_OFFSET(0xC9510F0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC950C80)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_ISNOT_OFFSET UNITYSDK_OFFSET(0xC9510C0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_NODELIST_OFFSET UNITYSDK_OFFSET(0xC9510E0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_OPERATOR_OFFSET UNITYSDK_OFFSET(0xC9510A0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC950C50)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC951720)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC94FF50)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC950FB0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC950AE0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC9518F0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC951330)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC950D30)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_ISNOT_OFFSET UNITYSDK_OFFSET(0xC9510D0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_OPERATOR_OFFSET UNITYSDK_OFFSET(0xC9510B0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC951100)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_WRITETO_OFFSET UNITYSDK_OFFSET(0xC9511B0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CCTOR_OFFSET UNITYSDK_OFFSET(0xC951A90)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC950E90)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_OFFSET UNITYSDK_OFFSET(0xC950BA0)
#define HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC951B80)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConditionTreeNode_Types_ConditionTreeNodeList_TypeDefinitionIndex = 14970;

	class ConditionTreeNode_Types_ConditionTreeNodeList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Condition::ConditionTreeNode*>** StaticGet__repeated_nodeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Condition::ConditionTreeNode*>**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode_Types_ConditionTreeNodeList_TypeDefinitionIndex)->GetStaticField(0xF338, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode_Types_ConditionTreeNodeList_TypeDefinitionIndex)->GetStaticField(0xF340, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Condition::ConditionTreeNode*>* nodeList_; // 0x20
		::System::Boolean isNot_; // 0x28
		::System::Byte _padding0[0x3];
		::HYGProtoTool::Condition::LogicOperator operator_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* Clone()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::Condition::LogicOperator get_Operator()
		{
			return ((::HYGProtoTool::Condition::LogicOperator(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_OPERATOR_OFFSET))(this);
		}

		::System::Void set_Operator(::HYGProtoTool::Condition::LogicOperator E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LogicOperator))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_OPERATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_ISNOT_OFFSET))(this);
		}

		::System::Void set_IsNot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_ISNOT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Condition::ConditionTreeNode*>* get_NodeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Condition::ConditionTreeNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_NODELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
