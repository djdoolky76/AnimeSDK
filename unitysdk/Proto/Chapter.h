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
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class ConjunctiveNormalForm; }
namespace Proto { class FailTaskInfo; }
namespace Proto { class FinishedTask; }
namespace Proto { class Task; }
namespace System { class String; }

#define PROTO_CHAPTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAEFB6B0)
#define PROTO_CHAPTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAEFC360)
#define PROTO_CHAPTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xAEFCB80)
#define PROTO_CHAPTER_CLONE_OFFSET UNITYSDK_OFFSET(0xAEFD1E0)
#define PROTO_CHAPTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEFC2B0)
#define PROTO_CHAPTER_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0xAEFBF80)
#define PROTO_CHAPTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAEFB760)
#define PROTO_CHAPTER_EQUALS_OFFSET UNITYSDK_OFFSET(0xAEFAEF0)
#define PROTO_CHAPTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEFC020)
#define PROTO_CHAPTER_GET_FAILTASKINFOLIST_OFFSET UNITYSDK_OFFSET(0xAEFC810)
#define PROTO_CHAPTER_GET_FAILTASKINFOS_OFFSET UNITYSDK_OFFSET(0xAEFC880)
#define PROTO_CHAPTER_GET_FINISHEDTASKLIST_OFFSET UNITYSDK_OFFSET(0xAEFC840)
#define PROTO_CHAPTER_GET_FINISHEDTASKS_OFFSET UNITYSDK_OFFSET(0xAEFB700)
#define PROTO_CHAPTER_GET_ID_OFFSET UNITYSDK_OFFSET(0xAEFC270)
#define PROTO_CHAPTER_GET_ONGOINGTASKLIST_OFFSET UNITYSDK_OFFSET(0xAEFC830)
#define PROTO_CHAPTER_GET_ONGOINGTASKS_OFFSET UNITYSDK_OFFSET(0xAEFC350)
#define PROTO_CHAPTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAEFB6D0)
#define PROTO_CHAPTER_GET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xAEFB3C0)
#define PROTO_CHAPTER_GET_STARTCONDITION_OFFSET UNITYSDK_OFFSET(0xAEFC820)
#define PROTO_CHAPTER_GET_UNLOCKTASKLIST_OFFSET UNITYSDK_OFFSET(0xAEFC7F0)
#define PROTO_CHAPTER_GET_UNLOCKTASKS_OFFSET UNITYSDK_OFFSET(0xAEFCFD0)
#define PROTO_CHAPTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAEFC560)
#define PROTO_CHAPTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEFC140)
#define PROTO_CHAPTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAEFB710)
#define PROTO_CHAPTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEFC310)
#define PROTO_CHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEFB3D0)
#define PROTO_CHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAEFC890)
#define PROTO_CHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEFC850)
#define PROTO_CHAPTER_SET_ID_OFFSET UNITYSDK_OFFSET(0xAEFB6C0)
#define PROTO_CHAPTER_SET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xAEFB3B0)
#define PROTO_CHAPTER_SET_STARTCONDITION_OFFSET UNITYSDK_OFFSET(0xAEFC800)
#define PROTO_CHAPTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEFC280)
#define PROTO_CHAPTER_WRITETO_OFFSET UNITYSDK_OFFSET(0xAEFCFE0)
#define PROTO_CHAPTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEFD010)
#define PROTO_CHAPTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAEFB0B0)
#define PROTO_CHAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xAEFAF00)

namespace Proto
{
	inline static constexpr unsigned int Chapter_TypeDefinitionIndex = 668;

	class Chapter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Chapter_TypeDefinitionIndex)->GetStaticField(0xB750, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FailTaskInfo*>** StaticGet__repeated_failTaskInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FailTaskInfo*>**)Il2CppClass::FromTypeDefinitionIndex(Chapter_TypeDefinitionIndex)->GetStaticField(0xB758, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Task*>** StaticGet__repeated_unlockTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Task*>**)Il2CppClass::FromTypeDefinitionIndex(Chapter_TypeDefinitionIndex)->GetStaticField(0xB760, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Task*>** StaticGet__repeated_ongoingTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Task*>**)Il2CppClass::FromTypeDefinitionIndex(Chapter_TypeDefinitionIndex)->GetStaticField(0xB768, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FinishedTask*>** StaticGet__repeated_finishedTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FinishedTask*>**)Il2CppClass::FromTypeDefinitionIndex(Chapter_TypeDefinitionIndex)->GetStaticField(0xB770, 2);
		}
		::HYGProtoTool::ProtoList_1<::Proto::FinishedTask*>* _finishedTasks; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* ongoingTaskList_; // 0x28
		::Proto::ConjunctiveNormalForm* startCondition_; // 0x30
		::HYGProtoTool::ProtoList_1<::Proto::Task*>* _ongoingTasks; // 0x38
		::HYGProtoTool::ProtoList_1<::Proto::Task*>* _unlockTasks; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>* finishedTaskList_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>* failTaskInfoList_; // 0x50
		::Proto::ConditionTreeNode* startConditionTree_; // 0x58
		::HYGProtoTool::ProtoList_1<::Proto::FailTaskInfo*>* _failTaskInfos; // 0x60
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* unlockTaskList_; // 0x68
		::System::UInt32 id_; // 0x70

		::System::Void _ctor(::Proto::Chapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Chapter*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTER__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::Chapter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Chapter*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StartConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_SET_STARTCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ConditionTreeNode* get_StartConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_STARTCONDITIONTREE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::ProtoList_1<::Proto::FinishedTask*>* get_FinishedTasks()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::FinishedTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_FINISHEDTASKS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Chapter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Chapter*&))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_CUSTOMCLEAR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_ID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_TOSTRING_OFFSET))(this);
		}

		static ::Proto::Chapter* CreateInstance()
		{
			return ((::Proto::Chapter*(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTER_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::ProtoList_1<::Proto::Task*>* get_OngoingTasks()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_ONGOINGTASKS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::Chapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Chapter*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* get_UnlockTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_UNLOCKTASKLIST_OFFSET))(this);
		}

		::System::Void set_StartCondition(::Proto::ConjunctiveNormalForm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_SET_STARTCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>* get_FailTaskInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_FAILTASKINFOLIST_OFFSET))(this);
		}

		::Proto::ConjunctiveNormalForm* get_StartCondition()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_STARTCONDITION_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* get_OngoingTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_ONGOINGTASKLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>* get_FinishedTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_FINISHEDTASKLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Chapter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Chapter*&))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::ProtoList_1<::Proto::FailTaskInfo*>* get_FailTaskInfos()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::FailTaskInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_FAILTASKINFOS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::ProtoList_1<::Proto::Task*>* get_UnlockTasks()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_GET_UNLOCKTASKS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Chapter* Clone()
		{
			return ((::Proto::Chapter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Chapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Chapter*))((::PBYTE)hIl2Cpp + PROTO_CHAPTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
