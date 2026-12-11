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
namespace Proto { class PlayerHomeLevelHistory; }
namespace System { class String; }

#define PROTO_SYNCPLAYERHOMESCORENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67AE130)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67AE7D0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x67ADDB0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x67ADEF0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67AEAF0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67ADA10)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x67AEC50)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_DAILYCOMMITSCORECOUNT_OFFSET UNITYSDK_OFFSET(0x67ADA00)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67AE670)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x67AEA80)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_LASTEVALUATIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x67AE520)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_LEVELHISTORY_OFFSET UNITYSDK_OFFSET(0x67AEA70)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_MOSTRECENTSCORE_OFFSET UNITYSDK_OFFSET(0x67AE660)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67AE140)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67AE530)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67AE360)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67ADF80)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67AEAA0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67AE400)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67AD650)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67AEC60)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_DAILYCOMMITSCORECOUNT_OFFSET UNITYSDK_OFFSET(0x67AE120)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x67AE7C0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_LASTEVALUATIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x67AEA90)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_MOSTRECENTSCORE_OFFSET UNITYSDK_OFFSET(0x67AE1B0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67AE180)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x67AE790)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67AE270)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67ADFF0)
#define PROTO_SYNCPLAYERHOMESCORENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67AE1C0)

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerHomeScoreNotify_TypeDefinitionIndex = 31632;

	class SyncPlayerHomeScoreNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncPlayerHomeScoreNotify_TypeDefinitionIndex)->GetStaticField(0x16D48, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerHomeLevelHistory*>** StaticGet__repeated_levelHistory_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerHomeLevelHistory*>**)Il2CppClass::FromTypeDefinitionIndex(SyncPlayerHomeScoreNotify_TypeDefinitionIndex)->GetStaticField(0x16D50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>* levelHistory_; // 0x20
		::System::Int64 lastEvaluationTimestamp_; // 0x28
		::System::UInt32 historyMaxScore_; // 0x30
		::System::UInt32 mostRecentScore_; // 0x34
		::System::UInt32 dailyCommitScoreCount_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SyncPlayerHomeScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerHomeScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DailyCommitScoreCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_DAILYCOMMITSCORECOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncPlayerHomeScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerHomeScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SyncPlayerHomeScoreNotify* Clone()
		{
			return ((::Proto::SyncPlayerHomeScoreNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_DailyCommitScoreCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_DAILYCOMMITSCORECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_MostRecentScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_MOSTRECENTSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SyncPlayerHomeScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerHomeScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SyncPlayerHomeScoreNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerHomeScoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_LastEvaluationTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_LASTEVALUATIONTIMESTAMP_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MostRecentScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_MOSTRECENTSCORE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HistoryMaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_HISTORYMAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>* get_LevelHistory()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_LEVELHISTORY_OFFSET))(this);
		}

		::System::UInt32 get_HistoryMaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_GET_HISTORYMAXSCORE_OFFSET))(this);
		}

		::System::Void set_LastEvaluationTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_SET_LASTEVALUATIONTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncPlayerHomeScoreNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncPlayerHomeScoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SyncPlayerHomeScoreNotify* CreateInstance()
		{
			return ((::Proto::SyncPlayerHomeScoreNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SyncPlayerHomeScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncPlayerHomeScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERHOMESCORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
