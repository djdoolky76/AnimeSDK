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
namespace Proto { class DailyActionCountEntry; }
namespace Proto { class NpcActionDailyCountEntry; }
namespace System { class String; }

#define PROTO_DAILYACTIONCOUNTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x624CFC0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x624F350)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x624D230)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x624CFD0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x624F200)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x624E090)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x624F1C0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_BEACHCOMBINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624C790)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_COOKINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624DA40)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x624C7E0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_FISHINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624F1E0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NETTINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624F1D0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NPCGIFTDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624F2F0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NPCWATERINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624F570)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NPCWEEDINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624F300)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x624F310)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_PLANTINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624C5C0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_GET_STARTRAVELDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x624F1F0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x624D840)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x624D0D0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x624D060)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x624F2A0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x624DD50)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x624C5D0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x624C7A0)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x624D200)
#define PROTO_DAILYACTIONCOUNTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x624F540)
#define PROTO_DAILYACTIONCOUNTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x624DA50)
#define PROTO_DAILYACTIONCOUNTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x624CA80)
#define PROTO_DAILYACTIONCOUNTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x624C900)

namespace Proto
{
	inline static constexpr unsigned int DailyActionCountsNotify_TypeDefinitionIndex = 26159;

	class DailyActionCountsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_nettingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11410, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>** StaticGet__repeated_npcGiftDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11418, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_plantingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11420, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_beachcombingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11428, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>** StaticGet__repeated_npcWeedingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11430, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_fishingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11438, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_starTravelDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11440, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>** StaticGet__repeated_npcWateringDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11448, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_cookingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11450, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountsNotify_TypeDefinitionIndex)->GetStaticField(0x11458, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* npcWateringDailyCounts_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* nettingDailyCounts_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* beachcombingDailyCounts_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* cookingDailyCounts_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* starTravelDailyCounts_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* npcGiftDailyCounts_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* npcWeedingDailyCounts_; // 0x50
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* plantingDailyCounts_; // 0x58
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* fishingDailyCounts_; // 0x60

		::System::Void _ctor(::Proto::DailyActionCountsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyActionCountsNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_PlantingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_PLANTINGDAILYCOUNTS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_BeachcombingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_BEACHCOMBINGDAILYCOUNTS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DailyActionCountsNotify* Clone()
		{
			return ((::Proto::DailyActionCountsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::DailyActionCountsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyActionCountsNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_CookingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_COOKINGDAILYCOUNTS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DailyActionCountsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyActionCountsNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::DailyActionCountsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyActionCountsNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DailyActionCountsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyActionCountsNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_NettingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NETTINGDAILYCOUNTS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_FishingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_FISHINGDAILYCOUNTS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_StarTravelDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_STARTRAVELDAILYCOUNTS_OFFSET))(this);
		}

		static ::Proto::DailyActionCountsNotify* CreateInstance()
		{
			return ((::Proto::DailyActionCountsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* get_NpcGiftDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NPCGIFTDAILYCOUNTS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* get_NpcWeedingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NPCWEEDINGDAILYCOUNTS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DailyActionCountsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyActionCountsNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* get_NpcWateringDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTSNOTIFY_GET_NPCWATERINGDAILYCOUNTS_OFFSET))(this);
		}
	};
}
