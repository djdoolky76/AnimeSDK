#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69EF760)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69EFB50)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69EF270)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69EF790)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EF610)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69EF410)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69EF770)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69EFA30)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69EF4A0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69EF4E0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EF400)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69EF890)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EF6C0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EF9A0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69EF780)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69EF9F0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69EF3D0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69EF730)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69EF300)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69EF980)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69EF710)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerLeaveRunningReq_TypeDefinitionIndex = 32744;

	class SceneActivityPlayerLeaveRunningReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerLeaveRunningReq_TypeDefinitionIndex)->GetStaticField(0x18B20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerLeaveRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneActivityPlayerLeaveRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerLeaveRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneActivityPlayerLeaveRunningReq* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerLeaveRunningReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerLeaveRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneActivityPlayerLeaveRunningReq* Clone()
		{
			return ((::Proto::SceneActivityPlayerLeaveRunningReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerLeaveRunningReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerLeaveRunningReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerLeaveRunningReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
