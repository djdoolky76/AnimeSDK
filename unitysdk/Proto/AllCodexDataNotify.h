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
namespace Proto { class CodexData; }
namespace Proto { class DailyActionCountEntry; }
namespace Proto { class NpcActionDailyCountEntry; }
namespace System { class String; }

#define PROTO_ALLCODEXDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4EC30)
#define PROTO_ALLCODEXDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C4E8D0)
#define PROTO_ALLCODEXDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C4E380)
#define PROTO_ALLCODEXDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C4E860)
#define PROTO_ALLCODEXDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4E150)
#define PROTO_ALLCODEXDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C4CFD0)
#define PROTO_ALLCODEXDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C4EA70)
#define PROTO_ALLCODEXDATANOTIFY_GET_BEACHCOMBINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x7C4E210)
#define PROTO_ALLCODEXDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7C4EA60)
#define PROTO_ALLCODEXDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4E250)
#define PROTO_ALLCODEXDATANOTIFY_GET_FISHINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x7C4CF50)
#define PROTO_ALLCODEXDATANOTIFY_GET_NETTINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x7C4E1D0)
#define PROTO_ALLCODEXDATANOTIFY_GET_NPCWATERINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x7C4EDA0)
#define PROTO_ALLCODEXDATANOTIFY_GET_NPCWEEDINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x7C4E370)
#define PROTO_ALLCODEXDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C4EA80)
#define PROTO_ALLCODEXDATANOTIFY_GET_PLANTINGDAILYCOUNTS_OFFSET UNITYSDK_OFFSET(0x7C4EC20)
#define PROTO_ALLCODEXDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C4EC70)
#define PROTO_ALLCODEXDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4DD30)
#define PROTO_ALLCODEXDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C4CF60)
#define PROTO_ALLCODEXDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4CF00)
#define PROTO_ALLCODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4EDB0)
#define PROTO_ALLCODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4EAB0)
#define PROTO_ALLCODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4E220)
#define PROTO_ALLCODEXDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C4E1E0)
#define PROTO_ALLCODEXDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C4EC40)
#define PROTO_ALLCODEXDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C4DED0)
#define PROTO_ALLCODEXDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C4CAE0)
#define PROTO_ALLCODEXDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4C9B0)

namespace Proto
{
	inline static constexpr unsigned int AllCodexDataNotify_TypeDefinitionIndex = 38406;

	class AllCodexDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_nettingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B408, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexData*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B410, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>** StaticGet__repeated_npcWateringDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B418, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B420, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_plantingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B428, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_fishingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B430, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>** StaticGet__repeated_beachcombingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyActionCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B438, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>** StaticGet__repeated_npcWeedingDailyCounts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionDailyCountEntry*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B440, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* nettingDailyCounts_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* npcWateringDailyCounts_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* beachcombingDailyCounts_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* plantingDailyCounts_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexData*>* dataList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* npcWeedingDailyCounts_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* fishingDailyCounts_; // 0x50

		::System::Void _ctor(::Proto::AllCodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllCodexDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCodexDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_FishingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_FISHINGDAILYCOUNTS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AllCodexDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::AllCodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AllCodexDataNotify* CreateInstance()
		{
			return ((::Proto::AllCodexDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_NettingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_NETTINGDAILYCOUNTS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_BeachcombingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_BEACHCOMBINGDAILYCOUNTS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* get_NpcWeedingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_NPCWEEDINGDAILYCOUNTS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AllCodexDataNotify* Clone()
		{
			return ((::Proto::AllCodexDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AllCodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>* get_PlantingDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyActionCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_PLANTINGDAILYCOUNTS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>* get_NpcWateringDailyCounts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionDailyCountEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_GET_NPCWATERINGDAILYCOUNTS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllCodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
