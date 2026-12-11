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
namespace Proto { class TimeDairyDoneTask; }
namespace Proto { class TimeDiaryGroup; }
namespace System { class String; }

#define PROTO_TIMEDIARYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB5A30)
#define PROTO_TIMEDIARYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CB5CF0)
#define PROTO_TIMEDIARYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CB63B0)
#define PROTO_TIMEDIARYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6CB52A0)
#define PROTO_TIMEDIARYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB5600)
#define PROTO_TIMEDIARYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CB5EF0)
#define PROTO_TIMEDIARYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB6390)
#define PROTO_TIMEDIARYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB58E0)
#define PROTO_TIMEDIARYDATA_GET_DONETASKIDLIST_OFFSET UNITYSDK_OFFSET(0x6CB5CE0)
#define PROTO_TIMEDIARYDATA_GET_DONETASKLIST_OFFSET UNITYSDK_OFFSET(0x6CB63A0)
#define PROTO_TIMEDIARYDATA_GET_GROUPLIST_OFFSET UNITYSDK_OFFSET(0x6CB6600)
#define PROTO_TIMEDIARYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CB5260)
#define PROTO_TIMEDIARYDATA_GET_STAGEINDEX_OFFSET UNITYSDK_OFFSET(0x6CB5A40)
#define PROTO_TIMEDIARYDATA_GET_TOTALEXP_OFFSET UNITYSDK_OFFSET(0x6CB5450)
#define PROTO_TIMEDIARYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CB5190)
#define PROTO_TIMEDIARYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB5060)
#define PROTO_TIMEDIARYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CB5330)
#define PROTO_TIMEDIARYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB56A0)
#define PROTO_TIMEDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB5460)
#define PROTO_TIMEDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB5A50)
#define PROTO_TIMEDIARYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB58A0)
#define PROTO_TIMEDIARYDATA_SET_STAGEINDEX_OFFSET UNITYSDK_OFFSET(0x6CB67E0)
#define PROTO_TIMEDIARYDATA_SET_TOTALEXP_OFFSET UNITYSDK_OFFSET(0x6CB5050)
#define PROTO_TIMEDIARYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CB5A00)
#define PROTO_TIMEDIARYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CB5CB0)
#define PROTO_TIMEDIARYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB6610)
#define PROTO_TIMEDIARYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CB53A0)
#define PROTO_TIMEDIARYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB56F0)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryData_TypeDefinitionIndex = 34167;

	class TimeDiaryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_doneTaskIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryData_TypeDefinitionIndex)->GetStaticField(0x1A510, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryData_TypeDefinitionIndex)->GetStaticField(0x1A518, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TimeDiaryGroup*>** StaticGet__repeated_groupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TimeDiaryGroup*>**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryData_TypeDefinitionIndex)->GetStaticField(0x1A520, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TimeDairyDoneTask*>** StaticGet__repeated_doneTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TimeDairyDoneTask*>**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryData_TypeDefinitionIndex)->GetStaticField(0x1A528, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* doneTaskIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDiaryGroup*>* groupList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDairyDoneTask*>* doneTaskList_; // 0x30
		::System::UInt64 totalExp_; // 0x38
		::System::UInt32 stageIndex_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TimeDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryData*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA__CCTOR_OFFSET))();
		}

		::System::Void set_TotalExp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_SET_TOTALEXP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TimeDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryData*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_GET_PARSER_OFFSET))();
		}

		::Proto::TimeDiaryData* Clone()
		{
			return ((::Proto::TimeDiaryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_TotalExp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_GET_TOTALEXP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TimeDiaryData* CreateInstance()
		{
			return ((::Proto::TimeDiaryData*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDiaryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDiaryData*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_StageIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_GET_STAGEINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DoneTaskIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_GET_DONETASKIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TimeDiaryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryData*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TimeDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDiaryData*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDairyDoneTask*>* get_DoneTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDairyDoneTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_GET_DONETASKLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryData*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDiaryGroup*>* get_GroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDiaryGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_GET_GROUPLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_StageIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATA_SET_STAGEINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
