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
namespace Proto { class WorldIncidentCategoryCdData; }
namespace Proto { class WorldIncidentCdData; }
namespace Proto { class WorldIncidentData; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D5DFF0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D5E260)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D5DA50)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D5C920)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5AA60)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D5D440)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D5E120)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_CATEGORYCDDATALIST_OFFSET UNITYSDK_OFFSET(0x6D5E110)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_CDDATALIST_OFFSET UNITYSDK_OFFSET(0x6D5E100)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6D5E0F0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D5DF10)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D5DEE0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D5E320)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5AAE0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D5E0A0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5DCC0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5E450)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D5E190)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D5DFC0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D5E130)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D5E160)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D5E590)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D5E000)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D5DD00)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_Types_AllData_TypeDefinitionIndex = 34525;

	class WorldIncidentNotify_Types_AllData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AllData_TypeDefinitionIndex)->GetStaticField(0x1AB38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentCdData*>** StaticGet__repeated_cdDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentCdData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AllData_TypeDefinitionIndex)->GetStaticField(0x1AB40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentCategoryCdData*>** StaticGet__repeated_categoryCdDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentCategoryCdData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AllData_TypeDefinitionIndex)->GetStaticField(0x1AB48, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AllData_TypeDefinitionIndex)->GetStaticField(0x1AB50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>* dataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentCategoryCdData*>* categoryCdDataList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentCdData*>* cdDataList_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldIncidentNotify_Types_AllData* CreateInstance()
		{
			return ((::Proto::WorldIncidentNotify_Types_AllData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentNotify_Types_AllData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentNotify_Types_AllData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentNotify_Types_AllData* Clone()
		{
			return ((::Proto::WorldIncidentNotify_Types_AllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentNotify_Types_AllData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AllData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_DATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentCdData*>* get_CdDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentCdData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_CDDATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentCategoryCdData*>* get_CategoryCdDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentCategoryCdData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_GET_CATEGORYCDDATALIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldIncidentNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
