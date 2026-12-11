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
namespace Proto { class CropOnShelf; }
namespace Proto { class CropPlantProgressInfo; }
namespace Proto { class CropTagPeriodSoldGoldInfo; }
namespace System { class String; }

#define PROTO_WORLDCROPONSHELFNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68C0260)
#define PROTO_WORLDCROPONSHELFNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68BEFE0)
#define PROTO_WORLDCROPONSHELFNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68BFE60)
#define PROTO_WORLDCROPONSHELFNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x68BF2A0)
#define PROTO_WORLDCROPONSHELFNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C1030)
#define PROTO_WORLDCROPONSHELFNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68BF780)
#define PROTO_WORLDCROPONSHELFNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BF280)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x68C0CE0)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_CROPONSHELFLIST_OFFSET UNITYSDK_OFFSET(0x68BEFD0)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_CROPPLANTPROGRESSINFOLIST_OFFSET UNITYSDK_OFFSET(0x68C0E60)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C02A0)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_ISCROPTRADINGOPEN_OFFSET UNITYSDK_OFFSET(0x68C0E20)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_ISLATESTRECORD_OFFSET UNITYSDK_OFFSET(0x68BF240)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x68C0E30)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x68BF250)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68C0200)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_PERIODCROPTAGSOLDGOLDLIST_OFFSET UNITYSDK_OFFSET(0x68C1010)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_PERIODENDTIME_OFFSET UNITYSDK_OFFSET(0x68C0E50)
#define PROTO_WORLDCROPONSHELFNOTIFY_GET_PERIODSTARTTIME_OFFSET UNITYSDK_OFFSET(0x68C1000)
#define PROTO_WORLDCROPONSHELFNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68C0CF0)
#define PROTO_WORLDCROPONSHELFNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68BF460)
#define PROTO_WORLDCROPONSHELFNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68BF310)
#define PROTO_WORLDCROPONSHELFNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C06E0)
#define PROTO_WORLDCROPONSHELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C03C0)
#define PROTO_WORLDCROPONSHELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68C0760)
#define PROTO_WORLDCROPONSHELFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C0270)
#define PROTO_WORLDCROPONSHELFNOTIFY_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x68C0690)
#define PROTO_WORLDCROPONSHELFNOTIFY_SET_ISCROPTRADINGOPEN_OFFSET UNITYSDK_OFFSET(0x68C0E40)
#define PROTO_WORLDCROPONSHELFNOTIFY_SET_ISLATESTRECORD_OFFSET UNITYSDK_OFFSET(0x68C1020)
#define PROTO_WORLDCROPONSHELFNOTIFY_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x68BF260)
#define PROTO_WORLDCROPONSHELFNOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x68BF270)
#define PROTO_WORLDCROPONSHELFNOTIFY_SET_PERIODENDTIME_OFFSET UNITYSDK_OFFSET(0x68C01F0)
#define PROTO_WORLDCROPONSHELFNOTIFY_SET_PERIODSTARTTIME_OFFSET UNITYSDK_OFFSET(0x68BF290)
#define PROTO_WORLDCROPONSHELFNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68C0730)
#define PROTO_WORLDCROPONSHELFNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68C0230)
#define PROTO_WORLDCROPONSHELFNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68C0E70)
#define PROTO_WORLDCROPONSHELFNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68BF380)
#define PROTO_WORLDCROPONSHELFNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x68BF590)

namespace Proto
{
	inline static constexpr unsigned int WorldCropOnShelfNotify_TypeDefinitionIndex = 31984;

	class WorldCropOnShelfNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldCropOnShelfNotify_TypeDefinitionIndex)->GetStaticField(0x18130, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropPlantProgressInfo*>** StaticGet__repeated_cropPlantProgressInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropPlantProgressInfo*>**)Il2CppClass::FromTypeDefinitionIndex(WorldCropOnShelfNotify_TypeDefinitionIndex)->GetStaticField(0x18138, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropOnShelf*>** StaticGet__repeated_cropOnShelfList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropOnShelf*>**)Il2CppClass::FromTypeDefinitionIndex(WorldCropOnShelfNotify_TypeDefinitionIndex)->GetStaticField(0x18140, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropTagPeriodSoldGoldInfo*>** StaticGet__repeated_periodCropTagSoldGoldList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropTagPeriodSoldGoldInfo*>**)Il2CppClass::FromTypeDefinitionIndex(WorldCropOnShelfNotify_TypeDefinitionIndex)->GetStaticField(0x18148, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropPlantProgressInfo*>* cropPlantProgressInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropTagPeriodSoldGoldInfo*>* periodCropTagSoldGoldList_; // 0x28
		::System::String* areaType_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropOnShelf*>* cropOnShelfList_; // 0x38
		::System::Int64 periodEndTime_; // 0x40
		::System::Boolean isLatestRecord_; // 0x48
		::System::Boolean isCropTradingOpen_; // 0x49
		::System::Byte _padding0[0x2];
		::System::UInt32 marketId_; // 0x4C
		::System::Int64 periodStartTime_; // 0x50
		::System::UInt32 ownerUid_; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldCropOnShelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCropOnShelfNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropOnShelf*>* get_CropOnShelfList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropOnShelf*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_CROPONSHELFLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsLatestRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_ISLATESTRECORD_OFFSET))(this);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldCropOnShelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldCropOnShelfNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PeriodStartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_SET_PERIODSTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldCropOnShelfNotify* Clone()
		{
			return ((::Proto::WorldCropOnShelfNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WorldCropOnShelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCropOnShelfNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PeriodEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_SET_PERIODENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldCropOnShelfNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldCropOnShelfNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_AreaType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_AREATYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldCropOnShelfNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCropOnShelfNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::WorldCropOnShelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldCropOnShelfNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsCropTradingOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_ISCROPTRADINGOPEN_OFFSET))(this);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_MARKETID_OFFSET))(this);
		}

		::System::Void set_IsCropTradingOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_SET_ISCROPTRADINGOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_PeriodEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_PERIODENDTIME_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropPlantProgressInfo*>* get_CropPlantProgressInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropPlantProgressInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_CROPPLANTPROGRESSINFOLIST_OFFSET))(this);
		}

		::System::Int64 get_PeriodStartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_PERIODSTARTTIME_OFFSET))(this);
		}

		::System::Void set_AreaType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_SET_AREATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropTagPeriodSoldGoldInfo*>* get_PeriodCropTagSoldGoldList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropTagPeriodSoldGoldInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_GET_PERIODCROPTAGSOLDGOLDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsLatestRecord(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_SET_ISLATESTRECORD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldCropOnShelfNotify* CreateInstance()
		{
			return ((::Proto::WorldCropOnShelfNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCROPONSHELFNOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
