#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

class BNewTaskStepCfg;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class ConjunctiveNormalForm; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STEP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAEFA840)
#define PROTO_STEP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAEFA610)
#define PROTO_STEP_CLEAR_OFFSET UNITYSDK_OFFSET(0xAEF9940)
#define PROTO_STEP_CLONE_OFFSET UNITYSDK_OFFSET(0xAEFA560)
#define PROTO_STEP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEFA850)
#define PROTO_STEP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAEF9190)
#define PROTO_STEP_EQUALS_OFFSET UNITYSDK_OFFSET(0xAEF9D00)
#define PROTO_STEP_GET_CFG_OFFSET UNITYSDK_OFFSET(0xAEF9C30)
#define PROTO_STEP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEF9030)
#define PROTO_STEP_GET_FAILCONDITIONS_OFFSET UNITYSDK_OFFSET(0xAEF94A0)
#define PROTO_STEP_GET_FAILCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xAEF8FE0)
#define PROTO_STEP_GET_ID_OFFSET UNITYSDK_OFFSET(0xAEFA1C0)
#define PROTO_STEP_GET_LOCKNPCCFGIDMAP_OFFSET UNITYSDK_OFFSET(0xAEFA200)
#define PROTO_STEP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAEFA1D0)
#define PROTO_STEP_GET_SHARENPCCFGIDMAP_OFFSET UNITYSDK_OFFSET(0xAEFA600)
#define PROTO_STEP_GET_SUCCESSCONDITIONS_OFFSET UNITYSDK_OFFSET(0xAEF8FF0)
#define PROTO_STEP_GET_SUCCESSCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xAEFA7F0)
#define PROTO_STEP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAEFAA00)
#define PROTO_STEP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEF9E70)
#define PROTO_STEP_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAEF9140)
#define PROTO_STEP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEFA5B0)
#define PROTO_STEP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEFAB60)
#define PROTO_STEP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAEF94B0)
#define PROTO_STEP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEF9000)
#define PROTO_STEP_SET_FAILCONDITIONS_OFFSET UNITYSDK_OFFSET(0xAEFAE80)
#define PROTO_STEP_SET_FAILCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xAEFA7D0)
#define PROTO_STEP_SET_ID_OFFSET UNITYSDK_OFFSET(0xAEFA5F0)
#define PROTO_STEP_SET_SUCCESSCONDITIONS_OFFSET UNITYSDK_OFFSET(0xAEFA800)
#define PROTO_STEP_SET_SUCCESSCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xAEFA7E0)
#define PROTO_STEP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEFA810)
#define PROTO_STEP_WRITETO_OFFSET UNITYSDK_OFFSET(0xAEFAB30)
#define PROTO_STEP__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEF9810)
#define PROTO_STEP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAEFA210)
#define PROTO_STEP__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF9D10)

namespace Proto
{
	inline static constexpr unsigned int Step_TypeDefinitionIndex = 665;

	class Step : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_shareNpcCfgIdMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Step_TypeDefinitionIndex)->GetStaticField(0xB780, 2);
		}
		static ::System::Object** StaticGet__map_lockNpcCfgIdMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Step_TypeDefinitionIndex)->GetStaticField(0xB788, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Step_TypeDefinitionIndex)->GetStaticField(0xB790, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* shareNpcCfgIdMap_; // 0x20
		::Proto::ConditionTreeNode* failConditionTree_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* lockNpcCfgIdMap_; // 0x30
		::Proto::ConjunctiveNormalForm* failConditions_; // 0x38
		::Proto::ConjunctiveNormalForm* successConditions_; // 0x40
		::Proto::ConditionTreeNode* successConditionTree_; // 0x48
		::System::UInt32 id_; // 0x50
		::System::Boolean isReconnect; // 0x54

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STEP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Step* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Step*))((::PBYTE)hIl2Cpp + PROTO_STEP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ConditionTreeNode* get_FailConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_FAILCONDITIONTREE_OFFSET))(this);
		}

		::Proto::ConjunctiveNormalForm* get_SuccessConditions()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_SUCCESSCONDITIONS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Step*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Step*&))((::PBYTE)hIl2Cpp + PROTO_STEP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ConjunctiveNormalForm* get_FailConditions()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_FAILCONDITIONS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STEP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::Step* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Step*))((::PBYTE)hIl2Cpp + PROTO_STEP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::BNewTaskStepCfg* get_Cfg()
		{
			return ((::BNewTaskStepCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_CFG_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Step* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Step*))((::PBYTE)hIl2Cpp + PROTO_STEP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::Step* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Step*))((::PBYTE)hIl2Cpp + PROTO_STEP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STEP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_LockNpcCfgIdMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_LOCKNPCCFGIDMAP_OFFSET))(this);
		}

		::Proto::Step* Clone()
		{
			return ((::Proto::Step*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Step*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Step*&))((::PBYTE)hIl2Cpp + PROTO_STEP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STEP_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ShareNpcCfgIdMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_SHARENPCCFGIDMAP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FailConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_STEP_SET_FAILCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SuccessConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_STEP_SET_SUCCESSCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ConditionTreeNode* get_SuccessConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_GET_SUCCESSCONDITIONTREE_OFFSET))(this);
		}

		::System::Void set_SuccessConditions(::Proto::ConjunctiveNormalForm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_STEP_SET_SUCCESSCONDITIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STEP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STEP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::Step* CreateInstance()
		{
			return ((::Proto::Step*(*)())((::PBYTE)hIl2Cpp + PROTO_STEP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STEP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STEP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STEP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STEP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FailConditions(::Proto::ConjunctiveNormalForm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_STEP_SET_FAILCONDITIONS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
