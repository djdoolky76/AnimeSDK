#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneLoadingDoneReq; }
namespace System { class String; }

#define PROTO_SCENELOADINGDONERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB13C0)
#define PROTO_SCENELOADINGDONERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CB1670)
#define PROTO_SCENELOADINGDONERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CB0F80)
#define PROTO_SCENELOADINGDONERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CB1B80)
#define PROTO_SCENELOADINGDONERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB1270)
#define PROTO_SCENELOADINGDONERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CB1A40)
#define PROTO_SCENELOADINGDONERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB1260)
#define PROTO_SCENELOADINGDONERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB13D0)
#define PROTO_SCENELOADINGDONERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CB1220)
#define PROTO_SCENELOADINGDONERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7CB1C70)
#define PROTO_SCENELOADINGDONERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CB1740)
#define PROTO_SCENELOADINGDONERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CB1090)
#define PROTO_SCENELOADINGDONERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB0E20)
#define PROTO_SCENELOADINGDONERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CB1890)
#define PROTO_SCENELOADINGDONERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB1320)
#define PROTO_SCENELOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB1750)
#define PROTO_SCENELOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB14F0)
#define PROTO_SCENELOADINGDONERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB1C80)
#define PROTO_SCENELOADINGDONERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7CB1210)
#define PROTO_SCENELOADINGDONERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CB1CC0)
#define PROTO_SCENELOADINGDONERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CB0F50)
#define PROTO_SCENELOADINGDONERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CB1390)
#define PROTO_SCENELOADINGDONERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB1170)
#define PROTO_SCENELOADINGDONERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CB1C20)
#define PROTO_SCENELOADINGDONERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB1370)

namespace Proto
{
	inline static constexpr unsigned int SceneLoadingDoneRsp_TypeDefinitionIndex = 38581;

	class SceneLoadingDoneRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneLoadingDoneRsp_TypeDefinitionIndex)->GetStaticField(0x199D8, 2);
		}
		::Proto::SceneLoadingDoneReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SceneLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::SceneLoadingDoneReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLoadingDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneLoadingDoneRsp* CreateInstance()
		{
			return ((::Proto::SceneLoadingDoneRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneLoadingDoneRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLoadingDoneRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneLoadingDoneRsp* Clone()
		{
			return ((::Proto::SceneLoadingDoneRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneLoadingDoneRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneLoadingDoneRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneLoadingDoneReq* get_Req()
		{
			return ((::Proto::SceneLoadingDoneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneLoadingDoneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLoadingDoneRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENELOADINGDONERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
