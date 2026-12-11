#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourRecord_TypedArgsOneofCase.h"
#include "unitysdk/Proto/BehaviourResult.h"
#include "unitysdk/Proto/BehaviourState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourFishingArgs; }
namespace Proto { class BehaviourInstrumentArgs; }
namespace Proto { class BehaviourPlayerListArgs; }
namespace Proto { class BehaviourRhythmProgressArgs; }
namespace Proto { class BehaviourStageActivityTypeArgs; }
namespace Proto { class BehaviourTuTuCardStartArgs; }
namespace Proto { class BehaviourWhere; }
namespace Proto { class BehaviourWithWhat; }
namespace Proto { class LlmEntity; }
namespace Proto { class StringPair; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_BEHAVIOURRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8234500)
#define PROTO_BEHAVIOURRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8235220)
#define PROTO_BEHAVIOURRECORD_CLEARTYPEDARGS_OFFSET UNITYSDK_OFFSET(0x8236F60)
#define PROTO_BEHAVIOURRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x8237B20)
#define PROTO_BEHAVIOURRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x8236FA0)
#define PROTO_BEHAVIOURRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82370B0)
#define PROTO_BEHAVIOURRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8237220)
#define PROTO_BEHAVIOURRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x8237090)
#define PROTO_BEHAVIOURRECORD_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x8234FA0)
#define PROTO_BEHAVIOURRECORD_GET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x8234E00)
#define PROTO_BEHAVIOURRECORD_GET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x8238270)
#define PROTO_BEHAVIOURRECORD_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x8237210)
#define PROTO_BEHAVIOURRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8234E70)
#define PROTO_BEHAVIOURRECORD_GET_FISHING_OFFSET UNITYSDK_OFFSET(0x8234350)
#define PROTO_BEHAVIOURRECORD_GET_INSTRUMENT_OFFSET UNITYSDK_OFFSET(0x8234270)
#define PROTO_BEHAVIOURRECORD_GET_OLDDECISIONID_OFFSET UNITYSDK_OFFSET(0x8238280)
#define PROTO_BEHAVIOURRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8234DD0)
#define PROTO_BEHAVIOURRECORD_GET_PLAYERLIST_OFFSET UNITYSDK_OFFSET(0x8234450)
#define PROTO_BEHAVIOURRECORD_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x8234FB0)
#define PROTO_BEHAVIOURRECORD_GET_RHYTHMPROGRESS_OFFSET UNITYSDK_OFFSET(0x82341F0)
#define PROTO_BEHAVIOURRECORD_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x8236F70)
#define PROTO_BEHAVIOURRECORD_GET_STAGEACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x82343D0)
#define PROTO_BEHAVIOURRECORD_GET_STATE_OFFSET UNITYSDK_OFFSET(0x82350D0)
#define PROTO_BEHAVIOURRECORD_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x8233710)
#define PROTO_BEHAVIOURRECORD_GET_TUTUCARDSTART_OFFSET UNITYSDK_OFFSET(0x82342D0)
#define PROTO_BEHAVIOURRECORD_GET_TYPEDARGSCASE_OFFSET UNITYSDK_OFFSET(0x8237080)
#define PROTO_BEHAVIOURRECORD_GET_WEBID_OFFSET UNITYSDK_OFFSET(0x8233740)
#define PROTO_BEHAVIOURRECORD_GET_WHERE_OFFSET UNITYSDK_OFFSET(0x82370A0)
#define PROTO_BEHAVIOURRECORD_GET_WITHWHAT_OFFSET UNITYSDK_OFFSET(0x82344E0)
#define PROTO_BEHAVIOURRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82350F0)
#define PROTO_BEHAVIOURRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82337A0)
#define PROTO_BEHAVIOURRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8237010)
#define PROTO_BEHAVIOURRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8233750)
#define PROTO_BEHAVIOURRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8234510)
#define PROTO_BEHAVIOURRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8235AD0)
#define PROTO_BEHAVIOURRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8234E40)
#define PROTO_BEHAVIOURRECORD_SET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x8236F80)
#define PROTO_BEHAVIOURRECORD_SET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x8236F90)
#define PROTO_BEHAVIOURRECORD_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x82350E0)
#define PROTO_BEHAVIOURRECORD_SET_FISHING_OFFSET UNITYSDK_OFFSET(0x82343B0)
#define PROTO_BEHAVIOURRECORD_SET_INSTRUMENT_OFFSET UNITYSDK_OFFSET(0x8233720)
#define PROTO_BEHAVIOURRECORD_SET_OLDDECISIONID_OFFSET UNITYSDK_OFFSET(0x8236690)
#define PROTO_BEHAVIOURRECORD_SET_PLAYERLIST_OFFSET UNITYSDK_OFFSET(0x82344B0)
#define PROTO_BEHAVIOURRECORD_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x8238290)
#define PROTO_BEHAVIOURRECORD_SET_RHYTHMPROGRESS_OFFSET UNITYSDK_OFFSET(0x8234250)
#define PROTO_BEHAVIOURRECORD_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x8236680)
#define PROTO_BEHAVIOURRECORD_SET_STAGEACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x8234430)
#define PROTO_BEHAVIOURRECORD_SET_STATE_OFFSET UNITYSDK_OFFSET(0x8236F40)
#define PROTO_BEHAVIOURRECORD_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x8236F50)
#define PROTO_BEHAVIOURRECORD_SET_TUTUCARDSTART_OFFSET UNITYSDK_OFFSET(0x8234330)
#define PROTO_BEHAVIOURRECORD_SET_WEBID_OFFSET UNITYSDK_OFFSET(0x8234F90)
#define PROTO_BEHAVIOURRECORD_SET_WHERE_OFFSET UNITYSDK_OFFSET(0x82344D0)
#define PROTO_BEHAVIOURRECORD_SET_WITHWHAT_OFFSET UNITYSDK_OFFSET(0x82344F0)
#define PROTO_BEHAVIOURRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8234E10)
#define PROTO_BEHAVIOURRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x8236650)
#define PROTO_BEHAVIOURRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x8234FC0)
#define PROTO_BEHAVIOURRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8236E70)
#define PROTO_BEHAVIOURRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x82366A0)

namespace Proto
{
	inline static constexpr unsigned int BehaviourRecord_TypeDefinitionIndex = 28399;

	class BehaviourRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourRecord_TypeDefinitionIndex)->GetStaticField(0x1AC90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StringPair*>** StaticGet__repeated_args_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StringPair*>**)Il2CppClass::FromTypeDefinitionIndex(BehaviourRecord_TypeDefinitionIndex)->GetStaticField(0x1AC98, 2);
		}
		::Proto::BehaviourWithWhat* withWhat_; // 0x20
		::Proto::LlmEntity* avatarGuid_; // 0x28
		::Proto::LlmEntity* targetGuid_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StringPair*>* args_; // 0x38
		::Proto::BehaviourWhere* where_; // 0x40
		::System::Object* typedArgs_; // 0x48
		::System::UInt64 decisionId_; // 0x50
		::System::UInt64 behaviourId_; // 0x58
		::System::UInt64 oldDecisionId_; // 0x60
		::Proto::BehaviourState state_; // 0x68
		::Proto::BehaviourRecord_TypedArgsOneofCase typedArgsCase_; // 0x6C
		::System::UInt32 webid_; // 0x70
		::System::UInt32 source_; // 0x74
		::Proto::BehaviourResult result_; // 0x78

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BehaviourRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD__CTOR_1_OFFSET))(this);
		}

		::Proto::LlmEntity* get_TargetGuid()
		{
			return ((::Proto::LlmEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void set_Instrument(::Proto::BehaviourInstrumentArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourInstrumentArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_INSTRUMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Webid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_WEBID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourRecord*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::BehaviourRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BehaviourPlayerListArgs* get_PlayerList()
		{
			return ((::Proto::BehaviourPlayerListArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_PLAYERLIST_OFFSET))(this);
		}

		::System::Void set_Where(::Proto::BehaviourWhere* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhere*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_WHERE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BehaviourWithWhat* get_WithWhat()
		{
			return ((::Proto::BehaviourWithWhat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_WITHWHAT_OFFSET))(this);
		}

		::System::Void set_WithWhat(::Proto::BehaviourWithWhat* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWithWhat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_WITHWHAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TutuCardStart(::Proto::BehaviourTuTuCardStartArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourTuTuCardStartArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_TUTUCARDSTART_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_PARSER_OFFSET))();
		}

		::Proto::LlmEntity* get_AvatarGuid()
		{
			return ((::Proto::LlmEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_AVATARGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_RhythmProgress(::Proto::BehaviourRhythmProgressArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmProgressArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_RHYTHMPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Webid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_WEBID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StringPair*>* get_Args()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StringPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_ARGS_OFFSET))(this);
		}

		::System::Void set_StageActivityType(::Proto::BehaviourStageActivityTypeArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourStageActivityTypeArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_STAGEACTIVITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BehaviourResult get_Result()
		{
			return ((::Proto::BehaviourResult(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_RESULT_OFFSET))(this);
		}

		::Proto::BehaviourState get_State()
		{
			return ((::Proto::BehaviourState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_STATE_OFFSET))(this);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Fishing(::Proto::BehaviourFishingArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourFishingArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_FISHING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Source(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OldDecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_OLDDECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BehaviourTuTuCardStartArgs* get_TutuCardStart()
		{
			return ((::Proto::BehaviourTuTuCardStartArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_TUTUCARDSTART_OFFSET))(this);
		}

		::Proto::BehaviourStageActivityTypeArgs* get_StageActivityType()
		{
			return ((::Proto::BehaviourStageActivityTypeArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_STAGEACTIVITYTYPE_OFFSET))(this);
		}

		::Proto::BehaviourFishingArgs* get_Fishing()
		{
			return ((::Proto::BehaviourFishingArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_FISHING_OFFSET))(this);
		}

		::System::Void set_State(::Proto::BehaviourState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourState))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetGuid(::Proto::LlmEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntity*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearTypedArgs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_CLEARTYPEDARGS_OFFSET))(this);
		}

		::System::UInt32 get_Source()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_SOURCE_OFFSET))(this);
		}

		::Proto::BehaviourInstrumentArgs* get_Instrument()
		{
			return ((::Proto::BehaviourInstrumentArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_INSTRUMENT_OFFSET))(this);
		}

		::System::Void set_AvatarGuid(::Proto::LlmEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntity*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_AVATARGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerList(::Proto::BehaviourPlayerListArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPlayerListArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_PLAYERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BehaviourId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_BEHAVIOURID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BehaviourRecord* Clone()
		{
			return ((::Proto::BehaviourRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_CLONE_OFFSET))(this);
		}

		::Proto::BehaviourRecord_TypedArgsOneofCase get_TypedArgsCase()
		{
			return ((::Proto::BehaviourRecord_TypedArgsOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_TYPEDARGSCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BehaviourRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BehaviourRhythmProgressArgs* get_RhythmProgress()
		{
			return ((::Proto::BehaviourRhythmProgressArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_RHYTHMPROGRESS_OFFSET))(this);
		}

		::Proto::BehaviourWhere* get_Where()
		{
			return ((::Proto::BehaviourWhere*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_WHERE_OFFSET))(this);
		}

		static ::Proto::BehaviourRecord* CreateInstance()
		{
			return ((::Proto::BehaviourRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_DECISIONID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BehaviourRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BehaviourId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_BEHAVIOURID_OFFSET))(this);
		}

		::System::UInt64 get_OldDecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_GET_OLDDECISIONID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Result(::Proto::BehaviourResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourResult))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRECORD_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
