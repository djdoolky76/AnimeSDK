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

#define PROTO_SCENEENTERMAINISLANDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7172860)
#define PROTO_SCENEENTERMAINISLANDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7172C80)
#define PROTO_SCENEENTERMAINISLANDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7172F00)
#define PROTO_SCENEENTERMAINISLANDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7172F90)
#define PROTO_SCENEENTERMAINISLANDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71729F0)
#define PROTO_SCENEENTERMAINISLANDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7172960)
#define PROTO_SCENEENTERMAINISLANDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7172820)
#define PROTO_SCENEENTERMAINISLANDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7172B10)
#define PROTO_SCENEENTERMAINISLANDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7172DF0)
#define PROTO_SCENEENTERMAINISLANDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71730D0)
#define PROTO_SCENEENTERMAINISLANDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7172C90)
#define PROTO_SCENEENTERMAINISLANDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7172870)
#define PROTO_SCENEENTERMAINISLANDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7172AA0)
#define PROTO_SCENEENTERMAINISLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7172C30)
#define PROTO_SCENEENTERMAINISLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7172810)
#define PROTO_SCENEENTERMAINISLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7173090)
#define PROTO_SCENEENTERMAINISLANDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7172DC0)
#define PROTO_SCENEENTERMAINISLANDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7172830)
#define PROTO_SCENEENTERMAINISLANDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7172E30)
#define PROTO_SCENEENTERMAINISLANDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7172AF0)
#define PROTO_SCENEENTERMAINISLANDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71727F0)

namespace Proto
{
	inline static constexpr unsigned int SceneEnterMainIslandReq_TypeDefinitionIndex = 36173;

	class SceneEnterMainIslandReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEnterMainIslandReq_TypeDefinitionIndex)->GetStaticField(0x19988, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneEnterMainIslandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneEnterMainIslandReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEnterMainIslandReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneEnterMainIslandReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SceneEnterMainIslandReq* CreateInstance()
		{
			return ((::Proto::SceneEnterMainIslandReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneEnterMainIslandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEnterMainIslandReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEnterMainIslandReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneEnterMainIslandReq* Clone()
		{
			return ((::Proto::SceneEnterMainIslandReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneEnterMainIslandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
