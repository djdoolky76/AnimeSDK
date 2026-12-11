#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AddFriendReq; }
namespace System { class String; }

#define PROTO_ADDFRIENDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B895B0)
#define PROTO_ADDFRIENDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B894E0)
#define PROTO_ADDFRIENDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B899A0)
#define PROTO_ADDFRIENDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6B89AE0)
#define PROTO_ADDFRIENDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B89250)
#define PROTO_ADDFRIENDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B897E0)
#define PROTO_ADDFRIENDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B897D0)
#define PROTO_ADDFRIENDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B89BE0)
#define PROTO_ADDFRIENDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B89D00)
#define PROTO_ADDFRIENDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6B89E70)
#define PROTO_ADDFRIENDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B89410)
#define PROTO_ADDFRIENDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B895C0)
#define PROTO_ADDFRIENDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B89370)
#define PROTO_ADDFRIENDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B89B70)
#define PROTO_ADDFRIENDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B89300)
#define PROTO_ADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B896F0)
#define PROTO_ADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B89EC0)
#define PROTO_ADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B89E80)
#define PROTO_ADDFRIENDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6B8A040)
#define PROTO_ADDFRIENDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B894D0)
#define PROTO_ADDFRIENDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B89D40)
#define PROTO_ADDFRIENDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B89E40)
#define PROTO_ADDFRIENDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B89D70)
#define PROTO_ADDFRIENDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B89350)
#define PROTO_ADDFRIENDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6B89420)

namespace Proto
{
	inline static constexpr unsigned int AddFriendRsp_TypeDefinitionIndex = 33421;

	class AddFriendRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddFriendRsp_TypeDefinitionIndex)->GetStaticField(0x19548, 2);
		}
		::Proto::AddFriendReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::AddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::AddFriendRsp* CreateInstance()
		{
			return ((::Proto::AddFriendRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::AddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AddFriendRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddFriendRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AddFriendRsp* Clone()
		{
			return ((::Proto::AddFriendRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AddFriendReq* get_Req()
		{
			return ((::Proto::AddFriendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AddFriendRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::AddFriendReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
