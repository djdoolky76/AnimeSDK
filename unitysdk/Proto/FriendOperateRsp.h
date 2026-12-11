#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendOperateReq; }
namespace System { class String; }

#define PROTO_FRIENDOPERATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8223A00)
#define PROTO_FRIENDOPERATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8223AB0)
#define PROTO_FRIENDOPERATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x82237A0)
#define PROTO_FRIENDOPERATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8223A10)
#define PROTO_FRIENDOPERATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8223470)
#define PROTO_FRIENDOPERATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8223150)
#define PROTO_FRIENDOPERATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82230C0)
#define PROTO_FRIENDOPERATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8222F00)
#define PROTO_FRIENDOPERATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82238E0)
#define PROTO_FRIENDOPERATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x8223790)
#define PROTO_FRIENDOPERATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82230D0)
#define PROTO_FRIENDOPERATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8223020)
#define PROTO_FRIENDOPERATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8222D90)
#define PROTO_FRIENDOPERATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82230E0)
#define PROTO_FRIENDOPERATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82233F0)
#define PROTO_FRIENDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8223310)
#define PROTO_FRIENDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8223610)
#define PROTO_FRIENDOPERATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8222EC0)
#define PROTO_FRIENDOPERATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x8222D80)
#define PROTO_FRIENDOPERATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8223AA0)
#define PROTO_FRIENDOPERATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8223440)
#define PROTO_FRIENDOPERATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82239D0)
#define PROTO_FRIENDOPERATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8223540)
#define PROTO_FRIENDOPERATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8223520)
#define PROTO_FRIENDOPERATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8223920)

namespace Proto
{
	inline static constexpr unsigned int FriendOperateRsp_TypeDefinitionIndex = 28349;

	class FriendOperateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendOperateRsp_TypeDefinitionIndex)->GetStaticField(0x20620, 2);
		}
		::Proto::FriendOperateReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::FriendOperateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::FriendOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FriendOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendOperateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendOperateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendOperateRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::FriendOperateRsp* CreateInstance()
		{
			return ((::Proto::FriendOperateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendOperateReq* get_Req()
		{
			return ((::Proto::FriendOperateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::FriendOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendOperateRsp* Clone()
		{
			return ((::Proto::FriendOperateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATERSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
