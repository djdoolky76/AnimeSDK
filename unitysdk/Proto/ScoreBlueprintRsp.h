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
namespace Proto { class BlueprintRewardData; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_SCOREBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E792D0)
#define PROTO_SCOREBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E7A090)
#define PROTO_SCOREBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E79CA0)
#define PROTO_SCOREBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E7ABA0)
#define PROTO_SCOREBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E79EA0)
#define PROTO_SCOREBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E79370)
#define PROTO_SCOREBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E792E0)
#define PROTO_SCOREBLUEPRINTRSP_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6E7AE20)
#define PROTO_SCOREBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E79670)
#define PROTO_SCOREBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E7AC40)
#define PROTO_SCOREBLUEPRINTRSP_GET_RANK2ENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0x6E79290)
#define PROTO_SCOREBLUEPRINTRSP_GET_RANK3ENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0x6E79790)
#define PROTO_SCOREBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E7AB80)
#define PROTO_SCOREBLUEPRINTRSP_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0x6E7AE10)
#define PROTO_SCOREBLUEPRINTRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6E7B0D0)
#define PROTO_SCOREBLUEPRINTRSP_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x6E792F0)
#define PROTO_SCOREBLUEPRINTRSP_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x6E7AC30)
#define PROTO_SCOREBLUEPRINTRSP_GET_TAGENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0x6E7ADF0)
#define PROTO_SCOREBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E7AC80)
#define PROTO_SCOREBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E79B70)
#define PROTO_SCOREBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E79300)
#define PROTO_SCOREBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7A030)
#define PROTO_SCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E7AE30)
#define PROTO_SCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7A4D0)
#define PROTO_SCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7B090)
#define PROTO_SCOREBLUEPRINTRSP_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6E7AE00)
#define PROTO_SCOREBLUEPRINTRSP_SET_RANK2ENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0x6E7B040)
#define PROTO_SCOREBLUEPRINTRSP_SET_RANK3ENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0x6E7A080)
#define PROTO_SCOREBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E7B080)
#define PROTO_SCOREBLUEPRINTRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6E7AB90)
#define PROTO_SCOREBLUEPRINTRSP_SET_SCORE_OFFSET UNITYSDK_OFFSET(0x6E79B60)
#define PROTO_SCOREBLUEPRINTRSP_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x6E7A4C0)
#define PROTO_SCOREBLUEPRINTRSP_SET_TAGENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0x6E79660)
#define PROTO_SCOREBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E7B050)
#define PROTO_SCOREBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E792A0)
#define PROTO_SCOREBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E79A30)
#define PROTO_SCOREBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E79960)
#define PROTO_SCOREBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E797A0)

namespace Proto
{
	inline static constexpr unsigned int ScoreBlueprintRsp_TypeDefinitionIndex = 34900;

	class ScoreBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BlueprintRewardData*>** StaticGet__repeated_rewardList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BlueprintRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(ScoreBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1B780, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScoreBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1B788, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRewardData*>* rewardList_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::UInt32 tagEntityCount_; // 0x30
		::System::UInt32 starLevel_; // 0x34
		::System::UInt64 bpGuid_; // 0x38
		::System::UInt32 rank2EntityCount_; // 0x40
		::System::Int32 retcode_; // 0x44
		::System::UInt32 rank3EntityCount_; // 0x48
		::System::UInt32 score_; // 0x4C

		::System::Void _ctor(::Proto::ScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_Rank2EntityCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_RANK2ENTITYCOUNT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_SCORE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ScoreBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TagEntityCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_TAGENTITYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Rank3EntityCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_RANK3ENTITYCOUNT_OFFSET))(this);
		}

		::System::Void set_Score(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_SCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::ScoreBlueprintRsp* CreateInstance()
		{
			return ((::Proto::ScoreBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Rank3EntityCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_RANK3ENTITYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ScoreBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScoreBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ScoreBlueprintRsp* Clone()
		{
			return ((::Proto::ScoreBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_STARLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TagEntityCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_TAGENTITYCOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRewardData*>* get_RewardList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_REWARDLIST_OFFSET))(this);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_BPGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Rank2EntityCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_RANK2ENTITYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTRSP_GET_REWARDS_OFFSET))(this);
		}
	};
}
