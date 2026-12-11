#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x89946F0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8994540)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8994170)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8994B40)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8995500)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x89952E0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8995150)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8994A80)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0x89957A0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8995070)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_STEPID_OFFSET UNITYSDK_OFFSET(0x89946E0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x8994530)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x89947A0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8994360)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8994C60)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x89956D0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8994890)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8994DA0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x89949D0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0x89954F0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_SET_STEPID_OFFSET UNITYSDK_OFFSET(0x89954E0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x8995140)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x89942B0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8995160)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x89950A0)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8994D50)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8994870)
#define HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8995790)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TaskStageExtension_TypeDefinitionIndex = 19975;

	class TaskStageExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskStageExtension_TypeDefinitionIndex)->GetStaticField(0x6CF0, 2);
		}
		::System::UInt32 taskId_; // 0x20
		::System::UInt32 stepId_; // 0x24
		::System::Boolean onlyInSelfWorld_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::TaskStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_TASKID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_StepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_STEPID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::TaskStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::TaskStageExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::TaskStageExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::TaskStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::TaskStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::TaskStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_SET_STEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::Condition::TaskStageExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::TaskStageExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::TaskStageExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskStageExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::TaskStageExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::TaskStageExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKSTAGEEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}
	};
}
