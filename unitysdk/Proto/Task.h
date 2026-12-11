#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/TaskFreezeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

class BNewTaskStepCfg;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class ConjunctiveNormalForm; }
namespace Proto { class Step; }
namespace System { class String; }

#define PROTO_TASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8B565B0)
#define PROTO_TASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8B57CB0)
#define PROTO_TASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x8B565F0)
#define PROTO_TASK_CLONE_OFFSET UNITYSDK_OFFSET(0x8B57B90)
#define PROTO_TASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8B57E80)
#define PROTO_TASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8B56C30)
#define PROTO_TASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x8B57110)
#define PROTO_TASK_GET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0x8B57B80)
#define PROTO_TASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8B57A40)
#define PROTO_TASK_GET_FREEZETYPELIST_OFFSET UNITYSDK_OFFSET(0x8B56DE0)
#define PROTO_TASK_GET_ID_OFFSET UNITYSDK_OFFSET(0x8B57B60)
#define PROTO_TASK_GET_ONLYINSELFWORLDCANFINISH_OFFSET UNITYSDK_OFFSET(0x8B57B70)
#define PROTO_TASK_GET_ONLYINSELFWORLDCANGO_OFFSET UNITYSDK_OFFSET(0x8B579D0)
#define PROTO_TASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8B56BB0)
#define PROTO_TASK_GET_STARTCONDITIONS_OFFSET UNITYSDK_OFFSET(0x8B579C0)
#define PROTO_TASK_GET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x8B57A00)
#define PROTO_TASK_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x8B579E0)
#define PROTO_TASK_GET_STEPCFG_OFFSET UNITYSDK_OFFSET(0x8B57BE0)
#define PROTO_TASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8B573F0)
#define PROTO_TASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8B56910)
#define PROTO_TASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8B56BE0)
#define PROTO_TASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8B568D0)
#define PROTO_TASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8B57120)
#define PROTO_TASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8B57520)
#define PROTO_TASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8B57A10)
#define PROTO_TASK_SET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0x8B579A0)
#define PROTO_TASK_SET_ID_OFFSET UNITYSDK_OFFSET(0x8B56DF0)
#define PROTO_TASK_SET_ONLYINSELFWORLDCANFINISH_OFFSET UNITYSDK_OFFSET(0x8B57990)
#define PROTO_TASK_SET_ONLYINSELFWORLDCANGO_OFFSET UNITYSDK_OFFSET(0x8B56E00)
#define PROTO_TASK_SET_STARTCONDITIONS_OFFSET UNITYSDK_OFFSET(0x8B579B0)
#define PROTO_TASK_SET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x8B57E70)
#define PROTO_TASK_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x8B579F0)
#define PROTO_TASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8B56B80)
#define PROTO_TASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x8B565C0)
#define PROTO_TASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B57F90)
#define PROTO_TASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8B57060)
#define PROTO_TASK__CTOR_OFFSET UNITYSDK_OFFSET(0x8B56E10)

namespace Proto
{
	inline static constexpr unsigned int Task_TypeDefinitionIndex = 20554;

	class Task : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::TaskFreezeType>** StaticGet__repeated_freezeTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::TaskFreezeType>**)Il2CppClass::FromTypeDefinitionIndex(Task_TypeDefinitionIndex)->GetStaticField(0x7268, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Task_TypeDefinitionIndex)->GetStaticField(0x7270, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::TaskFreezeType>* freezeTypeList_; // 0x20
		::Proto::ConditionTreeNode* startConditionTree_; // 0x28
		::Proto::Step* currentStep_; // 0x30
		::Proto::ConjunctiveNormalForm* startConditions_; // 0x38
		::System::UInt32 id_; // 0x40
		::System::Boolean isFreeze; // 0x44
		::System::Boolean onlyInSelfWorldCanGo_; // 0x45
		::System::Boolean onlyInSelfWorldCanFinish_; // 0x46
		::System::Byte _padding0[0x1];
		::System::Int64 startTime_; // 0x48

		::System::Void _ctor(::Proto::Task* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + PROTO_TASK__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASK__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::Task*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Task*&))((::PBYTE)hIl2Cpp + PROTO_TASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::Task* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + PROTO_TASK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASK_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::Task*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*&))((::PBYTE)hIl2Cpp + PROTO_TASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::TaskFreezeType>* get_FreezeTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::TaskFreezeType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_FREEZETYPELIST_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASK_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OnlyInSelfWorldCanGo(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TASK_SET_ONLYINSELFWORLDCANGO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::Task* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + PROTO_TASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OnlyInSelfWorldCanFinish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TASK_SET_ONLYINSELFWORLDCANFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurrentStep(::Proto::Step* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Step*))((::PBYTE)hIl2Cpp + PROTO_TASK_SET_CURRENTSTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StartConditions(::Proto::ConjunctiveNormalForm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_TASK_SET_STARTCONDITIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ConjunctiveNormalForm* get_StartConditions()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_STARTCONDITIONS_OFFSET))(this);
		}

		::System::Boolean get_OnlyInSelfWorldCanGo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_ONLYINSELFWORLDCANGO_OFFSET))(this);
		}

		::System::Int64 get_StartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_STARTTIME_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Task* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Task*))((::PBYTE)hIl2Cpp + PROTO_TASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_TASK_SET_STARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ConditionTreeNode* get_StartConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_STARTCONDITIONTREE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_OnlyInSelfWorldCanFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_ONLYINSELFWORLDCANFINISH_OFFSET))(this);
		}

		::Proto::Step* get_CurrentStep()
		{
			return ((::Proto::Step*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_CURRENTSTEP_OFFSET))(this);
		}

		::Proto::Task* Clone()
		{
			return ((::Proto::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_CLONE_OFFSET))(this);
		}

		::BNewTaskStepCfg* get_StepCfg()
		{
			return ((::BNewTaskStepCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_GET_STEPCFG_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_StartConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_TASK_SET_STARTCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::Task* CreateInstance()
		{
			return ((::Proto::Task*(*)())((::PBYTE)hIl2Cpp + PROTO_TASK_CREATEINSTANCE_OFFSET))();
		}
	};
}
