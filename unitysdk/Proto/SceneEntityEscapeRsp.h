#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneEntityEscapeReq; }
namespace System { class String; }

#define PROTO_SCENEENTITYESCAPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x706FCD0)
#define PROTO_SCENEENTITYESCAPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7070200)
#define PROTO_SCENEENTITYESCAPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x706FEC0)
#define PROTO_SCENEENTITYESCAPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7070560)
#define PROTO_SCENEENTITYESCAPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70702E0)
#define PROTO_SCENEENTITYESCAPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x706FD50)
#define PROTO_SCENEENTITYESCAPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70702D0)
#define PROTO_SCENEENTITYESCAPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7070000)
#define PROTO_SCENEENTITYESCAPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70701C0)
#define PROTO_SCENEENTITYESCAPERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7070550)
#define PROTO_SCENEENTITYESCAPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7070540)
#define PROTO_SCENEENTITYESCAPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70704A0)
#define PROTO_SCENEENTITYESCAPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x706FB70)
#define PROTO_SCENEENTITYESCAPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x706FCE0)
#define PROTO_SCENEENTITYESCAPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7070130)
#define PROTO_SCENEENTITYESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70703C0)
#define PROTO_SCENEENTITYESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x706F910)
#define PROTO_SCENEENTITYESCAPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7070180)
#define PROTO_SCENEENTITYESCAPERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7070120)
#define PROTO_SCENEENTITYESCAPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x706FB60)
#define PROTO_SCENEENTITYESCAPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7070390)
#define PROTO_SCENEENTITYESCAPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x706FCA0)
#define PROTO_SCENEENTITYESCAPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x706FA90)
#define PROTO_SCENEENTITYESCAPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70705F0)
#define PROTO_SCENEENTITYESCAPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x706F8F0)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityEscapeRsp_TypeDefinitionIndex = 35590;

	class SceneEntityEscapeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityEscapeRsp_TypeDefinitionIndex)->GetStaticField(0x1C3D0, 2);
		}
		::Proto::SceneEntityEscapeReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneEntityEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneEntityEscapeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::SceneEntityEscapeReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityEscapeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityEscapeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneEntityEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneEntityEscapeRsp* CreateInstance()
		{
			return ((::Proto::SceneEntityEscapeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneEntityEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::SceneEntityEscapeReq* get_Req()
		{
			return ((::Proto::SceneEntityEscapeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_GET_REQ_OFFSET))(this);
		}

		::Proto::SceneEntityEscapeRsp* Clone()
		{
			return ((::Proto::SceneEntityEscapeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYESCAPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
