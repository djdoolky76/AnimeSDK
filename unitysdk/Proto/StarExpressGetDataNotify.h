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

#define PROTO_STAREXPRESSGETDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CCDE50)
#define PROTO_STAREXPRESSGETDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CCDEB0)
#define PROTO_STAREXPRESSGETDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CCE490)
#define PROTO_STAREXPRESSGETDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7CCEA70)
#define PROTO_STAREXPRESSGETDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CCE840)
#define PROTO_STAREXPRESSGETDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CCE1E0)
#define PROTO_STAREXPRESSGETDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CCD9E0)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_ACCEPTEDORDERLIST_OFFSET UNITYSDK_OFFSET(0x7CCDEA0)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_CANCELORDERCOOLDOWNENDTIMELIST_OFFSET UNITYSDK_OFFSET(0x7CCDB70)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_CLAIMEDRIDERREWARDLEVELLIST_OFFSET UNITYSDK_OFFSET(0x7CCDA00)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_DAILYACCEPTCOUNT_OFFSET UNITYSDK_OFFSET(0x7CCF230)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCE720)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_HISTORY_OFFSET UNITYSDK_OFFSET(0x7CCF420)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_NEXTREFRESHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x7CCF2A0)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CCF260)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x7CCE1D0)
#define PROTO_STAREXPRESSGETDATANOTIFY_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7CCE930)
#define PROTO_STAREXPRESSGETDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CCF2E0)
#define PROTO_STAREXPRESSGETDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CCE940)
#define PROTO_STAREXPRESSGETDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CCEB00)
#define PROTO_STAREXPRESSGETDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CCE8E0)
#define PROTO_STAREXPRESSGETDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CCEB70)
#define PROTO_STAREXPRESSGETDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CCEDC0)
#define PROTO_STAREXPRESSGETDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCF430)
#define PROTO_STAREXPRESSGETDATANOTIFY_SET_DAILYACCEPTCOUNT_OFFSET UNITYSDK_OFFSET(0x7CCDE40)
#define PROTO_STAREXPRESSGETDATANOTIFY_SET_HISTORY_OFFSET UNITYSDK_OFFSET(0x7CCF250)
#define PROTO_STAREXPRESSGETDATANOTIFY_SET_NEXTREFRESHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x7CCF240)
#define PROTO_STAREXPRESSGETDATANOTIFY_SET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x7CCD9F0)
#define PROTO_STAREXPRESSGETDATANOTIFY_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7CCDE90)
#define PROTO_STAREXPRESSGETDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CCDE60)
#define PROTO_STAREXPRESSGETDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CCF2B0)
#define PROTO_STAREXPRESSGETDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CCDA10)
#define PROTO_STAREXPRESSGETDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CCDCD0)
#define PROTO_STAREXPRESSGETDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7CCDB80)

namespace Proto
{
	inline static constexpr unsigned int StarExpressGetDataNotify_TypeDefinitionIndex = 38660;

	class StarExpressGetDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataNotify_TypeDefinitionIndex)->GetStaticField(0x1F4A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_cancelOrderCooldownEndTimeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataNotify_TypeDefinitionIndex)->GetStaticField(0x1F4B0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_claimedRiderRewardLevelList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataNotify_TypeDefinitionIndex)->GetStaticField(0x1F4B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerExpressOrderInfo*>** StaticGet__repeated_acceptedOrderList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerExpressOrderInfo*>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressGetDataNotify_TypeDefinitionIndex)->GetStaticField(0x1F4C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerExpressOrderInfo*>* acceptedOrderList_; // 0x20
		::Proto::PlayerStarExpressHistoryInfo* history_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* claimedRiderRewardLevelList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* cancelOrderCooldownEndTimeList_; // 0x38
		::System::UInt32 dailyAcceptCount_; // 0x40
		::System::UInt32 riderLevel_; // 0x44
		::Proto::StarExpressDeliveryState state_; // 0x48
		::System::UInt32 nextRefreshTimeSeconds_; // 0x4C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarExpressGetDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarExpressGetDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressGetDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RiderLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_SET_RIDERLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ClaimedRiderRewardLevelList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_CLAIMEDRIDERREWARDLEVELLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CancelOrderCooldownEndTimeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_CANCELORDERCOOLDOWNENDTIMELIST_OFFSET))(this);
		}

		::System::Void set_DailyAcceptCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_SET_DAILYACCEPTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_State(::Proto::StarExpressDeliveryState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressDeliveryState))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerExpressOrderInfo*>* get_AcceptedOrderList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerExpressOrderInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_ACCEPTEDORDERLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_RiderLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_RIDERLEVEL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressGetDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StarExpressGetDataNotify* CreateInstance()
		{
			return ((::Proto::StarExpressGetDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StarExpressDeliveryState get_State()
		{
			return ((::Proto::StarExpressDeliveryState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_STATE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StarExpressGetDataNotify* Clone()
		{
			return ((::Proto::StarExpressGetDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DailyAcceptCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_DAILYACCEPTCOUNT_OFFSET))(this);
		}

		::System::Void set_NextRefreshTimeSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_SET_NEXTREFRESHTIMESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_History(::Proto::PlayerStarExpressHistoryInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerStarExpressHistoryInfo*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_SET_HISTORY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NextRefreshTimeSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_NEXTREFRESHTIMESECONDS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressGetDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressGetDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::StarExpressGetDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StarExpressGetDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerStarExpressHistoryInfo* get_History()
		{
			return ((::Proto::PlayerStarExpressHistoryInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_GET_HISTORY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSGETDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
