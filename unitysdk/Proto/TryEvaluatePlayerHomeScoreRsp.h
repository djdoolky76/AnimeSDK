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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70CC140)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70CCFD0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70CBE90)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70CC150)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70CD6B0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70CC830)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70CDBA0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70CBD60)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_EVALUATESCORE_OFFSET UNITYSDK_OFFSET(0x70CDBD0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x70CD640)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_LASTEVALUATIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x70CDBB0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_LEVELHISTORY_OFFSET UNITYSDK_OFFSET(0x70CBE80)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70CD3F0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70CDBF0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_ROOMSCORELIST_OFFSET UNITYSDK_OFFSET(0x70CD630)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_SCORELIST_OFFSET UNITYSDK_OFFSET(0x70CD6A0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70CCEA0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70CC720)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70CC1E0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70CD650)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70CD960)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70CC310)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70CBD20)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_EVALUATESCORE_OFFSET UNITYSDK_OFFSET(0x70CD950)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x70CDBC0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_LASTEVALUATIONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x70CC820)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70CDBE0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70CDB40)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70CDB70)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70CD430)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70CC250)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70CD750)

namespace Proto
{
	inline static constexpr unsigned int TryEvaluatePlayerHomeScoreRsp_TypeDefinitionIndex = 35774;

	class TryEvaluatePlayerHomeScoreRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerHomeLevelHistory*>** StaticGet__repeated_levelHistory_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerHomeLevelHistory*>**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreRsp_TypeDefinitionIndex)->GetStaticField(0x1C7F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_roomScoreList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreRsp_TypeDefinitionIndex)->GetStaticField(0x1C7F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_scoreList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreRsp_TypeDefinitionIndex)->GetStaticField(0x1C800, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreRsp_TypeDefinitionIndex)->GetStaticField(0x1C808, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* roomScoreList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* scoreList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>* levelHistory_; // 0x30
		::System::Int32 retcode_; // 0x38
		::System::Byte _padding0[0x4];
		::System::Int64 lastEvaluationTimestamp_; // 0x40
		::System::UInt32 historyMaxScore_; // 0x48
		::System::UInt32 evaluateScore_; // 0x4C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TryEvaluatePlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>* get_LevelHistory()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHomeLevelHistory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_LEVELHISTORY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TryEvaluatePlayerHomeScoreRsp* Clone()
		{
			return ((::Proto::TryEvaluatePlayerHomeScoreRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TryEvaluatePlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastEvaluationTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_LASTEVALUATIONTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TryEvaluatePlayerHomeScoreRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TryEvaluatePlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_RoomScoreList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_ROOMSCORELIST_OFFSET))(this);
		}

		::System::UInt32 get_HistoryMaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_HISTORYMAXSCORE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TryEvaluatePlayerHomeScoreRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TryEvaluatePlayerHomeScoreRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_ScoreList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_SCORELIST_OFFSET))(this);
		}

		static ::Proto::TryEvaluatePlayerHomeScoreRsp* CreateInstance()
		{
			return ((::Proto::TryEvaluatePlayerHomeScoreRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_EvaluateScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_EVALUATESCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TryEvaluatePlayerHomeScoreRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_LastEvaluationTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_LASTEVALUATIONTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_HistoryMaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_HISTORYMAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_EvaluateScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_EVALUATESCORE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
