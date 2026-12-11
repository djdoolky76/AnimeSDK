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

#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBBEA6D0)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBBEA7B0)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBBE9AD0)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBBEA150)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBBE9C50)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBBE9F40)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBBE9E40)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBBE95D0)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xBBEA540)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBBE9C20)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xBBE9690)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_TASKSTATE_OFFSET UNITYSDK_OFFSET(0xBBEA140)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBBEA950)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBBEA370)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBBE9E50)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBBE9A10)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBBEAA20)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBBE96A0)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBBE9520)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xBBEA790)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_SET_TAGID_OFFSET UNITYSDK_OFFSET(0xBBEA780)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_SET_TASKSTATE_OFFSET UNITYSDK_OFFSET(0xBBEA7A0)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBBEA2C0)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBBEA550)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBE9970)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBBEA270)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE9E20)
#define HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBBE9C10)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TaskTagStageExtension_TypeDefinitionIndex = 10317;

	class TaskTagStageExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskTagStageExtension_TypeDefinitionIndex)->GetStaticField(0xD0F8, 2);
		}
		::System::UInt32 tagId_; // 0x20
		::System::Boolean onlyInSelfWorld_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 taskState_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::TaskTagStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskTagStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_TAGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::TaskTagStageExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::TaskTagStageExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::Condition::TaskTagStageExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::TaskTagStageExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::TaskTagStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::TaskTagStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::TaskTagStageExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskTagStageExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_TaskState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_TASKSTATE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::TaskTagStageExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::TaskTagStageExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_SET_TAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TaskState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_SET_TASKSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::TaskTagStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskTagStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::TaskTagStageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TaskTagStageExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TASKTAGSTAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
