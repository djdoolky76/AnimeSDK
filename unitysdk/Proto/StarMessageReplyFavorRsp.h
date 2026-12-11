#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageReplyFavorReq; }
namespace System { class String; }

#define PROTO_STARMESSAGEREPLYFAVORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6692960)
#define PROTO_STARMESSAGEREPLYFAVORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6692C10)
#define PROTO_STARMESSAGEREPLYFAVORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6692500)
#define PROTO_STARMESSAGEREPLYFAVORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6692710)
#define PROTO_STARMESSAGEREPLYFAVORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6692B60)
#define PROTO_STARMESSAGEREPLYFAVORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6692CE0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6692B50)
#define PROTO_STARMESSAGEREPLYFAVORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66929E0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6692B00)
#define PROTO_STARMESSAGEREPLYFAVORRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x66931B0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66929D0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66931C0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6692F00)
#define PROTO_STARMESSAGEREPLYFAVORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66927A0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66928E0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6693270)
#define PROTO_STARMESSAGEREPLYFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6693030)
#define PROTO_STARMESSAGEREPLYFAVORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6692EC0)
#define PROTO_STARMESSAGEREPLYFAVORRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6692B40)
#define PROTO_STARMESSAGEREPLYFAVORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6692970)
#define PROTO_STARMESSAGEREPLYFAVORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6692980)
#define PROTO_STARMESSAGEREPLYFAVORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6692930)
#define PROTO_STARMESSAGEREPLYFAVORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6692640)
#define PROTO_STARMESSAGEREPLYFAVORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6692810)
#define PROTO_STARMESSAGEREPLYFAVORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66929B0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyFavorRsp_TypeDefinitionIndex = 30949;

	class StarMessageReplyFavorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyFavorRsp_TypeDefinitionIndex)->GetStaticField(0x16468, 2);
		}
		::Proto::StarMessageReplyFavorReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarMessageReplyFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StarMessageReplyFavorRsp* Clone()
		{
			return ((::Proto::StarMessageReplyFavorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyFavorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyFavorRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Req(::Proto::StarMessageReplyFavorReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StarMessageReplyFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarMessageReplyFavorRsp* CreateInstance()
		{
			return ((::Proto::StarMessageReplyFavorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessageReplyFavorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarMessageReplyFavorReq* get_Req()
		{
			return ((::Proto::StarMessageReplyFavorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageReplyFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
