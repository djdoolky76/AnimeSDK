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

#define PROTO_COMMITPLAYERHOMESCORERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6235B70)
#define PROTO_COMMITPLAYERHOMESCORERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6236E40)
#define PROTO_COMMITPLAYERHOMESCORERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6236220)
#define PROTO_COMMITPLAYERHOMESCORERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6235BA0)
#define PROTO_COMMITPLAYERHOMESCORERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62368D0)
#define PROTO_COMMITPLAYERHOMESCORERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6235E80)
#define PROTO_COMMITPLAYERHOMESCORERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6236730)
#define PROTO_COMMITPLAYERHOMESCORERSP_GET_COMMITSCORE_OFFSET UNITYSDK_OFFSET(0x6235B80)
#define PROTO_COMMITPLAYERHOMESCORERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6235A50)
#define PROTO_COMMITPLAYERHOMESCORERSP_GET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x6236D20)
#define PROTO_COMMITPLAYERHOMESCORERSP_GET_LASTEVALUATIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6236E20)
#define PROTO_COMMITPLAYERHOMESCORERSP_GET_LEVELHISTORY_OFFSET UNITYSDK_OFFSET(0x6236A80)
#define PROTO_COMMITPLAYERHOMESCORERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6236A90)
#define PROTO_COMMITPLAYERHOMESCORERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6236E30)
#define PROTO_COMMITPLAYERHOMESCORERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6236D80)
#define PROTO_COMMITPLAYERHOMESCORERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6236BF0)
#define PROTO_COMMITPLAYERHOMESCORERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6235C30)
#define PROTO_COMMITPLAYERHOMESCORERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6236A30)
#define PROTO_COMMITPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6236AD0)
#define PROTO_COMMITPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6236360)
#define PROTO_COMMITPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6236D40)
#define PROTO_COMMITPLAYERHOMESCORERSP_SET_COMMITSCORE_OFFSET UNITYSDK_OFFSET(0x6236D30)
#define PROTO_COMMITPLAYERHOMESCORERSP_SET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x6236780)
#define PROTO_COMMITPLAYERHOMESCORERSP_SET_LASTEVALUATIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6236770)
#define PROTO_COMMITPLAYERHOMESCORERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6235B90)
#define PROTO_COMMITPLAYERHOMESCORERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6236740)
#define PROTO_COMMITPLAYERHOMESCORERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6236790)
#define PROTO_COMMITPLAYERHOMESCORERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62367C0)
#define PROTO_COMMITPLAYERHOMESCORERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6235DD0)
#define PROTO_COMMITPLAYERHOMESCORERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6235CA0)

namespace Proto
{
	inline static constexpr unsigned int CommitPlayerHomeScoreRsp_TypeDefinitionIndex = 26121;

	class CommitPlayerHomeScoreRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommitPlayerHomeScoreRsp_TypeDefinitionIndex)->GetStaticField(0x113B0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerHomeLevelHistory*>** StaticGet__repeated_levelHistory_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerHomeLevelHistory*>**)Il2CppClass::FromTypeDefinitionIndex(CommitPlayerHomeScoreRsp_TypeDefinitionIndex)->GetStaticField(0x113B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>* levelHistory_; // 0x20
		::System::Int64 lastEvaluationTimestamp_; // 0x28
		::System::UInt32 historyMaxScore_; // 0x30
		::System::Int32 retcode_; // 0x34
		::System::UInt32 commitScore_; // 0x38

		::System::Void _ctor(::Proto::CommitPlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CommitScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_GET_COMMITSCORE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CommitPlayerHomeScoreRsp* Clone()
		{
			return ((::Proto::CommitPlayerHomeScoreRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CommitPlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CommitPlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CommitPlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LastEvaluationTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_SET_LASTEVALUATIONTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HistoryMaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_SET_HISTORYMAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CommitPlayerHomeScoreRsp* CreateInstance()
		{
			return ((::Proto::CommitPlayerHomeScoreRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>* get_LevelHistory()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_GET_LEVELHISTORY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_HistoryMaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_GET_HISTORYMAXSCORE_OFFSET))(this);
		}

		::System::Void set_CommitScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_SET_COMMITSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CommitPlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CommitPlayerHomeScoreRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreRsp*&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_LastEvaluationTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_GET_LASTEVALUATIONTIMESTAMP_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CommitPlayerHomeScoreRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CommitPlayerHomeScoreRsp*&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCORERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
