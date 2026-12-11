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
namespace Proto { class SocialCropMarketPriceInfo; }
namespace System { class String; }

#define PROTO_SOCIALCROPMARKETINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7474FD0)
#define PROTO_SOCIALCROPMARKETINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7474BB0)
#define PROTO_SOCIALCROPMARKETINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74752A0)
#define PROTO_SOCIALCROPMARKETINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7476320)
#define PROTO_SOCIALCROPMARKETINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7475510)
#define PROTO_SOCIALCROPMARKETINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7474FE0)
#define PROTO_SOCIALCROPMARKETINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7475430)
#define PROTO_SOCIALCROPMARKETINFO_GET_CROPONSHELFLIST_OFFSET UNITYSDK_OFFSET(0x7475D00)
#define PROTO_SOCIALCROPMARKETINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7475730)
#define PROTO_SOCIALCROPMARKETINFO_GET_ISPROFITHIDDEN_OFFSET UNITYSDK_OFFSET(0x7474EC0)
#define PROTO_SOCIALCROPMARKETINFO_GET_ISRANKELIGIBLE_OFFSET UNITYSDK_OFFSET(0x7475A40)
#define PROTO_SOCIALCROPMARKETINFO_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x7475420)
#define PROTO_SOCIALCROPMARKETINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7476610)
#define PROTO_SOCIALCROPMARKETINFO_GET_PERIODID_OFFSET UNITYSDK_OFFSET(0x7475410)
#define PROTO_SOCIALCROPMARKETINFO_GET_PROFITACHIEVEDTIME_OFFSET UNITYSDK_OFFSET(0x7475AC0)
#define PROTO_SOCIALCROPMARKETINFO_GET_PROFITRATEBASISPOINTS_OFFSET UNITYSDK_OFFSET(0x7474EB0)
#define PROTO_SOCIALCROPMARKETINFO_GET_SOLDGOLD_OFFSET UNITYSDK_OFFSET(0x7475A70)
#define PROTO_SOCIALCROPMARKETINFO_GET_SYNCTIME_OFFSET UNITYSDK_OFFSET(0x7475A80)
#define PROTO_SOCIALCROPMARKETINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74764E0)
#define PROTO_SOCIALCROPMARKETINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7474ED0)
#define PROTO_SOCIALCROPMARKETINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7475860)
#define PROTO_SOCIALCROPMARKETINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74756A0)
#define PROTO_SOCIALCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7475AD0)
#define PROTO_SOCIALCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7475D50)
#define PROTO_SOCIALCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74756F0)
#define PROTO_SOCIALCROPMARKETINFO_SET_ISPROFITHIDDEN_OFFSET UNITYSDK_OFFSET(0x7475D10)
#define PROTO_SOCIALCROPMARKETINFO_SET_ISRANKELIGIBLE_OFFSET UNITYSDK_OFFSET(0x7475A50)
#define PROTO_SOCIALCROPMARKETINFO_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x7475850)
#define PROTO_SOCIALCROPMARKETINFO_SET_PERIODID_OFFSET UNITYSDK_OFFSET(0x7475A60)
#define PROTO_SOCIALCROPMARKETINFO_SET_PROFITACHIEVEDTIME_OFFSET UNITYSDK_OFFSET(0x7475AA0)
#define PROTO_SOCIALCROPMARKETINFO_SET_PROFITRATEBASISPOINTS_OFFSET UNITYSDK_OFFSET(0x7474EA0)
#define PROTO_SOCIALCROPMARKETINFO_SET_SOLDGOLD_OFFSET UNITYSDK_OFFSET(0x7475AB0)
#define PROTO_SOCIALCROPMARKETINFO_SET_SYNCTIME_OFFSET UNITYSDK_OFFSET(0x7475A90)
#define PROTO_SOCIALCROPMARKETINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7475D20)
#define PROTO_SOCIALCROPMARKETINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7474FA0)
#define PROTO_SOCIALCROPMARKETINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74763B0)
#define PROTO_SOCIALCROPMARKETINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74758D0)
#define PROTO_SOCIALCROPMARKETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7475440)

namespace Proto
{
	inline static constexpr unsigned int SocialCropMarketInfo_TypeDefinitionIndex = 37556;

	class SocialCropMarketInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialCropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1E4B0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialCropMarketPriceInfo*>** StaticGet__repeated_cropOnShelfList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialCropMarketPriceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SocialCropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1E4B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialCropMarketPriceInfo*>* cropOnShelfList_; // 0x20
		::System::Int64 profitAchievedTime_; // 0x28
		::System::Boolean isRankEligible_; // 0x30
		::System::Boolean isProfitHidden_; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 profitRateBasisPoints_; // 0x34
		::System::Int64 syncTime_; // 0x38
		::System::UInt64 soldGold_; // 0x40
		::System::UInt32 periodId_; // 0x48
		::System::UInt32 marketId_; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ProfitRateBasisPoints(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_PROFITRATEBASISPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ProfitRateBasisPoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_PROFITRATEBASISPOINTS_OFFSET))(this);
		}

		::System::Boolean get_IsProfitHidden()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_ISPROFITHIDDEN_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PeriodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_PERIODID_OFFSET))(this);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_MARKETID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialCropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SocialCropMarketInfo* CreateInstance()
		{
			return ((::Proto::SocialCropMarketInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SocialCropMarketInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsRankEligible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_ISRANKELIGIBLE_OFFSET))(this);
		}

		::System::Void set_IsRankEligible(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_ISRANKELIGIBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PeriodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_PERIODID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_SoldGold()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_SOLDGOLD_OFFSET))(this);
		}

		::System::Int64 get_SyncTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_SYNCTIME_OFFSET))(this);
		}

		::System::Void set_SyncTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_SYNCTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProfitAchievedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_PROFITACHIEVEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SoldGold(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_SOLDGOLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ProfitAchievedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_PROFITACHIEVEDTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialCropMarketPriceInfo*>* get_CropOnShelfList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialCropMarketPriceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_CROPONSHELFLIST_OFFSET))(this);
		}

		::System::Void set_IsProfitHidden(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_SET_ISPROFITHIDDEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SocialCropMarketInfo* Clone()
		{
			return ((::Proto::SocialCropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SocialCropMarketInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialCropMarketInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
