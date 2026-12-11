#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x620A390)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6209C00)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x620A4F0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x620A790)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x620A6E0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x620A1B0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6209A80)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6209950)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6209A70)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6209BC0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x620AA70)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_TARGETLAYERID_OFFSET UNITYSDK_OFFSET(0x620A890)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x620A3C0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6209A90)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6209FB0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x620A340)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x620A8B0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6209D80)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6209910)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x620A3B0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x620A8A0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_SET_TARGETLAYERID_OFFSET UNITYSDK_OFFSET(0x620A3A0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x620AA40)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x620AA10)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x620A610)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6209870)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6209850)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStationTeleportReq_TypeDefinitionIndex = 26055;

	class StellarSeaInGameStationTeleportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStationTeleportReq_TypeDefinitionIndex)->GetStaticField(0x11AD8, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt32 targetLayerId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameStationTeleportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_GUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameStationTeleportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameStationTeleportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameStationTeleportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameStationTeleportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameStationTeleportReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetLayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_SET_TARGETLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::StellarSeaInGameStationTeleportReq* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameStationTeleportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaInGameStationTeleportReq* Clone()
		{
			return ((::Proto::StellarSeaInGameStationTeleportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TargetLayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_TARGETLAYERID_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameStationTeleportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTREQ_GET_SCENEINDEX_OFFSET))(this);
		}
	};
}
