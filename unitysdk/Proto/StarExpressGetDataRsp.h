#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarExpressDeliveryState.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerExpressOrderInfo; }
namespace Proto { class PlayerStarExpressHistoryInfo; }
namespace System { class String; }

#define PROTO_STAREXPRESSGETDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80E08B0)
#define PROTO_STAREXPRESSGETDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80DFF00)
#define PROTO_STAREXPRESSGETDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80E0590)
#define PROTO_STAREXPRESSGETDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80E08C0)
#define PROTO_STAREXPRESSGETDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E1AF0)
#define PROTO_STAREXPRESSGETDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80E02D0)
#define PROTO_STAREXPRESSGETDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80E1210)
#define PROTO_STAREXPRESSGETDATARSP_GET_ACCEPTEDORDERLIST_OFFSET UNITYSDK_OFFSET(0x80E1780)
#define PROTO_STAREXPRESSGETDATARSP_GET_CANCELORDERCOOLDOWNENDTIMELIST_OFFSET UNITYSDK_OFFSET(0x80E1AC0)
#define PROTO_STAREXPRESSGETDATARSP_GET_CLAIMEDRIDERREWARDLEVELLIST_OFFSET UNITYSDK_OFFSET(0x80E02C0)
#define PROTO_STAREXPRESSGETDATARSP_GET_DAILYACCEPTCOUNT_OFFSET UNITYSDK_OFFSET(0x80E1AE0)
#define PROTO_STAREXPRESSGETDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E0F80)
#define PROTO_STAREXPRESSGETDATARSP_GET_HISTORY_OFFSET UNITYSDK_OFFSET(0x80E0F30)
#define PROTO_STAREXPRESSGETDATARSP_GET_NEXTREFRESHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x80E1820)
#define PROTO_STAREXPRESSGETDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80E17E0)
#define PROTO_STAREXPRESSGETDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80E1200)
#define PROTO_STAREXPRESSGETDATARSP_GET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x80E10A0)
#define PROTO_STAREXPRESSGETDATARSP_GET_STATE_OFFSET UNITYSDK_OFFSET(0x80E0DB0)
#define PROTO_STAREXPRESSGETDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80E1990)
#define PROTO_STAREXPRESSGETDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E10B0)
#define PROTO_STAREXPRESSGETDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80E0950)
#define PROTO_STAREXPRESSGETDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E1790)
#define PROTO_STAREXPRESSGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E0B30)
#define PROTO_STAREXPRESSGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80E1220)
#define PROTO_STAREXPRESSGETDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E0F40)
#define PROTO_STAREXPRESSGETDATARSP_SET_DAILYACCEPTCOUNT_OFFSET UNITYSDK_OFFSET(0x80E0830)
#define PROTO_STAREXPRESSGETDATARSP_SET_HISTORY_OFFSET UNITYSDK_OFFSET(0x80E0820)
#define PROTO_STAREXPRESSGETDATARSP_SET_NEXTREFRESHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x80E02B0)
#define PROTO_STAREXPRESSGETDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80E1AD0)
#define PROTO_STAREXPRESSGETDATARSP_SET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x80E0B20)
#define PROTO_STAREXPRESSGETDATARSP_SET_STATE_OFFSET UNITYSDK_OFFSET(0x80E0840)
#define PROTO_STAREXPRESSGETDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80E0850)
#define PROTO_STAREXPRESSGETDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80E0880)
#define PROTO_STAREXPRESSGETDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80E1830)
#define PROTO_STAREXPRESSGETDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80E0DC0)
#define PROTO_STAREXPRESSGETDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80E09C0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressGetDataRsp_TypeDefinitionIndex = 40735;

	class StarExpressGetDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_cancelOrderCooldownEndTimeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataRsp_TypeDefinitionIndex)->GetStaticField(0x1FFA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerExpressOrderInfo*>** StaticGet__repeated_acceptedOrderList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerExpressOrderInfo*>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataRsp_TypeDefinitionIndex)->GetStaticField(0x1FFA8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataRsp_TypeDefinitionIndex)->GetStaticField(0x1FFB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_claimedRiderRewardLevelList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataRsp_TypeDefinitionIndex)->GetStaticField(0x1FFB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* claimedRiderRewardLevelList_; // 0x20
		::Proto::PlayerStarExpressHistoryInfo* history_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerExpressOrderInfo*>* acceptedOrderList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* cancelOrderCooldownEndTimeList_; // 0x38
		::System::Int32 retcode_; // 0x40
		::System::UInt32 nextRefreshTimeSeconds_; // 0x44
		::Proto::StarExpressDeliveryState state_; // 0x48
		::System::UInt32 dailyAcceptCount_; // 0x4C
		::System::UInt32 riderLevel_; // 0x50

		::System::Void _ctor(::Proto::StarExpressGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NextRefreshTimeSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_SET_NEXTREFRESHTIMESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ClaimedRiderRewardLevelList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_CLAIMEDRIDERREWARDLEVELLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_History(::Proto::PlayerStarExpressHistoryInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerStarExpressHistoryInfo*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_SET_HISTORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DailyAcceptCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_SET_DAILYACCEPTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::Proto::StarExpressDeliveryState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressDeliveryState))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StarExpressGetDataRsp* Clone()
		{
			return ((::Proto::StarExpressGetDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_CLONE_OFFSET))(this);
		}

		::System::Void set_RiderLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_SET_RIDERLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StarExpressDeliveryState get_State()
		{
			return ((::Proto::StarExpressDeliveryState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_STATE_OFFSET))(this);
		}

		::Proto::PlayerStarExpressHistoryInfo* get_History()
		{
			return ((::Proto::PlayerStarExpressHistoryInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_HISTORY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_RiderLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_RIDERLEVEL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarExpressGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarExpressGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerExpressOrderInfo*>* get_AcceptedOrderList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerExpressOrderInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_ACCEPTEDORDERLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressGetDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressGetDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarExpressGetDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NextRefreshTimeSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_NEXTREFRESHTIMESECONDS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CancelOrderCooldownEndTimeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_CANCELORDERCOOLDOWNENDTIMELIST_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DailyAcceptCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_GET_DAILYACCEPTCOUNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StarExpressGetDataRsp* CreateInstance()
		{
			return ((::Proto::StarExpressGetDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATARSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
