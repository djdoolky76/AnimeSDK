#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldIncidentCategoryCdData; }
namespace Proto { class WorldIncidentCdData; }
namespace Proto { class WorldIncidentData; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D5ED30)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D5F380)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D5E960)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D5C970)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5ABF0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D5E7C0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D5F160)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_CATEGORYCDDATA_OFFSET UNITYSDK_OFFSET(0x6D5F140)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_CDDATA_OFFSET UNITYSDK_OFFSET(0x6D5F120)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6D5F100)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D5EC50)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D5EC20)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D5F430)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5ACA0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D5EF00)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5EBB0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5F560)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D5F1D0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D5ED00)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_SET_CATEGORYCDDATA_OFFSET UNITYSDK_OFFSET(0x6D5F150)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_SET_CDDATA_OFFSET UNITYSDK_OFFSET(0x6D5F130)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6D5F110)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D5F170)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D5F1A0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D5F680)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D5ED40)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D5EC00)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_Types_SyncData_TypeDefinitionIndex = 34527;

	class WorldIncidentNotify_Types_SyncData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_SyncData_TypeDefinitionIndex)->GetStaticField(0x1ABB0, 2);
		}
		::Proto::WorldIncidentCdData* cdData_; // 0x20
		::Proto::WorldIncidentCategoryCdData* categoryCdData_; // 0x28
		::Proto::WorldIncidentData* data_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldIncidentNotify_Types_SyncData* CreateInstance()
		{
			return ((::Proto::WorldIncidentNotify_Types_SyncData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentNotify_Types_SyncData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentNotify_Types_SyncData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentNotify_Types_SyncData* Clone()
		{
			return ((::Proto::WorldIncidentNotify_Types_SyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentNotify_Types_SyncData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_SyncData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WorldIncidentData* get_Data()
		{
			return ((::Proto::WorldIncidentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_DATA_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::WorldIncidentData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldIncidentCdData* get_CdData()
		{
			return ((::Proto::WorldIncidentCdData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_CDDATA_OFFSET))(this);
		}

		::System::Void set_CdData(::Proto::WorldIncidentCdData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_SET_CDDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldIncidentCategoryCdData* get_CategoryCdData()
		{
			return ((::Proto::WorldIncidentCategoryCdData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_GET_CATEGORYCDDATA_OFFSET))(this);
		}

		::System::Void set_CategoryCdData(::Proto::WorldIncidentCategoryCdData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCategoryCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_SET_CATEGORYCDDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldIncidentNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
