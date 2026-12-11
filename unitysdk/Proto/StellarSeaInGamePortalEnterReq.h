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

#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F58BC0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F58CB0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F58A80)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F58EE0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F59200)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F58900)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F59560)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F586B0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7F58BD0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F591C0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7F587D0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F59420)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F58DC0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F58FD0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F587E0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F59570)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F592B0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F58670)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7F58850)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7F59550)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F58640)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F58B90)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F58BE0)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F58860)
#define PROTO_STELLARSEAINGAMEPORTALENTERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F58830)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGamePortalEnterReq_TypeDefinitionIndex = 39912;

	class StellarSeaInGamePortalEnterReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGamePortalEnterReq_TypeDefinitionIndex)->GetStaticField(0x14998, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGamePortalEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGamePortalEnterReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGamePortalEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGamePortalEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_GUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGamePortalEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaInGamePortalEnterReq* Clone()
		{
			return ((::Proto::StellarSeaInGamePortalEnterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::StellarSeaInGamePortalEnterReq* CreateInstance()
		{
			return ((::Proto::StellarSeaInGamePortalEnterReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGamePortalEnterReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaInGamePortalEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEPORTALENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
