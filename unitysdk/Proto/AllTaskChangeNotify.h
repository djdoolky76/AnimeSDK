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
namespace Proto { class DeltaFinishedChapter; }
namespace Proto { class DeltaGoingChapter; }
namespace Proto { class DeltaUnlockChapter; }
namespace Proto { class FailTaskInfo; }
namespace Proto { class FinishedTask; }
namespace Proto { class Task; }
namespace Proto { class TrackingInfo; }
namespace System { class String; }

#define PROTO_ALLTASKCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8B7D270)
#define PROTO_ALLTASKCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8B7DD60)
#define PROTO_ALLTASKCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8B7D280)
#define PROTO_ALLTASKCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8B7DB70)
#define PROTO_ALLTASKCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8B7DFA0)
#define PROTO_ALLTASKCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8B7C600)
#define PROTO_ALLTASKCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8B7BFA0)
#define PROTO_ALLTASKCHANGENOTIFY_GET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x8B7E7A0)
#define PROTO_ALLTASKCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8B7C3C0)
#define PROTO_ALLTASKCHANGENOTIFY_GET_FAILTASKINFOLIST_OFFSET UNITYSDK_OFFSET(0x8B7C580)
#define PROTO_ALLTASKCHANGENOTIFY_GET_FINISHEDCHAPTERS_OFFSET UNITYSDK_OFFSET(0x8B7C4E0)
#define PROTO_ALLTASKCHANGENOTIFY_GET_FINISHEDTASKLIST_OFFSET UNITYSDK_OFFSET(0x8B7D260)
#define PROTO_ALLTASKCHANGENOTIFY_GET_ONGOINGCHAPTERS_OFFSET UNITYSDK_OFFSET(0x8B7BBA0)
#define PROTO_ALLTASKCHANGENOTIFY_GET_ONGOINGTASKLIST_OFFSET UNITYSDK_OFFSET(0x8B7E480)
#define PROTO_ALLTASKCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8B7E7B0)
#define PROTO_ALLTASKCHANGENOTIFY_GET_UNLOCKCHAPTERS_OFFSET UNITYSDK_OFFSET(0x8B7C570)
#define PROTO_ALLTASKCHANGENOTIFY_GET_UNLOCKTASKLIST_OFFSET UNITYSDK_OFFSET(0x8B7E490)
#define PROTO_ALLTASKCHANGENOTIFY_GET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x8B7BFB0)
#define PROTO_ALLTASKCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8B7BCF0)
#define PROTO_ALLTASKCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8B7BBC0)
#define PROTO_ALLTASKCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8B7C590)
#define PROTO_ALLTASKCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8B7C4F0)
#define PROTO_ALLTASKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8B7BFC0)
#define PROTO_ALLTASKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8B7E4A0)
#define PROTO_ALLTASKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8B7C380)
#define PROTO_ALLTASKCHANGENOTIFY_SET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x8B7BBB0)
#define PROTO_ALLTASKCHANGENOTIFY_SET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x8B7E820)
#define PROTO_ALLTASKCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8B7C540)
#define PROTO_ALLTASKCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8B7E7F0)
#define PROTO_ALLTASKCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B7D810)
#define PROTO_ALLTASKCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8B7DC00)
#define PROTO_ALLTASKCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8B7E040)

namespace Proto
{
	inline static constexpr unsigned int AllTaskChangeNotify_TypeDefinitionIndex = 20628;

	class AllTaskChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Task*>** StaticGet__repeated_unlockTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Task*>**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7308, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DeltaGoingChapter*>** StaticGet__repeated_ongoingChapters_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DeltaGoingChapter*>**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7310, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DeltaFinishedChapter*>** StaticGet__repeated_finishedChapters_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DeltaFinishedChapter*>**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7318, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FailTaskInfo*>** StaticGet__repeated_failTaskInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FailTaskInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7320, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Task*>** StaticGet__repeated_ongoingTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Task*>**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7328, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DeltaUnlockChapter*>** StaticGet__repeated_unlockChapters_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DeltaUnlockChapter*>**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7330, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FinishedTask*>** StaticGet__repeated_finishedTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FinishedTask*>**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7338, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllTaskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x7340, 2);
		}
		::Proto::TrackingInfo* updateTrackingInfo_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>* failTaskInfoList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaUnlockChapter*>* unlockChapters_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* unlockTaskList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaFinishedChapter*>* finishedChapters_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaGoingChapter*>* ongoingChapters_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>* finishedTaskList_; // 0x50
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* ongoingTaskList_; // 0x58
		::System::Int32 curTrackType_; // 0x60

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllTaskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTaskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaGoingChapter*>* get_OngoingChapters()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaGoingChapter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_ONGOINGCHAPTERS_OFFSET))(this);
		}

		::System::Void set_CurTrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_SET_CURTRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AllTaskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTaskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AllTaskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllTaskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TrackingInfo* get_UpdateTrackingInfo()
		{
			return ((::Proto::TrackingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_UPDATETRACKINGINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaFinishedChapter*>* get_FinishedChapters()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaFinishedChapter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_FINISHEDCHAPTERS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllTaskChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllTaskChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaUnlockChapter*>* get_UnlockChapters()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeltaUnlockChapter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_UNLOCKCHAPTERS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>* get_FailTaskInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FailTaskInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_FAILTASKINFOLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AllTaskChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTaskChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>* get_FinishedTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_FINISHEDTASKLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AllTaskChangeNotify* Clone()
		{
			return ((::Proto::AllTaskChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::AllTaskChangeNotify* CreateInstance()
		{
			return ((::Proto::AllTaskChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* get_OngoingTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_ONGOINGTASKLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>* get_UnlockTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Task*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_UNLOCKTASKLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_CurTrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_CURTRACKTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AllTaskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTaskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UpdateTrackingInfo(::Proto::TrackingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_ALLTASKCHANGENOTIFY_SET_UPDATETRACKINGINFO_OFFSET))(this, E195662459BB85EA);
		}
	};
}
