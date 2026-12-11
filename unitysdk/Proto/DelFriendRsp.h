#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DelFriendReq; }
namespace System { class String; }

#define PROTO_DELFRIENDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x676AA00)
#define PROTO_DELFRIENDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x676A590)
#define PROTO_DELFRIENDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x676A160)
#define PROTO_DELFRIENDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x676AAF0)
#define PROTO_DELFRIENDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6769E70)
#define PROTO_DELFRIENDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6769F90)
#define PROTO_DELFRIENDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x676A400)
#define PROTO_DELFRIENDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x676A2E0)
#define PROTO_DELFRIENDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x676AC20)
#define PROTO_DELFRIENDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x676A9F0)
#define PROTO_DELFRIENDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6769E60)
#define PROTO_DELFRIENDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x676A850)
#define PROTO_DELFRIENDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x676A660)
#define PROTO_DELFRIENDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x676AB80)
#define PROTO_DELFRIENDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6769F20)
#define PROTO_DELFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x676AA10)
#define PROTO_DELFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x676A410)
#define PROTO_DELFRIENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x676A2A0)
#define PROTO_DELFRIENDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6769E50)
#define PROTO_DELFRIENDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x676AC60)
#define PROTO_DELFRIENDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x676A8F0)
#define PROTO_DELFRIENDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x676ABF0)
#define PROTO_DELFRIENDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x676A920)
#define PROTO_DELFRIENDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6769F70)
#define PROTO_DELFRIENDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x676A790)

namespace Proto
{
	inline static constexpr unsigned int DelFriendRsp_TypeDefinitionIndex = 31477;

	class DelFriendRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelFriendRsp_TypeDefinitionIndex)->GetStaticField(0x16E38, 2);
		}
		::Proto::DelFriendReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::DelFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::DelFriendReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendReq*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::DelFriendRsp* CreateInstance()
		{
			return ((::Proto::DelFriendRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DelFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DelFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::DelFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DelFriendRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelFriendRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::DelFriendReq* get_Req()
		{
			return ((::Proto::DelFriendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::DelFriendRsp* Clone()
		{
			return ((::Proto::DelFriendRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::DelFriendRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
