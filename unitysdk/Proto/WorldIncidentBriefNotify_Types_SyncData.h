#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldIncidentBriefData; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D35680)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D35930)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D35380)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D330D0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D32680)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D351B0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D357F0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_GET_BRIEFDATA_OFFSET UNITYSDK_OFFSET(0x7D357D0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D35560)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D35520)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D35970)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D32790)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D35760)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D354B0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D35AA0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D35860)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D35640)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_SET_BRIEFDATA_OFFSET UNITYSDK_OFFSET(0x7D357E0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D35800)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D35830)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D35B70)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D35690)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D35500)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefNotify_Types_SyncData_TypeDefinitionIndex = 38903;

	class WorldIncidentBriefNotify_Types_SyncData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefNotify_Types_SyncData_TypeDefinitionIndex)->GetStaticField(0x1F470, 2);
		}
		::Proto::WorldIncidentBriefData* briefData_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentBriefNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentBriefNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldIncidentBriefNotify_Types_SyncData* CreateInstance()
		{
			return ((::Proto::WorldIncidentBriefNotify_Types_SyncData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentBriefNotify_Types_SyncData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentBriefNotify_Types_SyncData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentBriefNotify_Types_SyncData* Clone()
		{
			return ((::Proto::WorldIncidentBriefNotify_Types_SyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentBriefNotify_Types_SyncData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_SyncData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WorldIncidentBriefData* get_BriefData()
		{
			return ((::Proto::WorldIncidentBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_GET_BRIEFDATA_OFFSET))(this);
		}

		::System::Void set_BriefData(::Proto::WorldIncidentBriefData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_SET_BRIEFDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldIncidentBriefNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentBriefNotify_Types_SyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_SYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
