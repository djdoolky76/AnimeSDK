#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AuthkeyReq; }
namespace System { class String; }

#define PROTO_AUTHKEYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8172AD0)
#define PROTO_AUTHKEYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8171D50)
#define PROTO_AUTHKEYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81721E0)
#define PROTO_AUTHKEYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8171B40)
#define PROTO_AUTHKEYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8172D00)
#define PROTO_AUTHKEYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8171FC0)
#define PROTO_AUTHKEYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8172A90)
#define PROTO_AUTHKEYRSP_GET_AUTHKEY_OFFSET UNITYSDK_OFFSET(0x8172320)
#define PROTO_AUTHKEYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81724E0)
#define PROTO_AUTHKEYRSP_GET_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x8171EE0)
#define PROTO_AUTHKEYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8172330)
#define PROTO_AUTHKEYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x8172650)
#define PROTO_AUTHKEYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8172370)
#define PROTO_AUTHKEYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8172660)
#define PROTO_AUTHKEYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8172380)
#define PROTO_AUTHKEYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8171BD0)
#define PROTO_AUTHKEYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8171AF0)
#define PROTO_AUTHKEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8172B40)
#define PROTO_AUTHKEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8172790)
#define PROTO_AUTHKEYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8172600)
#define PROTO_AUTHKEYRSP_SET_AUTHKEY_OFFSET UNITYSDK_OFFSET(0x8172490)
#define PROTO_AUTHKEYRSP_SET_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x8171E90)
#define PROTO_AUTHKEYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x8172640)
#define PROTO_AUTHKEYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8171D40)
#define PROTO_AUTHKEYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8172AE0)
#define PROTO_AUTHKEYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8172B10)
#define PROTO_AUTHKEYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8171EF0)
#define PROTO_AUTHKEYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8171C40)
#define PROTO_AUTHKEYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8172AA0)

namespace Proto
{
	inline static constexpr unsigned int AuthkeyRsp_TypeDefinitionIndex = 27949;

	class AuthkeyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AuthkeyRsp_TypeDefinitionIndex)->GetStaticField(0x1BA58, 2);
		}
		::System::String* authkey_; // 0x20
		::System::String* gameBiz_; // 0x28
		::Proto::AuthkeyReq* req_; // 0x30
		::System::Int32 retcode_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AuthkeyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AuthkeyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AuthkeyRsp*&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::AuthkeyRsp* Clone()
		{
			return ((::Proto::AuthkeyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GameBiz(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_SET_GAMEBIZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_GameBiz()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_GET_GAMEBIZ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AuthkeyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AuthkeyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Authkey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_GET_AUTHKEY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::AuthkeyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::AuthkeyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyReq*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AuthkeyReq* get_Req()
		{
			return ((::Proto::AuthkeyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AuthkeyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Authkey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_SET_AUTHKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AuthkeyRsp* CreateInstance()
		{
			return ((::Proto::AuthkeyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
