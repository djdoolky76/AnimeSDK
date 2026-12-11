#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityGamePlayReportReq_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlaneLocationData; }
namespace Proto { class SceneIndex; }
namespace Proto { class WorldLocationData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYGAMEPLAYREPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71BC670)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71BC4B0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x71BCB20)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71BC7D0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71BCB50)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71BD210)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71BBF50)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BD2C0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71BC960)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x71BCB40)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x71BCB30)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71BCA70)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x71BD1D0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_GET_ZONESPAWNLOCATION_OFFSET UNITYSDK_OFFSET(0x71BC450)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_GET_ZONESPAWNPLANELOCATION_OFFSET UNITYSDK_OFFSET(0x71BC480)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71BD2D0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71BC680)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71BBEE0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71BC1D0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71BCDF0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71BC220)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71BCAC0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x71BCAB0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x71BCDB0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_SET_ZONESPAWNLOCATION_OFFSET UNITYSDK_OFFSET(0x71BCB00)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_SET_ZONESPAWNPLANELOCATION_OFFSET UNITYSDK_OFFSET(0x71BC7B0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71BCDC0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71BD1E0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71BC100)
#define PROTO_ENTITYGAMEPLAYREPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71BCBE0)
#define PROTO_ENTITYGAMEPLAYREPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71BC650)

namespace Proto
{
	inline static constexpr unsigned int EntityGamePlayReportReq_TypeDefinitionIndex = 36368;

	class EntityGamePlayReportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityGamePlayReportReq_TypeDefinitionIndex)->GetStaticField(0x1D160, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt64 guid_; // 0x30
		::Proto::EntityGamePlayReportReq_DetailOneofCase detailCase_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityGamePlayReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityGamePlayReportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityGamePlayReportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityGamePlayReportReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ZoneSpawnPlaneLocation(::Proto::PlaneLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_SET_ZONESPAWNPLANELOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ZoneSpawnLocation(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_SET_ZONESPAWNLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_GET_GUID_OFFSET))(this);
		}

		::Proto::EntityGamePlayReportReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::EntityGamePlayReportReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::EntityGamePlayReportReq* Clone()
		{
			return ((::Proto::EntityGamePlayReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntityGamePlayReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlaneLocationData* get_ZoneSpawnPlaneLocation()
		{
			return ((::Proto::PlaneLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_GET_ZONESPAWNPLANELOCATION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EntityGamePlayReportReq* CreateInstance()
		{
			return ((::Proto::EntityGamePlayReportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::WorldLocationData* get_ZoneSpawnLocation()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_GET_ZONESPAWNLOCATION_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityGamePlayReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityGamePlayReportReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::EntityGamePlayReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
