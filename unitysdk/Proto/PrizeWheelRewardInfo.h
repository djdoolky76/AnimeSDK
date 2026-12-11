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
namespace Proto { class PrizeWheelDrawingPlayerInfo; }
namespace Proto { class PrizeWheelExtraRewardInfo; }
namespace System { class String; }

#define PROTO_PRIZEWHEELREWARDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B9F900)
#define PROTO_PRIZEWHEELREWARDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B9F340)
#define PROTO_PRIZEWHEELREWARDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA0560)
#define PROTO_PRIZEWHEELREWARDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA03B0)
#define PROTO_PRIZEWHEELREWARDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA16C0)
#define PROTO_PRIZEWHEELREWARDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA0BA0)
#define PROTO_PRIZEWHEELREWARDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA06A0)
#define PROTO_PRIZEWHEELREWARDINFO_GET_BETNUMBER_OFFSET UNITYSDK_OFFSET(0x6B9F960)
#define PROTO_PRIZEWHEELREWARDINFO_GET_BETTIME_OFFSET UNITYSDK_OFFSET(0x6BA0220)
#define PROTO_PRIZEWHEELREWARDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA0290)
#define PROTO_PRIZEWHEELREWARDINFO_GET_EXTRAREWARDS_OFFSET UNITYSDK_OFFSET(0x6BA0690)
#define PROTO_PRIZEWHEELREWARDINFO_GET_FIRSTRANKPLAYERLIST_OFFSET UNITYSDK_OFFSET(0x6B9F790)
#define PROTO_PRIZEWHEELREWARDINFO_GET_HASEXTRAREWARD_OFFSET UNITYSDK_OFFSET(0x6BA0A10)
#define PROTO_PRIZEWHEELREWARDINFO_GET_LUCKYNUMBER_OFFSET UNITYSDK_OFFSET(0x6BA01D0)
#define PROTO_PRIZEWHEELREWARDINFO_GET_MULTIPLIER_OFFSET UNITYSDK_OFFSET(0x6B9F7B0)
#define PROTO_PRIZEWHEELREWARDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA0230)
#define PROTO_PRIZEWHEELREWARDINFO_GET_REWARDITEMID_OFFSET UNITYSDK_OFFSET(0x6BA0210)
#define PROTO_PRIZEWHEELREWARDINFO_GET_REWARDRANK_OFFSET UNITYSDK_OFFSET(0x6B9F7A0)
#define PROTO_PRIZEWHEELREWARDINFO_GET_REWARDTAKETIME_OFFSET UNITYSDK_OFFSET(0x6BA01B0)
#define PROTO_PRIZEWHEELREWARDINFO_GET_SECONDNUMBER_OFFSET UNITYSDK_OFFSET(0x6BA0A20)
#define PROTO_PRIZEWHEELREWARDINFO_GET_SECONDRANKPLAYERLIST_OFFSET UNITYSDK_OFFSET(0x6B9F7C0)
#define PROTO_PRIZEWHEELREWARDINFO_GET_THIRDNUMBER_OFFSET UNITYSDK_OFFSET(0x6BA19B0)
#define PROTO_PRIZEWHEELREWARDINFO_GET_THIRDRANKPLAYERLIST_OFFSET UNITYSDK_OFFSET(0x6BA19E0)
#define PROTO_PRIZEWHEELREWARDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA0A30)
#define PROTO_PRIZEWHEELREWARDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B9F7D0)
#define PROTO_PRIZEWHEELREWARDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA0400)
#define PROTO_PRIZEWHEELREWARDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B9F910)
#define PROTO_PRIZEWHEELREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA06B0)
#define PROTO_PRIZEWHEELREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B9F970)
#define PROTO_PRIZEWHEELREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA0260)
#define PROTO_PRIZEWHEELREWARDINFO_SET_BETNUMBER_OFFSET UNITYSDK_OFFSET(0x6BA01F0)
#define PROTO_PRIZEWHEELREWARDINFO_SET_BETTIME_OFFSET UNITYSDK_OFFSET(0x6BA1460)
#define PROTO_PRIZEWHEELREWARDINFO_SET_HASEXTRAREWARD_OFFSET UNITYSDK_OFFSET(0x6BA01C0)
#define PROTO_PRIZEWHEELREWARDINFO_SET_LUCKYNUMBER_OFFSET UNITYSDK_OFFSET(0x6BA19D0)
#define PROTO_PRIZEWHEELREWARDINFO_SET_MULTIPLIER_OFFSET UNITYSDK_OFFSET(0x6BA01E0)
#define PROTO_PRIZEWHEELREWARDINFO_SET_REWARDITEMID_OFFSET UNITYSDK_OFFSET(0x6BA0200)
#define PROTO_PRIZEWHEELREWARDINFO_SET_REWARDRANK_OFFSET UNITYSDK_OFFSET(0x6BA1A20)
#define PROTO_PRIZEWHEELREWARDINFO_SET_REWARDTAKETIME_OFFSET UNITYSDK_OFFSET(0x6BA1A30)
#define PROTO_PRIZEWHEELREWARDINFO_SET_SECONDNUMBER_OFFSET UNITYSDK_OFFSET(0x6BA19C0)
#define PROTO_PRIZEWHEELREWARDINFO_SET_THIRDNUMBER_OFFSET UNITYSDK_OFFSET(0x6B9F950)
#define PROTO_PRIZEWHEELREWARDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA0180)
#define PROTO_PRIZEWHEELREWARDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA19F0)
#define PROTO_PRIZEWHEELREWARDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA1470)
#define PROTO_PRIZEWHEELREWARDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA1720)
#define PROTO_PRIZEWHEELREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA0450)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelRewardInfo_TypeDefinitionIndex = 33479;

	class PrizeWheelRewardInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>** StaticGet__repeated_thirdRankPlayerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelRewardInfo_TypeDefinitionIndex)->GetStaticField(0x198C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelExtraRewardInfo*>** StaticGet__repeated_extraRewards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelExtraRewardInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelRewardInfo_TypeDefinitionIndex)->GetStaticField(0x198C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>** StaticGet__repeated_firstRankPlayerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelRewardInfo_TypeDefinitionIndex)->GetStaticField(0x198D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>** StaticGet__repeated_secondRankPlayerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelRewardInfo_TypeDefinitionIndex)->GetStaticField(0x198D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelRewardInfo_TypeDefinitionIndex)->GetStaticField(0x198E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* secondRankPlayerList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* thirdRankPlayerList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* firstRankPlayerList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelExtraRewardInfo*>* extraRewards_; // 0x38
		::System::UInt32 luckyNumber_; // 0x40
		::System::UInt32 thirdNumber_; // 0x44
		::System::Int64 betTime_; // 0x48
		::System::Boolean hasExtraReward_; // 0x50
		::System::Byte _padding0[0x3];
		::System::UInt32 rewardItemId_; // 0x54
		::System::Int64 rewardTakeTime_; // 0x58
		::System::UInt32 rewardRank_; // 0x60
		::System::UInt32 multiplier_; // 0x64
		::System::UInt32 betNumber_; // 0x68
		::System::UInt32 secondNumber_; // 0x6C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PrizeWheelRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* get_FirstRankPlayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_FIRSTRANKPLAYERLIST_OFFSET))(this);
		}

		::System::UInt32 get_RewardRank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_REWARDRANK_OFFSET))(this);
		}

		::System::UInt32 get_Multiplier()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_MULTIPLIER_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* get_SecondRankPlayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_SECONDRANKPLAYERLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelRewardInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ThirdNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_THIRDNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BetNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_BETNUMBER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_RewardTakeTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_REWARDTAKETIME_OFFSET))(this);
		}

		::System::Void set_HasExtraReward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_HASEXTRAREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LuckyNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_LUCKYNUMBER_OFFSET))(this);
		}

		::System::Void set_Multiplier(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_MULTIPLIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BetNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_BETNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RewardItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_REWARDITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RewardItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_REWARDITEMID_OFFSET))(this);
		}

		::System::Int64 get_BetTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_BETTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PrizeWheelRewardInfo* Clone()
		{
			return ((::Proto::PrizeWheelRewardInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelExtraRewardInfo*>* get_ExtraRewards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelExtraRewardInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_EXTRAREWARDS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PrizeWheelRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_HasExtraReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_HASEXTRAREWARD_OFFSET))(this);
		}

		::System::UInt32 get_SecondNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_SECONDNUMBER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PrizeWheelRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PrizeWheelRewardInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BetTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_BETTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PrizeWheelRewardInfo* CreateInstance()
		{
			return ((::Proto::PrizeWheelRewardInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ThirdNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_THIRDNUMBER_OFFSET))(this);
		}

		::System::Void set_SecondNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_SECONDNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LuckyNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_LUCKYNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* get_ThirdRankPlayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_THIRDRANKPLAYERLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RewardRank(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_REWARDRANK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RewardTakeTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELREWARDINFO_SET_REWARDTAKETIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
