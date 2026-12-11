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
namespace Proto { class SceneIndex; }
namespace Proto { class WorldIncidentParticipant; }
namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTBRIEFDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69E3AA0)
#define PROTO_WORLDINCIDENTBRIEFDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69E29C0)
#define PROTO_WORLDINCIDENTBRIEFDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x69E3810)
#define PROTO_WORLDINCIDENTBRIEFDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x69E25B0)
#define PROTO_WORLDINCIDENTBRIEFDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E3310)
#define PROTO_WORLDINCIDENTBRIEFDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69E3530)
#define PROTO_WORLDINCIDENTBRIEFDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E3D50)
#define PROTO_WORLDINCIDENTBRIEFDATA_GET_CFGID_OFFSET UNITYSDK_OFFSET(0x69E3A90)
#define PROTO_WORLDINCIDENTBRIEFDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E28A0)
#define PROTO_WORLDINCIDENTBRIEFDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x69E3BF0)
#define PROTO_WORLDINCIDENTBRIEFDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x69E2E60)
#define PROTO_WORLDINCIDENTBRIEFDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69E34F0)
#define PROTO_WORLDINCIDENTBRIEFDATA_GET_PARTICIPANTLIST_OFFSET UNITYSDK_OFFSET(0x69E2EB0)
#define PROTO_WORLDINCIDENTBRIEFDATA_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x69E3AB0)
#define PROTO_WORLDINCIDENTBRIEFDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69E3AC0)
#define PROTO_WORLDINCIDENTBRIEFDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E2C20)
#define PROTO_WORLDINCIDENTBRIEFDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69E2640)
#define PROTO_WORLDINCIDENTBRIEFDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E34A0)
#define PROTO_WORLDINCIDENTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E2330)
#define PROTO_WORLDINCIDENTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69E2FD0)
#define PROTO_WORLDINCIDENTBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E2E70)
#define PROTO_WORLDINCIDENTBRIEFDATA_SET_CFGID_OFFSET UNITYSDK_OFFSET(0x69E3300)
#define PROTO_WORLDINCIDENTBRIEFDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x69E3D10)
#define PROTO_WORLDINCIDENTBRIEFDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x69E32F0)
#define PROTO_WORLDINCIDENTBRIEFDATA_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x69E2EC0)
#define PROTO_WORLDINCIDENTBRIEFDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69E2FA0)
#define PROTO_WORLDINCIDENTBRIEFDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x69E3D20)
#define PROTO_WORLDINCIDENTBRIEFDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E3C00)
#define PROTO_WORLDINCIDENTBRIEFDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69E26B0)
#define PROTO_WORLDINCIDENTBRIEFDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x69E2ED0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefData_TypeDefinitionIndex = 32713;

	class WorldIncidentBriefData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>** StaticGet__repeated_participantList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefData_TypeDefinitionIndex)->GetStaticField(0x18A70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefData_TypeDefinitionIndex)->GetStaticField(0x18A78, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::WorldLocationData* location_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* participantList_; // 0x30
		::System::UInt64 cfgId_; // 0x38
		::System::UInt64 id_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WorldIncidentBriefData* Clone()
		{
			return ((::Proto::WorldIncidentBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_GET_LOCATION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* get_ParticipantList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_GET_PARTICIPANTLIST_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CfgId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_SET_CFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldIncidentBriefData* CreateInstance()
		{
			return ((::Proto::WorldIncidentBriefData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldIncidentBriefData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_CfgId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_GET_CFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentBriefData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentBriefData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_GET_ID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldIncidentBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentBriefData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
