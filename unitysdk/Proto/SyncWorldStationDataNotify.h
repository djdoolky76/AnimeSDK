#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StationSouvenirPermissionType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldStationGift; }
namespace Proto { class WorldStationSouvenir; }
namespace System { class String; }

#define PROTO_SYNCWORLDSTATIONDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DDD350)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DDE570)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DDDF20)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7DDE440)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDE3A0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DDD880)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DDE880)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_DAILYPUTGIFTCOUNT_OFFSET UNITYSDK_OFFSET(0x7DDE540)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_DAILYTAKESOUVENIRCOUNT_OFFSET UNITYSDK_OFFSET(0x7DDD5F0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DDD3B0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_GIFTHISTORYLIST_OFFSET UNITYSDK_OFFSET(0x7DDD310)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_GIFTLIST_OFFSET UNITYSDK_OFFSET(0x7DDE550)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DDD4D0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_SERVICENPCID_OFFSET UNITYSDK_OFFSET(0x7DDD1A0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_SOUVENIRLIST_OFFSET UNITYSDK_OFFSET(0x7DDD510)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_SOUVENIRPERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x7DDD140)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DDD780)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDD1E0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DDE4D0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDD150)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDE1C0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DDCB70)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DDD370)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_DAILYPUTGIFTCOUNT_OFFSET UNITYSDK_OFFSET(0x7DDD360)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_DAILYTAKESOUVENIRCOUNT_OFFSET UNITYSDK_OFFSET(0x7DDD5E0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_SERVICENPCID_OFFSET UNITYSDK_OFFSET(0x7DDE870)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_SOUVENIRPERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x7DDE560)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DDD1B0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DDD320)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DDD600)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DDD520)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7DDCF60)

namespace Proto
{
	inline static constexpr unsigned int SyncWorldStationDataNotify_TypeDefinitionIndex = 39332;

	class SyncWorldStationDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldStationSouvenir*>** StaticGet__repeated_souvenirList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldStationSouvenir*>**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x19F88, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldStationGift*>** StaticGet__repeated_giftHistoryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldStationGift*>**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x19F90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldStationGift*>** StaticGet__repeated_giftList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldStationGift*>**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x19F98, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x19FA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* giftHistoryList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationSouvenir*>* souvenirList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* giftList_; // 0x30
		::System::UInt32 dailyTakeSouvenirCount_; // 0x38
		::System::UInt32 dailyPutGiftCount_; // 0x3C
		::Proto::StationSouvenirPermissionType souvenirPermissionType_; // 0x40
		::System::UInt32 serviceNpcId_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncWorldStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StationSouvenirPermissionType get_SouvenirPermissionType()
		{
			return ((::Proto::StationSouvenirPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_SOUVENIRPERMISSIONTYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncWorldStationDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncWorldStationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ServiceNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_SERVICENPCID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* get_GiftHistoryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_GIFTHISTORYLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DailyPutGiftCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_DAILYPUTGIFTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationSouvenir*>* get_SouvenirList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationSouvenir*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_SOUVENIRLIST_OFFSET))(this);
		}

		::System::Void set_DailyTakeSouvenirCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_DAILYTAKESOUVENIRCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DailyTakeSouvenirCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_DAILYTAKESOUVENIRCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SyncWorldStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncWorldStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SyncWorldStationDataNotify* CreateInstance()
		{
			return ((::Proto::SyncWorldStationDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SyncWorldStationDataNotify* Clone()
		{
			return ((::Proto::SyncWorldStationDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncWorldStationDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DailyPutGiftCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_DAILYPUTGIFTCOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* get_GiftList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_GET_GIFTLIST_OFFSET))(this);
		}

		::System::Void set_SouvenirPermissionType(::Proto::StationSouvenirPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StationSouvenirPermissionType))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_SOUVENIRPERMISSIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ServiceNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_SET_SERVICENPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SyncWorldStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
