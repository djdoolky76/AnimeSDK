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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D61B50)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D61E10)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D61740)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D5CBA0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5B360)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D61390)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D61D20)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_GET_CHANGEITEMLIST_OFFSET UNITYSDK_OFFSET(0x6D61D10)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D61A70)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D61A40)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D61E80)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5B4E0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D61CA0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D61920)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D61FB0)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D61D90)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D61B20)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D61D30)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D61D60)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D62070)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D61B60)
#define PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D61970)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_Types_AuthorityChangeData_TypeDefinitionIndex = 34536;

	class WorldIncidentNotify_Types_AuthorityChangeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AuthorityChangeData_TypeDefinitionIndex)->GetStaticField(0x1AB60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_changeItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_Types_AuthorityChangeData_TypeDefinitionIndex)->GetStaticField(0x1AB68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* changeItemList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentNotify_Types_AuthorityChangeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityChangeData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentNotify_Types_AuthorityChangeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityChangeData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldIncidentNotify_Types_AuthorityChangeData* CreateInstance()
		{
			return ((::Proto::WorldIncidentNotify_Types_AuthorityChangeData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentNotify_Types_AuthorityChangeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentNotify_Types_AuthorityChangeData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentNotify_Types_AuthorityChangeData* Clone()
		{
			return ((::Proto::WorldIncidentNotify_Types_AuthorityChangeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentNotify_Types_AuthorityChangeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityChangeData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_ChangeItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_GET_CHANGEITEMLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldIncidentNotify_Types_AuthorityChangeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityChangeData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentNotify_Types_AuthorityChangeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityChangeData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TYPES_AUTHORITYCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
