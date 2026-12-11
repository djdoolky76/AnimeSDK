#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameStationTeleportReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ACFD40)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AD0350)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ACFF60)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AD00A0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD04C0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ACFDF0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AD0570)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD0230)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AD0900)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6AD0580)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ACFBF0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AD0420)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ACFC00)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AD0130)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ACFD70)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD0590)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD0670)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD01F0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6AD07F0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ACFD30)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ACFDC0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AD0800)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD0830)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AD01A0)
#define PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ACFD50)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStationTeleportRsp_TypeDefinitionIndex = 33294;

	class StellarSeaInGameStationTeleportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStationTeleportRsp_TypeDefinitionIndex)->GetStaticField(0x149D8, 2);
		}
		::Proto::StellarSeaInGameStationTeleportReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameStationTeleportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameStationTeleportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameStationTeleportRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameStationTeleportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaInGameStationTeleportRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameStationTeleportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameStationTeleportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaInGameStationTeleportRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameStationTeleportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaInGameStationTeleportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameStationTeleportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaInGameStationTeleportReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameStationTeleportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::StellarSeaInGameStationTeleportReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStationTeleportReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTATIONTELEPORTRSP_GET_PARSER_OFFSET))();
		}
	};
}
