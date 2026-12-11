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

#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x655A1E0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x655A3E0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6559E60)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x655A680)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x655AB90)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6559CE0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x655AC40)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x655AB80)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655A560)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6559F70)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_INITIATORUID_OFFSET UNITYSDK_OFFSET(0x655A510)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x655AC50)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x655AC90)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x655A970)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x655A1F0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x655A780)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x655A810)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6559F80)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655A520)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x655AB70)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x655ADC0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_SET_INITIATORUID_OFFSET UNITYSDK_OFFSET(0x655A7D0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x655A7E0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x655A1B0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x655AAA0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6559CC0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6559C20)

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionRespondReq_TypeDefinitionIndex = 30216;

	class SceneInteractiveActionRespondReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneInteractiveActionRespondReq_TypeDefinitionIndex)->GetStaticField(0x152B0, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::System::UInt32 actionId_; // 0x28
		::System::UInt32 initiatorUid_; // 0x2C

		::System::Void _ctor(::Proto::SceneInteractiveActionRespondReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneInteractiveActionRespondReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_INDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneInteractiveActionRespondReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_InitiatorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_INITIATORUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneInteractiveActionRespondReq* Clone()
		{
			return ((::Proto::SceneInteractiveActionRespondReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneInteractiveActionRespondReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneInteractiveActionRespondReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_InitiatorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_SET_INITIATORUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::SceneInteractiveActionRespondReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_ACTIONID_OFFSET))(this);
		}

		static ::Proto::SceneInteractiveActionRespondReq* CreateInstance()
		{
			return ((::Proto::SceneInteractiveActionRespondReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneInteractiveActionRespondReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneInteractiveActionRespondReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
