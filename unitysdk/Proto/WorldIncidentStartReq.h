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

#define PROTO_WORLDINCIDENTSTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF4C50)
#define PROTO_WORLDINCIDENTSTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FF5230)
#define PROTO_WORLDINCIDENTSTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FF6140)
#define PROTO_WORLDINCIDENTSTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FF5410)
#define PROTO_WORLDINCIDENTSTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF5C90)
#define PROTO_WORLDINCIDENTSTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FF57D0)
#define PROTO_WORLDINCIDENTSTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF6120)
#define PROTO_WORLDINCIDENTSTARTREQ_GET_CFGID_OFFSET UNITYSDK_OFFSET(0x6FF6130)
#define PROTO_WORLDINCIDENTSTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF5FF0)
#define PROTO_WORLDINCIDENTSTARTREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6FF5650)
#define PROTO_WORLDINCIDENTSTARTREQ_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x6FF6470)
#define PROTO_WORLDINCIDENTSTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FF51E0)
#define PROTO_WORLDINCIDENTSTARTREQ_GET_PARTICIPANTLIST_OFFSET UNITYSDK_OFFSET(0x6FF5400)
#define PROTO_WORLDINCIDENTSTARTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6FF4C10)
#define PROTO_WORLDINCIDENTSTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FF4F00)
#define PROTO_WORLDINCIDENTSTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF4DD0)
#define PROTO_WORLDINCIDENTSTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FF54A0)
#define PROTO_WORLDINCIDENTSTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF5190)
#define PROTO_WORLDINCIDENTSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF5D30)
#define PROTO_WORLDINCIDENTSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF4990)
#define PROTO_WORLDINCIDENTSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF6480)
#define PROTO_WORLDINCIDENTSTARTREQ_SET_CFGID_OFFSET UNITYSDK_OFFSET(0x6FF5220)
#define PROTO_WORLDINCIDENTSTARTREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6FF6110)
#define PROTO_WORLDINCIDENTSTARTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6FF6460)
#define PROTO_WORLDINCIDENTSTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FF5160)
#define PROTO_WORLDINCIDENTSTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FF4C20)
#define PROTO_WORLDINCIDENTSTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FF4C60)
#define PROTO_WORLDINCIDENTSTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FF5510)
#define PROTO_WORLDINCIDENTSTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FF5660)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentStartReq_TypeDefinitionIndex = 35308;

	class WorldIncidentStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentStartReq_TypeDefinitionIndex)->GetStaticField(0x1BEF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>** StaticGet__repeated_participantList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentStartReq_TypeDefinitionIndex)->GetStaticField(0x1BEF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParam*>** StaticGet__repeated_paramList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParam*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentStartReq_TypeDefinitionIndex)->GetStaticField(0x1BF00, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::WorldLocationData* location_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* paramList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* participantList_; // 0x38
		::System::UInt64 cfgId_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentStartReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WorldIncidentStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentStartReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentStartReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_CfgId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_SET_CFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* get_ParticipantList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_GET_PARTICIPANTLIST_OFFSET))(this);
		}

		::Proto::WorldIncidentStartReq* Clone()
		{
			return ((::Proto::WorldIncidentStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_CLONE_OFFSET))(this);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_GET_LOCATION_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentStartReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::WorldIncidentStartReq* CreateInstance()
		{
			return ((::Proto::WorldIncidentStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldIncidentStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentStartReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_CfgId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_GET_CFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentStartReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>* get_ParamList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_GET_PARAMLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTSTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
