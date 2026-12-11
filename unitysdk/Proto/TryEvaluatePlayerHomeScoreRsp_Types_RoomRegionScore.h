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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70CF010)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70CF590)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CLEAR_OFFSET UNITYSDK_OFFSET(0x70CEAA0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CLONE_OFFSET UNITYSDK_OFFSET(0x70CD360)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70CEC00)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70CE810)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_EQUALS_OFFSET UNITYSDK_OFFSET(0x70CF250)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70CEEF0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70CEEB0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_REGIONENTITYGUID_OFFSET UNITYSDK_OFFSET(0x70CF1E0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x70CF200)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_SCORELIST_OFFSET UNITYSDK_OFFSET(0x70CF240)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x70CF220)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70CF8D0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70CF830)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70CF170)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70CED90)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70CFA00)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70CF2C0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70CEFD0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_SET_REGIONENTITYGUID_OFFSET UNITYSDK_OFFSET(0x70CF1F0)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x70CF210)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_SET_SCORE_OFFSET UNITYSDK_OFFSET(0x70CF230)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70CF260)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_WRITETO_OFFSET UNITYSDK_OFFSET(0x70CF290)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE__CCTOR_OFFSET UNITYSDK_OFFSET(0x70CFB10)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70CF020)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x70CEDE0)

namespace Proto
{
	inline static constexpr unsigned int TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore_TypeDefinitionIndex = 35770;

	class TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_scoreList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore_TypeDefinitionIndex)->GetStaticField(0x1C818, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore_TypeDefinitionIndex)->GetStaticField(0x1C820, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* scoreList_; // 0x20
		::System::UInt32 score_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 regionEntityGuid_; // 0x30
		::System::UInt64 regionId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore* CreateInstance()
		{
			return ((::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore* Clone()
		{
			return ((::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_RegionEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_REGIONENTITYGUID_OFFSET))(this);
		}

		::System::Void set_RegionEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_SET_REGIONENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_RegionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_REGIONID_OFFSET))(this);
		}

		::System::Void set_RegionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_SCORE_OFFSET))(this);
		}

		::System::Void set_Score(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_SET_SCORE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_ScoreList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_GET_SCORELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
