#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcDiaryPhotoReviewStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcDiaryMemorySnippet; }
namespace System { class String; }

#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x683D5B0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x683DC10)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x683D0D0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x683CAD0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683D250)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x683CE40)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x683D840)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683D4D0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x683D7B0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x683D770)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_MEMORYSNIPPETLIST_OFFSET UNITYSDK_OFFSET(0x683D830)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x683D4A0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_PHOTOREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x683D810)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x683D790)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x683DF50)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x683DEA0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x683D720)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683D390)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x683E080)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x683D8B0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683D580)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x683D7C0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x683D780)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_PHOTOREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x683D820)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x683D7A0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x683D850)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x683D880)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x683E200)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x683D5C0)
#define PROTO_NPCDIARYDATA_TYPES_DIARYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x683D3D0)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryData_Types_DiaryEntry_TypeDefinitionIndex = 31679;

	class NpcDiaryData_Types_DiaryEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryData_Types_DiaryEntry_TypeDefinitionIndex)->GetStaticField(0x116A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDiaryMemorySnippet*>** StaticGet__repeated_memorySnippetList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDiaryMemorySnippet*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryData_Types_DiaryEntry_TypeDefinitionIndex)->GetStaticField(0x116A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemorySnippet*>* memorySnippetList_; // 0x20
		::System::String* fileKey_; // 0x28
		::System::Int64 unlockTimestamp_; // 0x30
		::System::UInt32 index_; // 0x38
		::Proto::NpcDiaryPhotoReviewStatus photoReviewStatus_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDiaryData_Types_DiaryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData_Types_DiaryEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryData_Types_DiaryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData_Types_DiaryEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcDiaryData_Types_DiaryEntry* CreateInstance()
		{
			return ((::Proto::NpcDiaryData_Types_DiaryEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryData_Types_DiaryEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryData_Types_DiaryEntry*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcDiaryData_Types_DiaryEntry* Clone()
		{
			return ((::Proto::NpcDiaryData_Types_DiaryEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcDiaryData_Types_DiaryEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData_Types_DiaryEntry*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_UnlockTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_UNLOCKTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_UnlockTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_UNLOCKTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDiaryPhotoReviewStatus get_PhotoReviewStatus()
		{
			return ((::Proto::NpcDiaryPhotoReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_PHOTOREVIEWSTATUS_OFFSET))(this);
		}

		::System::Void set_PhotoReviewStatus(::Proto::NpcDiaryPhotoReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryPhotoReviewStatus))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_SET_PHOTOREVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemorySnippet*>* get_MemorySnippetList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDiaryMemorySnippet*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_GET_MEMORYSNIPPETLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDiaryData_Types_DiaryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryData_Types_DiaryEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcDiaryData_Types_DiaryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData_Types_DiaryEntry*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TYPES_DIARYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
