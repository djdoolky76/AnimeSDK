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
namespace Proto { class WorldIncidentParam; }
namespace Proto { class WorldIncidentParticipant; }
namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB36A0)
#define PROTO_WORLDINCIDENTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AB28A0)
#define PROTO_WORLDINCIDENTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AB23E0)
#define PROTO_WORLDINCIDENTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6AB38E0)
#define PROTO_WORLDINCIDENTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB1040)
#define PROTO_WORLDINCIDENTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AB1ED0)
#define PROTO_WORLDINCIDENTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB1EC0)
#define PROTO_WORLDINCIDENTDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6AB3770)
#define PROTO_WORLDINCIDENTDATA_GET_BLACKBOARDGUID_OFFSET UNITYSDK_OFFSET(0x6AB3650)
#define PROTO_WORLDINCIDENTDATA_GET_CFGID_OFFSET UNITYSDK_OFFSET(0x6AB3660)
#define PROTO_WORLDINCIDENTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB2770)
#define PROTO_WORLDINCIDENTDATA_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x6AB3680)
#define PROTO_WORLDINCIDENTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6AB1EA0)
#define PROTO_WORLDINCIDENTDATA_GET_INCIDENTNAME_OFFSET UNITYSDK_OFFSET(0x6AB3780)
#define PROTO_WORLDINCIDENTDATA_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6AB1300)
#define PROTO_WORLDINCIDENTDATA_GET_ISEXIT_OFFSET UNITYSDK_OFFSET(0x6AB3950)
#define PROTO_WORLDINCIDENTDATA_GET_ISOBSERVED_OFFSET UNITYSDK_OFFSET(0x6AB12B0)
#define PROTO_WORLDINCIDENTDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6AB1310)
#define PROTO_WORLDINCIDENTDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6AB3C60)
#define PROTO_WORLDINCIDENTDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x6AB1290)
#define PROTO_WORLDINCIDENTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AB12D0)
#define PROTO_WORLDINCIDENTDATA_GET_PARTICIPANTLIST_OFFSET UNITYSDK_OFFSET(0x6AB1E40)
#define PROTO_WORLDINCIDENTDATA_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6AB1E10)
#define PROTO_WORLDINCIDENTDATA_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x6AB36B0)
#define PROTO_WORLDINCIDENTDATA_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x6AB3790)
#define PROTO_WORLDINCIDENTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AB3970)
#define PROTO_WORLDINCIDENTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB1320)
#define PROTO_WORLDINCIDENTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AB36D0)
#define PROTO_WORLDINCIDENTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB10C0)
#define PROTO_WORLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB3010)
#define PROTO_WORLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB1480)
#define PROTO_WORLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB2740)
#define PROTO_WORLDINCIDENTDATA_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6AB3690)
#define PROTO_WORLDINCIDENTDATA_SET_BLACKBOARDGUID_OFFSET UNITYSDK_OFFSET(0x6AB3960)
#define PROTO_WORLDINCIDENTDATA_SET_CFGID_OFFSET UNITYSDK_OFFSET(0x6AB1E30)
#define PROTO_WORLDINCIDENTDATA_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x6AB34A0)
#define PROTO_WORLDINCIDENTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6AB36C0)
#define PROTO_WORLDINCIDENTDATA_SET_INCIDENTNAME_OFFSET UNITYSDK_OFFSET(0x6AB1E50)
#define PROTO_WORLDINCIDENTDATA_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6AB12A0)
#define PROTO_WORLDINCIDENTDATA_SET_ISEXIT_OFFSET UNITYSDK_OFFSET(0x6AB3670)
#define PROTO_WORLDINCIDENTDATA_SET_ISOBSERVED_OFFSET UNITYSDK_OFFSET(0x6AB2730)
#define PROTO_WORLDINCIDENTDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6AB38D0)
#define PROTO_WORLDINCIDENTDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6AB2890)
#define PROTO_WORLDINCIDENTDATA_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6AB12C0)
#define PROTO_WORLDINCIDENTDATA_SET_STAGE_OFFSET UNITYSDK_OFFSET(0x6AB1EB0)
#define PROTO_WORLDINCIDENTDATA_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x6AB1E20)
#define PROTO_WORLDINCIDENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AB1450)
#define PROTO_WORLDINCIDENTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AB3740)
#define PROTO_WORLDINCIDENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AB37A0)
#define PROTO_WORLDINCIDENTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AB1110)
#define PROTO_WORLDINCIDENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6AB34B0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentData_TypeDefinitionIndex = 33228;

	class WorldIncidentData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParam*>** StaticGet__repeated_paramList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParam*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentData_TypeDefinitionIndex)->GetStaticField(0x19438, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>** StaticGet__repeated_participantList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentData_TypeDefinitionIndex)->GetStaticField(0x19440, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentData_TypeDefinitionIndex)->GetStaticField(0x19448, 2);
		}
		::Proto::WorldLocationData* location_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::String* incidentName_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* paramList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* participantList_; // 0x40
		::System::UInt64 cfgId_; // 0x48
		::System::Boolean isObserved_; // 0x50
		::System::Boolean isExit_; // 0x51
		::System::Byte _padding0[0x2];
		::System::UInt32 authorityUid_; // 0x54
		::System::UInt64 blackboardGuid_; // 0x58
		::System::UInt64 instanceGuid_; // 0x60
		::System::UInt32 ownerUid_; // 0x68
		::System::Int32 stage_; // 0x6C
		::System::UInt64 id_; // 0x70
		::System::Int64 startTime_; // 0x78
		::System::Int64 endTime_; // 0x80

		::System::Void _ctor(::Proto::WorldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA__CTOR_1_OFFSET))(this);
		}

		static ::Proto::WorldIncidentData* CreateInstance()
		{
			return ((::Proto::WorldIncidentData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* get_ParamList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_PARAMLIST_OFFSET))(this);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsObserved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_ISOBSERVED_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_INSTANCEGUID_OFFSET))(this);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_StartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_STARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CfgId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_CFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* get_ParticipantList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_PARTICIPANTLIST_OFFSET))(this);
		}

		::System::Void set_IncidentName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_INCIDENTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_Stage(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_STAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsObserved(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_ISOBSERVED_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_BlackboardGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_BLACKBOARDGUID_OFFSET))(this);
		}

		::System::UInt64 get_CfgId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_CFGID_OFFSET))(this);
		}

		::System::Void set_IsExit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_ISEXIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_EndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_ENDTIME_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Stage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_STAGE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WorldIncidentData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::String* get_IncidentName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_INCIDENTNAME_OFFSET))(this);
		}

		::System::Int64 get_StartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_STARTTIME_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldIncidentData* Clone()
		{
			return ((::Proto::WorldIncidentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsExit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_ISEXIT_OFFSET))(this);
		}

		::System::Void set_BlackboardGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_SET_BLACKBOARDGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::WorldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
