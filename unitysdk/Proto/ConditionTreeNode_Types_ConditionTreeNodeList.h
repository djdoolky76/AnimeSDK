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
namespace System { class String; }

#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64BDBC0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64BDFF0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x64BD860)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLONE_OFFSET UNITYSDK_OFFSET(0x64BCFD0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BC700)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64BD620)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x64BDD90)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BDAE0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_ISNOT_OFFSET UNITYSDK_OFFSET(0x64BDD60)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_NODELIST_OFFSET UNITYSDK_OFFSET(0x64BDD80)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_OPERATOR_OFFSET UNITYSDK_OFFSET(0x64BDD40)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64BDAB0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64BE110)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BC840)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64BDCF0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BD9C0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BE240)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64BDE00)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BDB90)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_ISNOT_OFFSET UNITYSDK_OFFSET(0x64BDD70)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_OPERATOR_OFFSET UNITYSDK_OFFSET(0x64BDD50)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64BDDA0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x64BDDD0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x64BE310)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64BDBD0)
#define PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x64BDA00)

namespace Proto
{
	inline static constexpr unsigned int ConditionTreeNode_Types_ConditionTreeNodeList_TypeDefinitionIndex = 29806;

	class ConditionTreeNode_Types_ConditionTreeNodeList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode_Types_ConditionTreeNodeList_TypeDefinitionIndex)->GetStaticField(0x12628, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ConditionTreeNode*>** StaticGet__repeated_nodeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ConditionTreeNode*>**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode_Types_ConditionTreeNodeList_TypeDefinitionIndex)->GetStaticField(0x12630, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ConditionTreeNode*>* nodeList_; // 0x20
		::System::Int32 operator_; // 0x28
		::System::Boolean isNot_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* CreateInstance()
		{
			return ((::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* Clone()
		{
			return ((::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Operator()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_OPERATOR_OFFSET))(this);
		}

		::System::Void set_Operator(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_OPERATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_ISNOT_OFFSET))(this);
		}

		::System::Void set_IsNot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_SET_ISNOT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ConditionTreeNode*>* get_NodeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ConditionTreeNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_GET_NODELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TYPES_CONDITIONTREENODELIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
