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
namespace Proto { class DanceCompetitionExceedRewardInfo; }
namespace Proto { class ExtraRewardInfo; }
namespace System { class String; }

#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B83E30)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B82AF0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B82480)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6B832C0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B83220)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B81FD0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B83E70)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_CHEERBONUSCOIN_OFFSET UNITYSDK_OFFSET(0x6B82850)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_COINCNT_OFFSET UNITYSDK_OFFSET(0x6B844A0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0x6B84470)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_DAILYGENERALREWARDCOINCOUNT_OFFSET UNITYSDK_OFFSET(0x6B83E90)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B82720)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_EXCEEDREWARDINFOLIST_OFFSET UNITYSDK_OFFSET(0x6B83EA0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_EXTRAREWARDS_OFFSET UNITYSDK_OFFSET(0x6B83E40)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_FINALCHEERVALUE_OFFSET UNITYSDK_OFFSET(0x6B82840)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_GOODCNT_OFFSET UNITYSDK_OFFSET(0x6B833C0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_HIGHESTCOMBOCOUNT_OFFSET UNITYSDK_OFFSET(0x6B83E80)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_HIGHESTSCORE_OFFSET UNITYSDK_OFFSET(0x6B83E50)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_MISSCNT_OFFSET UNITYSDK_OFFSET(0x6B84330)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B81F80)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_PERFECTCNT_OFFSET UNITYSDK_OFFSET(0x6B82AD0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6B844B0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_TEAMSCORE_OFFSET UNITYSDK_OFFSET(0x6B844C0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B84340)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B83100)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B83350)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B826D0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B840B0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B833F0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B83EB0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_CHEERBONUSCOIN_OFFSET UNITYSDK_OFFSET(0x6B82AE0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_COINCNT_OFFSET UNITYSDK_OFFSET(0x6B840A0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0x6B84490)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_DAILYGENERALREWARDCOINCOUNT_OFFSET UNITYSDK_OFFSET(0x6B82690)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_FINALCHEERVALUE_OFFSET UNITYSDK_OFFSET(0x6B84480)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_GOODCNT_OFFSET UNITYSDK_OFFSET(0x6B844D0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_HIGHESTCOMBOCOUNT_OFFSET UNITYSDK_OFFSET(0x6B83E60)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_HIGHESTSCORE_OFFSET UNITYSDK_OFFSET(0x6B833D0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_MISSCNT_OFFSET UNITYSDK_OFFSET(0x6B81FC0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_PERFECTCNT_OFFSET UNITYSDK_OFFSET(0x6B82AC0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6B833E0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_TEAMSCORE_OFFSET UNITYSDK_OFFSET(0x6B82860)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B826A0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B83E00)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B83EF0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B82950)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6B82870)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionPlayerSettlementInfo_TypeDefinitionIndex = 33404;

	class DanceCompetitionPlayerSettlementInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionExceedRewardInfo*>** StaticGet__repeated_exceedRewardInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionExceedRewardInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerSettlementInfo_TypeDefinitionIndex)->GetStaticField(0x15980, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ExtraRewardInfo*>** StaticGet__repeated_extraRewards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ExtraRewardInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerSettlementInfo_TypeDefinitionIndex)->GetStaticField(0x15988, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerSettlementInfo_TypeDefinitionIndex)->GetStaticField(0x15990, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionExceedRewardInfo*>* exceedRewardInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExtraRewardInfo*>* extraRewards_; // 0x28
		::System::UInt32 cheerBonusCoin_; // 0x30
		::System::UInt32 highestComboCount_; // 0x34
		::System::UInt32 curScore_; // 0x38
		::System::UInt32 perfectCnt_; // 0x3C
		::System::UInt32 finalCheerValue_; // 0x40
		::System::UInt32 missCnt_; // 0x44
		::System::UInt32 coinCnt_; // 0x48
		::System::UInt32 playerUid_; // 0x4C
		::System::UInt32 dailyGeneralRewardCoinCount_; // 0x50
		::System::UInt32 highestScore_; // 0x54
		::System::UInt32 teamScore_; // 0x58
		::System::UInt32 goodCnt_; // 0x5C

		::System::Void _ctor(::Proto::DanceCompetitionPlayerSettlementInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_MissCnt(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_MISSCNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::DanceCompetitionPlayerSettlementInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DailyGeneralRewardCoinCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_DAILYGENERALREWARDCOINCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DanceCompetitionPlayerSettlementInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DanceCompetitionPlayerSettlementInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_FinalCheerValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_FINALCHEERVALUE_OFFSET))(this);
		}

		::System::UInt32 get_CheerBonusCoin()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_CHEERBONUSCOIN_OFFSET))(this);
		}

		::System::Void set_TeamScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_TEAMSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PerfectCnt(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_PERFECTCNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PerfectCnt()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_PERFECTCNT_OFFSET))(this);
		}

		::System::Void set_CheerBonusCoin(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_CHEERBONUSCOIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::DanceCompetitionPlayerSettlementInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DanceCompetitionPlayerSettlementInfo* CreateInstance()
		{
			return ((::Proto::DanceCompetitionPlayerSettlementInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::DanceCompetitionPlayerSettlementInfo* Clone()
		{
			return ((::Proto::DanceCompetitionPlayerSettlementInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_GoodCnt()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_GOODCNT_OFFSET))(this);
		}

		::System::Void set_HighestScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_HIGHESTSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExtraRewardInfo*>* get_ExtraRewards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExtraRewardInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_EXTRAREWARDS_OFFSET))(this);
		}

		::System::UInt32 get_HighestScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_HIGHESTSCORE_OFFSET))(this);
		}

		::System::Void set_HighestComboCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_HIGHESTCOMBOCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DanceCompetitionPlayerSettlementInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_HighestComboCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_HIGHESTCOMBOCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_DailyGeneralRewardCoinCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_DAILYGENERALREWARDCOINCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionExceedRewardInfo*>* get_ExceedRewardInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionExceedRewardInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_EXCEEDREWARDINFOLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CoinCnt(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_COINCNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MissCnt()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_MISSCNT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CurScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_CURSCORE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DanceCompetitionPlayerSettlementInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionPlayerSettlementInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_FinalCheerValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_FINALCHEERVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_CURSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CoinCnt()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_COINCNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_PLAYERUID_OFFSET))(this);
		}

		::System::UInt32 get_TeamScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_GET_TEAMSCORE_OFFSET))(this);
		}

		::System::Void set_GoodCnt(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFO_SET_GOODCNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
