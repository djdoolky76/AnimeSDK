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
namespace Proto { class WorldIncidentData; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D60D40)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D60FC0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D60A00)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D5CB30)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5B170)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D60690)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D60ED0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6D60EC0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D60C60)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D60C30)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D61030)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5B2C0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D60E50)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D60B30)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D61160)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D60F40)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D60D10)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D60EE0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D60F10)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D61200)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D60D50)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D60B80)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_Types_AuthorityGrantData_TypeDefinitionIndex = 34531;

	class WorldIncidentNotify_Types_AuthorityGrantData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AuthorityGrantData_TypeDefinitionIndex)->GetStaticField(0x1AB88, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AuthorityGrantData_TypeDefinitionIndex)->GetStaticField(0x1AB90, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentNotify_Types_AuthorityGrantData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityGrantData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentNotify_Types_AuthorityGrantData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityGrantData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldIncidentNotify_Types_AuthorityGrantData* CreateInstance()
		{
			return ((::Proto::WorldIncidentNotify_Types_AuthorityGrantData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentNotify_Types_AuthorityGrantData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentNotify_Types_AuthorityGrantData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentNotify_Types_AuthorityGrantData* Clone()
		{
			return ((::Proto::WorldIncidentNotify_Types_AuthorityGrantData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentNotify_Types_AuthorityGrantData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityGrantData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_GET_DATALIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldIncidentNotify_Types_AuthorityGrantData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityGrantData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentNotify_Types_AuthorityGrantData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityGrantData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYGRANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
