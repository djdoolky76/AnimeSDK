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

#define PROTO_SCENEENTITYESCAPEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x690E2E0)
#define PROTO_SCENEENTITYESCAPEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x690E660)
#define PROTO_SCENEENTITYESCAPEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x690E770)
#define PROTO_SCENEENTITYESCAPEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x690E950)
#define PROTO_SCENEENTITYESCAPEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x690DBB0)
#define PROTO_SCENEENTITYESCAPEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x690E4E0)
#define PROTO_SCENEENTITYESCAPEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x690E150)
#define PROTO_SCENEENTITYESCAPEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x690E030)
#define PROTO_SCENEENTITYESCAPEREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x690E910)
#define PROTO_SCENEENTITYESCAPEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x690DFF0)
#define PROTO_SCENEENTITYESCAPEREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x690E2D0)
#define PROTO_SCENEENTITYESCAPEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x690DED0)
#define PROTO_SCENEENTITYESCAPEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x690DDA0)
#define PROTO_SCENEENTITYESCAPEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x690E2F0)
#define PROTO_SCENEENTITYESCAPEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x690DC60)
#define PROTO_SCENEENTITYESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x690EAE0)
#define PROTO_SCENEENTITYESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x690E160)
#define PROTO_SCENEENTITYESCAPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x690E880)
#define PROTO_SCENEENTITYESCAPEREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x690E8D0)
#define PROTO_SCENEENTITYESCAPEREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x690E8C0)
#define PROTO_SCENEENTITYESCAPEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x690E8E0)
#define PROTO_SCENEENTITYESCAPEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x690E920)
#define PROTO_SCENEENTITYESCAPEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x690DCD0)
#define PROTO_SCENEENTITYESCAPEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x690EA40)
#define PROTO_SCENEENTITYESCAPEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x690DCB0)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityEscapeReq_TypeDefinitionIndex = 32144;

	class SceneEntityEscapeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityEscapeReq_TypeDefinitionIndex)->GetStaticField(0x181B0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 entityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneEntityEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneEntityEscapeReq* CreateInstance()
		{
			return ((::Proto::SceneEntityEscapeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityEscapeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityEscapeReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SceneEntityEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneEntityEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneEntityEscapeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneEntityEscapeReq* Clone()
		{
			return ((::Proto::SceneEntityEscapeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
