#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ConditionTreeNode_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Condition; }
namespace Proto { class ConditionTreeNode_Types_ConditionTreeNodeList; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CONDITIONTREENODE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64BCBF0)
#define PROTO_CONDITIONTREENODE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64BC9D0)
#define PROTO_CONDITIONTREENODE_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x64BD4C0)
#define PROTO_CONDITIONTREENODE_CLEAR_OFFSET UNITYSDK_OFFSET(0x64BCED0)
#define PROTO_CONDITIONTREENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x64BD5D0)
#define PROTO_CONDITIONTREENODE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BD150)
#define PROTO_CONDITIONTREENODE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64BCAC0)
#define PROTO_CONDITIONTREENODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64BD5C0)
#define PROTO_CONDITIONTREENODE_GET_CHILDLIST_OFFSET UNITYSDK_OFFSET(0x64BC810)
#define PROTO_CONDITIONTREENODE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BD500)
#define PROTO_CONDITIONTREENODE_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x64BD1C0)
#define PROTO_CONDITIONTREENODE_GET_LEAF_OFFSET UNITYSDK_OFFSET(0x64BC8E0)
#define PROTO_CONDITIONTREENODE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64BD370)
#define PROTO_CONDITIONTREENODE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64BD020)
#define PROTO_CONDITIONTREENODE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BCC00)
#define PROTO_CONDITIONTREENODE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64BCA70)
#define PROTO_CONDITIONTREENODE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64BC420)
#define PROTO_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64BC460)
#define PROTO_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64BD200)
#define PROTO_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64BD4D0)
#define PROTO_CONDITIONTREENODE_SET_CHILDLIST_OFFSET UNITYSDK_OFFSET(0x64BC8D0)
#define PROTO_CONDITIONTREENODE_SET_LEAF_OFFSET UNITYSDK_OFFSET(0x64BC910)
#define PROTO_CONDITIONTREENODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64BCEA0)
#define PROTO_CONDITIONTREENODE_WRITETO_OFFSET UNITYSDK_OFFSET(0x64BD1D0)
#define PROTO_CONDITIONTREENODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x64BC930)
#define PROTO_CONDITIONTREENODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64BD3A0)
#define PROTO_CONDITIONTREENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x64BC400)

namespace Proto
{
	inline static constexpr unsigned int ConditionTreeNode_TypeDefinitionIndex = 29810;

	class ConditionTreeNode : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConditionTreeNode_TypeDefinitionIndex)->GetStaticField(0x12620, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::ConditionTreeNode_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ConditionTreeNode*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ConditionTreeNode*&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* get_ChildList()
		{
			return ((::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_GET_CHILDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ConditionTreeNode*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ConditionTreeNode* CreateInstance()
		{
			return ((::Proto::ConditionTreeNode*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ConditionTreeNode_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::ConditionTreeNode_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_ChildList(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_SET_CHILDLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_GET_PARSER_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_CLEARDETAIL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::Condition* get_Leaf()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_GET_LEAF_OFFSET))(this);
		}

		::Proto::ConditionTreeNode* Clone()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_CLONE_OFFSET))(this);
		}

		::System::Void set_Leaf(::Proto::Condition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_SET_LEAF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONDITIONTREENODE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
