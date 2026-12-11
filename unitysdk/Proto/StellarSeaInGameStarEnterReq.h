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

#define PROTO_STELLARSEAINGAMESTARENTERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x716FC40)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x716FAF0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x716F550)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x716FFF0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x716FCF0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x716F3D0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x716F250)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x716F260)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x716F380)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x716FC00)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x716F8A0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x716FED0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x716F120)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x716F660)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x716F0C0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x716FDA0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x716F980)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x716F390)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x716F110)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7170110)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x716F850)
#define PROTO_STELLARSEAINGAMESTARENTERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71700E0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x716F8B0)
#define PROTO_STELLARSEAINGAMESTARENTERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x716FC50)
#define PROTO_STELLARSEAINGAMESTARENTERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x716F880)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStarEnterReq_TypeDefinitionIndex = 36164;

	class StellarSeaInGameStarEnterReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStarEnterReq_TypeDefinitionIndex)->GetStaticField(0x149B8, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameStarEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameStarEnterReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameStarEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameStarEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_GET_GUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameStarEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameStarEnterReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StellarSeaInGameStarEnterReq* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameStarEnterReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameStarEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaInGameStarEnterReq* Clone()
		{
			return ((::Proto::StellarSeaInGameStarEnterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
