#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourResult.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ReportBehaviourEndReq_TypedArgsOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourInstrumentArgs; }
namespace Proto { class BehaviourRhythmSettleArgs; }
namespace Proto { class BehaviourTuTuCardSettleArgs; }
namespace Proto { class SceneIndex; }
namespace Proto { class StringPair; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_REPORTBEHAVIOURENDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8003530)
#define PROTO_REPORTBEHAVIOURENDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8004580)
#define PROTO_REPORTBEHAVIOURENDREQ_CLEARTYPEDARGS_OFFSET UNITYSDK_OFFSET(0x8004560)
#define PROTO_REPORTBEHAVIOURENDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8002870)
#define PROTO_REPORTBEHAVIOURENDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8004BA0)
#define PROTO_REPORTBEHAVIOURENDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8003270)
#define PROTO_REPORTBEHAVIOURENDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8003BA0)
#define PROTO_REPORTBEHAVIOURENDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8004140)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x8004570)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x8003260)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x8003550)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x8004150)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8002750)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_INSTRUMENT_OFFSET UNITYSDK_OFFSET(0x80026B0)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8004C30)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x8003540)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_RHYTHMSETTLE_OFFSET UNITYSDK_OFFSET(0x80025F0)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8004B80)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x8004EC0)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_TUTUCARDSETTLE_OFFSET UNITYSDK_OFFSET(0x8002650)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_TYPEDARGSCASE_OFFSET UNITYSDK_OFFSET(0x8003520)
#define PROTO_REPORTBEHAVIOURENDREQ_GET_WEBID_OFFSET UNITYSDK_OFFSET(0x8004B70)
#define PROTO_REPORTBEHAVIOURENDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8004D90)
#define PROTO_REPORTBEHAVIOURENDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8003570)
#define PROTO_REPORTBEHAVIOURENDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8003B30)
#define PROTO_REPORTBEHAVIOURENDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8003400)
#define PROTO_REPORTBEHAVIOURENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8002C70)
#define PROTO_REPORTBEHAVIOURENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8001E10)
#define PROTO_REPORTBEHAVIOURENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8002710)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x8003560)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x8004ED0)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x8004EE0)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_INSTRUMENT_OFFSET UNITYSDK_OFFSET(0x8003240)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x8004D80)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_RHYTHMSETTLE_OFFSET UNITYSDK_OFFSET(0x8003200)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8004B90)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x8001E00)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_TUTUCARDSETTLE_OFFSET UNITYSDK_OFFSET(0x8003220)
#define PROTO_REPORTBEHAVIOURENDREQ_SET_WEBID_OFFSET UNITYSDK_OFFSET(0x8004130)
#define PROTO_REPORTBEHAVIOURENDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8004100)
#define PROTO_REPORTBEHAVIOURENDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80040D0)
#define PROTO_REPORTBEHAVIOURENDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8004C70)
#define PROTO_REPORTBEHAVIOURENDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8004160)
#define PROTO_REPORTBEHAVIOURENDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8003450)

namespace Proto
{
	inline static constexpr unsigned int ReportBehaviourEndReq_TypeDefinitionIndex = 40345;

	class ReportBehaviourEndReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportBehaviourEndReq_TypeDefinitionIndex)->GetStaticField(0x1AEA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StringPair*>** StaticGet__repeated_args_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StringPair*>**)Il2CppClass::FromTypeDefinitionIndex(ReportBehaviourEndReq_TypeDefinitionIndex)->GetStaticField(0x1AEA8, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StringPair*>* args_; // 0x28
		::System::Object* typedArgs_; // 0x30
		::System::UInt32 webid_; // 0x38
		::Proto::BehaviourResult result_; // 0x3C
		::System::UInt64 behaviourId_; // 0x40
		::System::UInt64 decisionId_; // 0x48
		::System::UInt64 avatarGuid_; // 0x50
		::Proto::ReportBehaviourEndReq_TypedArgsOneofCase typedArgsCase_; // 0x58
		::System::UInt32 source_; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportBehaviourEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourEndReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ__CCTOR_OFFSET))();
		}

		::System::Void set_Source(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::BehaviourTuTuCardSettleArgs* get_TutuCardSettle()
		{
			return ((::Proto::BehaviourTuTuCardSettleArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_TUTUCARDSETTLE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_AvatarGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_AVATARGUID_OFFSET))(this);
		}

		::Proto::BehaviourInstrumentArgs* get_Instrument()
		{
			return ((::Proto::BehaviourInstrumentArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_INSTRUMENT_OFFSET))(this);
		}

		static ::Proto::ReportBehaviourEndReq* CreateInstance()
		{
			return ((::Proto::ReportBehaviourEndReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ReportBehaviourEndReq_TypedArgsOneofCase get_TypedArgsCase()
		{
			return ((::Proto::ReportBehaviourEndReq_TypedArgsOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_TYPEDARGSCASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RhythmSettle(::Proto::BehaviourRhythmSettleArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_RHYTHMSETTLE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BehaviourResult get_Result()
		{
			return ((::Proto::BehaviourResult(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_RESULT_OFFSET))(this);
		}

		::System::UInt64 get_BehaviourId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_BEHAVIOURID_OFFSET))(this);
		}

		::System::Void set_AvatarGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_AVATARGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ReportBehaviourEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourEndReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReportBehaviourEndReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourEndReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ReportBehaviourEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourEndReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Webid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_WEBID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReportBehaviourEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportBehaviourEndReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Instrument(::Proto::BehaviourInstrumentArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourInstrumentArgs*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_INSTRUMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_DECISIONID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportBehaviourEndReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportBehaviourEndReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void ClearTypedArgs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_CLEARTYPEDARGS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StringPair*>* get_Args()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StringPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_ARGS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Webid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_WEBID_OFFSET))(this);
		}

		::System::Void set_TutuCardSettle(::Proto::BehaviourTuTuCardSettleArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourTuTuCardSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_TUTUCARDSETTLE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportBehaviourEndReq* Clone()
		{
			return ((::Proto::ReportBehaviourEndReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Result(::Proto::BehaviourResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourResult))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Source()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_SOURCE_OFFSET))(this);
		}

		::Proto::BehaviourRhythmSettleArgs* get_RhythmSettle()
		{
			return ((::Proto::BehaviourRhythmSettleArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_GET_RHYTHMSETTLE_OFFSET))(this);
		}

		::System::Void set_BehaviourId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_BEHAVIOURID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURENDREQ_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
