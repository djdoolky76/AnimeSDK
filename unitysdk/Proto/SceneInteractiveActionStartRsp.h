#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneInteractiveActionStartReq; }
namespace System { class String; }

#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x692F6A0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x692F920)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x692FE90)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x692F9F0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x692F730)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x692FD20)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6930240)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x692F570)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x692FFE0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x692FFD0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x692F720)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6930020)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x692FBF0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x692FA80)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x692F7E0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x692F830)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69300C0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x692F530)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x692F910)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x692F690)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6930250)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x692FAF0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x692FB20)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x692F6D0)
#define PROTO_SCENEINTERACTIVEACTIONSTARTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x692F6B0)

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionStartRsp_TypeDefinitionIndex = 32228;

	class SceneInteractiveActionStartRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneInteractiveActionStartRsp_TypeDefinitionIndex)->GetStaticField(0x18610, 2);
		}
		::Proto::SceneInteractiveActionStartReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneInteractiveActionStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStartRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::SceneInteractiveActionStartRsp* CreateInstance()
		{
			return ((::Proto::SceneInteractiveActionStartRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::SceneInteractiveActionStartReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStartReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneInteractiveActionStartRsp* Clone()
		{
			return ((::Proto::SceneInteractiveActionStartRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneInteractiveActionStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStartRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneInteractiveActionStartReq* get_Req()
		{
			return ((::Proto::SceneInteractiveActionStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneInteractiveActionStartRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneInteractiveActionStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneInteractiveActionStartRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::SceneInteractiveActionStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStartRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneInteractiveActionStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneInteractiveActionStartRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTARTRSP_TOSTRING_OFFSET))(this);
		}
	};
}
