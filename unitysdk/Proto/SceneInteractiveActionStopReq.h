#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneInteractiveActionStopReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82CD990)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82CE110)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82CD850)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82CD4C0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CDB00)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82CDBB0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82CDD60)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x82CD980)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CD3A0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x82CE3A0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82CE0D0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x82CD350)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82CE270)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CDDA0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82CD5C0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CD2F0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CD9A0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82CDED0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CD360)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x82CD340)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x82CD210)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x82CE0C0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82CDD70)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82CDD30)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82CD220)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82CD7B0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82CD960)

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionStopReq_TypeDefinitionIndex = 28706;

	class SceneInteractiveActionStopReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneInteractiveActionStopReq_TypeDefinitionIndex)->GetStaticField(0x1A418, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::Proto::SceneInteractiveActionStopReason reason_; // 0x28
		::System::UInt32 actionId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneInteractiveActionStopReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneInteractiveActionStopReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneInteractiveActionStopReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneInteractiveActionStopReason get_Reason()
		{
			return ((::Proto::SceneInteractiveActionStopReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_REASON_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneInteractiveActionStopReq* Clone()
		{
			return ((::Proto::SceneInteractiveActionStopReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_ACTIONID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneInteractiveActionStopReq* CreateInstance()
		{
			return ((::Proto::SceneInteractiveActionStopReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneInteractiveActionStopReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneInteractiveActionStopReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneInteractiveActionStopReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Reason(::Proto::SceneInteractiveActionStopReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopReason))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneInteractiveActionStopReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_GET_INDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneInteractiveActionStopReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
