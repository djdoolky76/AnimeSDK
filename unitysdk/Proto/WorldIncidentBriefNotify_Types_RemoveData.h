#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D35FE0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D362F0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D35D80)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D33160)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D32840)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D35CD0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D36170)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D35EC0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D36150)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D35E80)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D363C0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D32950)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D36040)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D35E10)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D364F0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D361E0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D35FA0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7D36160)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D36180)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D361B0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D36550)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D35FF0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D35E60)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefNotify_Types_RemoveData_TypeDefinitionIndex = 38905;

	class WorldIncidentBriefNotify_Types_RemoveData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefNotify_Types_RemoveData_TypeDefinitionIndex)->GetStaticField(0x1F460, 2);
		}
		::System::UInt64 id_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentBriefNotify_Types_RemoveData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_RemoveData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentBriefNotify_Types_RemoveData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_RemoveData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldIncidentBriefNotify_Types_RemoveData* CreateInstance()
		{
			return ((::Proto::WorldIncidentBriefNotify_Types_RemoveData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentBriefNotify_Types_RemoveData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentBriefNotify_Types_RemoveData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentBriefNotify_Types_RemoveData* Clone()
		{
			return ((::Proto::WorldIncidentBriefNotify_Types_RemoveData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentBriefNotify_Types_RemoveData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_RemoveData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldIncidentBriefNotify_Types_RemoveData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_RemoveData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentBriefNotify_Types_RemoveData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_RemoveData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_REMOVEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
