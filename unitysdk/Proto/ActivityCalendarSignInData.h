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
namespace Proto { class CalendarSignInCumulativeSlotData; }
namespace Proto { class CalendarSignInSlotData; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCALENDARSIGNINDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE2690)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FE3CC0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FE3A10)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6FE3330)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE2D50)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FE2730)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FE3400)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_CUMULATIVESLOTS_OFFSET UNITYSDK_OFFSET(0x6FE26A0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE2540)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_MAKEUPCHANCESTOTAL_OFFSET UNITYSDK_OFFSET(0x6FE3060)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_MAKEUPCHANCESUSED_OFFSET UNITYSDK_OFFSET(0x6FE3410)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_NEXTMAKEUPCOST_OFFSET UNITYSDK_OFFSET(0x6FE33F0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FE2260)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x6FE3050)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_TODAYINDEX_OFFSET UNITYSDK_OFFSET(0x6FE3CB0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_GET_TOTALDAYS_OFFSET UNITYSDK_OFFSET(0x6FE3040)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FE23C0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE22A0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FE26C0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE2DF0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE3830)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE3420)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE2500)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_SET_MAKEUPCHANCESTOTAL_OFFSET UNITYSDK_OFFSET(0x6FE26B0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_SET_MAKEUPCHANCESUSED_OFFSET UNITYSDK_OFFSET(0x6FE24F0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_SET_TODAYINDEX_OFFSET UNITYSDK_OFFSET(0x6FE23A0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_SET_TOTALDAYS_OFFSET UNITYSDK_OFFSET(0x6FE23B0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FE33C0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FE2660)
#define PROTO_ACTIVITYCALENDARSIGNINDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE3070)
#define PROTO_ACTIVITYCALENDARSIGNINDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FE2E40)
#define PROTO_ACTIVITYCALENDARSIGNINDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE3270)

namespace Proto
{
	inline static constexpr unsigned int ActivityCalendarSignInData_TypeDefinitionIndex = 35265;

	class ActivityCalendarSignInData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CalendarSignInCumulativeSlotData*>** StaticGet__repeated_cumulativeSlots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CalendarSignInCumulativeSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCalendarSignInData_TypeDefinitionIndex)->GetStaticField(0x1BA08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_nextMakeupCost_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCalendarSignInData_TypeDefinitionIndex)->GetStaticField(0x1BA10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CalendarSignInSlotData*>** StaticGet__repeated_slots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CalendarSignInSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCalendarSignInData_TypeDefinitionIndex)->GetStaticField(0x1BA18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCalendarSignInData_TypeDefinitionIndex)->GetStaticField(0x1BA20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CalendarSignInSlotData*>* slots_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CalendarSignInCumulativeSlotData*>* cumulativeSlots_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* nextMakeupCost_; // 0x30
		::System::UInt32 makeupChancesUsed_; // 0x38
		::System::UInt32 todayIndex_; // 0x3C
		::System::UInt32 makeupChancesTotal_; // 0x40
		::System::UInt32 totalDays_; // 0x44

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivityCalendarSignInData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCalendarSignInData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ActivityCalendarSignInData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCalendarSignInData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TodayIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_SET_TODAYINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TotalDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_SET_TOTALDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MakeupChancesUsed(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_SET_MAKEUPCHANCESUSED_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CalendarSignInCumulativeSlotData*>* get_CumulativeSlots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CalendarSignInCumulativeSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_CUMULATIVESLOTS_OFFSET))(this);
		}

		::System::Void set_MakeupChancesTotal(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_SET_MAKEUPCHANCESTOTAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ActivityCalendarSignInData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCalendarSignInData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ActivityCalendarSignInData* CreateInstance()
		{
			return ((::Proto::ActivityCalendarSignInData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TotalDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_TOTALDAYS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CalendarSignInSlotData*>* get_Slots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CalendarSignInSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_SLOTS_OFFSET))(this);
		}

		::System::UInt32 get_MakeupChancesTotal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_MAKEUPCHANCESTOTAL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ActivityCalendarSignInData* Clone()
		{
			return ((::Proto::ActivityCalendarSignInData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_NextMakeupCost()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_NEXTMAKEUPCOST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCalendarSignInData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCalendarSignInData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ActivityCalendarSignInData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCalendarSignInData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MakeupChancesUsed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_MAKEUPCHANCESUSED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TodayIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_GET_TODAYINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCalendarSignInData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCalendarSignInData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
