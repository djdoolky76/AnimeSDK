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
namespace Proto { class WorldIncidentParticipant; }
namespace System { class String; }

#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x711DC40)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x711DF00)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x711D870)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x711CA70)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x711BA10)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x711D500)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x711DE10)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x711DB20)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x711DAE0)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_GET_PARTICIPANTLIST_OFFSET UNITYSDK_OFFSET(0x711DE00)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x711DF70)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x711BBA0)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x711DD90)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x711D9C0)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x711E0A0)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x711DE80)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x711DC00)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x711DE20)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x711DE50)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x711E160)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x711DC50)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x711DA10)

namespace Proto
{
	inline static constexpr unsigned int SyncWorldIncidentReq_Types_AddNpcData_TypeDefinitionIndex = 35962;

	class SyncWorldIncidentReq_Types_AddNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldIncidentReq_Types_AddNpcData_TypeDefinitionIndex)->GetStaticField(0x1CBD0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>** StaticGet__repeated_participantList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldIncidentReq_Types_AddNpcData_TypeDefinitionIndex)->GetStaticField(0x1CBD8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* participantList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncWorldIncidentReq_Types_AddNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_AddNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SyncWorldIncidentReq_Types_AddNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_AddNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SyncWorldIncidentReq_Types_AddNpcData* CreateInstance()
		{
			return ((::Proto::SyncWorldIncidentReq_Types_AddNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SyncWorldIncidentReq_Types_AddNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncWorldIncidentReq_Types_AddNpcData*&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SyncWorldIncidentReq_Types_AddNpcData* Clone()
		{
			return ((::Proto::SyncWorldIncidentReq_Types_AddNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncWorldIncidentReq_Types_AddNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_AddNpcData*&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* get_ParticipantList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_GET_PARTICIPANTLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncWorldIncidentReq_Types_AddNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_AddNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncWorldIncidentReq_Types_AddNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_AddNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
