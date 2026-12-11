#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGamePortalEnterReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69AC9F0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69ACA00)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69ACB00)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69AC7F0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69AC6F0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69ACC40)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69ACDC0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69AC190)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69AC2B0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x69ACEA0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69AC6E0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69AC950)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69AC3F0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69AC880)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69AC7A0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69AC310)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69AC520)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69AC6A0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x69ACDB0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69AC940)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69ACAD0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69ACEB0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69ACDD0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69AC8F0)
#define PROTO_STELLARSEAINGAMEPORTALENTERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69AC2F0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGamePortalEnterRsp_TypeDefinitionIndex = 32555;

	class StellarSeaInGamePortalEnterRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGamePortalEnterRsp_TypeDefinitionIndex)->GetStaticField(0x149A0, 2);
		}
		::Proto::StellarSeaInGamePortalEnterReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGamePortalEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::StellarSeaInGamePortalEnterRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGamePortalEnterRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaInGamePortalEnterRsp* Clone()
		{
			return ((::Proto::StellarSeaInGamePortalEnterRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGamePortalEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGamePortalEnterRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGamePortalEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGamePortalEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::StellarSeaInGamePortalEnterReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGamePortalEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGamePortalEnterRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::StellarSeaInGamePortalEnterReq* get_Req()
		{
			return ((::Proto::StellarSeaInGamePortalEnterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
