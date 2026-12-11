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
namespace Proto { class Uint32Pair; }
namespace System { class String; }

#define PROTO_STARENTRYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6825250)
#define PROTO_STARENTRYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6826000)
#define PROTO_STARENTRYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6825450)
#define PROTO_STARENTRYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6825CB0)
#define PROTO_STARENTRYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6826360)
#define PROTO_STARENTRYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6825710)
#define PROTO_STARENTRYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6825400)
#define PROTO_STARENTRYDATA_GET_COSTIDCOUNT_OFFSET UNITYSDK_OFFSET(0x6825130)
#define PROTO_STARENTRYDATA_GET_DAILYPLAYLIMIT_OFFSET UNITYSDK_OFFSET(0x6826400)
#define PROTO_STARENTRYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6825290)
#define PROTO_STARENTRYDATA_GET_ENTRYSCENELIST_OFFSET UNITYSDK_OFFSET(0x6825CA0)
#define PROTO_STARENTRYDATA_GET_ISTEAMCONFIRMED_OFFSET UNITYSDK_OFFSET(0x6825DF0)
#define PROTO_STARENTRYDATA_GET_NPCCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x68261F0)
#define PROTO_STARENTRYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6825410)
#define PROTO_STARENTRYDATA_GET_TODAYPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0x6825E60)
#define PROTO_STARENTRYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6825B70)
#define PROTO_STARENTRYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6825140)
#define PROTO_STARENTRYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68256A0)
#define PROTO_STARENTRYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6825E10)
#define PROTO_STARENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6826410)
#define PROTO_STARENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6824E20)
#define PROTO_STARENTRYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68253B0)
#define PROTO_STARENTRYDATA_SET_DAILYPLAYLIMIT_OFFSET UNITYSDK_OFFSET(0x6825E00)
#define PROTO_STARENTRYDATA_SET_ISTEAMCONFIRMED_OFFSET UNITYSDK_OFFSET(0x68253F0)
#define PROTO_STARENTRYDATA_SET_TODAYPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0x6825120)
#define PROTO_STARENTRYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6825260)
#define PROTO_STARENTRYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6825220)
#define PROTO_STARENTRYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6826200)
#define PROTO_STARENTRYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6825D40)
#define PROTO_STARENTRYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6825E70)

namespace Proto
{
	inline static constexpr unsigned int StarEntryData_TypeDefinitionIndex = 26726;

	class StarEntryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarEntryData_TypeDefinitionIndex)->GetStaticField(0x171D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>** StaticGet__repeated_costIdCount_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>**)Il2CppClass::FromTypeDefinitionIndex(StarEntryData_TypeDefinitionIndex)->GetStaticField(0x171D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>** StaticGet__repeated_entrySceneList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>**)Il2CppClass::FromTypeDefinitionIndex(StarEntryData_TypeDefinitionIndex)->GetStaticField(0x171E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarEntryData_TypeDefinitionIndex)->GetStaticField(0x171E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* entrySceneList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcConfigIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* costIdCount_; // 0x30
		::System::Boolean isTeamConfirmed_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 todayPlayCount_; // 0x3C
		::System::UInt32 dailyPlayLimit_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarEntryData*))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TodayPlayCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_SET_TODAYPLAYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* get_CostIdCount()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_COSTIDCOUNT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarEntryData*))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsTeamConfirmed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_SET_ISTEAMCONFIRMED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StarEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarEntryData*))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::StarEntryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarEntryData*&))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* get_EntrySceneList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_ENTRYSCENELIST_OFFSET))(this);
		}

		::Proto::StarEntryData* Clone()
		{
			return ((::Proto::StarEntryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarEntryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarEntryData*))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsTeamConfirmed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_ISTEAMCONFIRMED_OFFSET))(this);
		}

		::System::Void set_DailyPlayLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_SET_DAILYPLAYLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StarEntryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarEntryData*&))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TodayPlayCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_TODAYPLAYCOUNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_NPCCONFIGIDLIST_OFFSET))(this);
		}

		static ::Proto::StarEntryData* CreateInstance()
		{
			return ((::Proto::StarEntryData*(*)())((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_DailyPlayLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_GET_DAILYPLAYLIMIT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARENTRYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
