#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendRequestOpReq; }
namespace System { class String; }

#define PROTO_FRIENDREQUESTOPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7343610)
#define PROTO_FRIENDREQUESTOPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7343870)
#define PROTO_FRIENDREQUESTOPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7343650)
#define PROTO_FRIENDREQUESTOPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7343940)
#define PROTO_FRIENDREQUESTOPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73434F0)
#define PROTO_FRIENDREQUESTOPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7343310)
#define PROTO_FRIENDREQUESTOPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7343A80)
#define PROTO_FRIENDREQUESTOPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7343180)
#define PROTO_FRIENDREQUESTOPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7343A90)
#define PROTO_FRIENDREQUESTOPRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7343E00)
#define PROTO_FRIENDREQUESTOPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7343AD0)
#define PROTO_FRIENDREQUESTOPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7343BB0)
#define PROTO_FRIENDREQUESTOPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73439D0)
#define PROTO_FRIENDREQUESTOPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73432A0)
#define PROTO_FRIENDREQUESTOPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73435A0)
#define PROTO_FRIENDREQUESTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7343D20)
#define PROTO_FRIENDREQUESTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7343000)
#define PROTO_FRIENDREQUESTOPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7343E10)
#define PROTO_FRIENDREQUESTOPRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7343790)
#define PROTO_FRIENDREQUESTOPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7343CE0)
#define PROTO_FRIENDREQUESTOPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7343CF0)
#define PROTO_FRIENDREQUESTOPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7343620)
#define PROTO_FRIENDREQUESTOPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7343AE0)
#define PROTO_FRIENDREQUESTOPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73435F0)
#define PROTO_FRIENDREQUESTOPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73437A0)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestOpRsp_TypeDefinitionIndex = 27222;

	class FriendRequestOpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestOpRsp_TypeDefinitionIndex)->GetStaticField(0x1D918, 2);
		}
		::Proto::FriendRequestOpReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::FriendRequestOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::FriendRequestOpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::FriendRequestOpRsp* CreateInstance()
		{
			return ((::Proto::FriendRequestOpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRequestOpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRequestOpRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRequestOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::FriendRequestOpReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FriendRequestOpRsp* Clone()
		{
			return ((::Proto::FriendRequestOpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FriendRequestOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FriendRequestOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRequestOpRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FriendRequestOpReq* get_Req()
		{
			return ((::Proto::FriendRequestOpReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_GET_REQ_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
