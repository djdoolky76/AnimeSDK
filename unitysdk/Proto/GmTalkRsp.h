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

#define PROTO_GMTALKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD1580)
#define PROTO_GMTALKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BD1150)
#define PROTO_GMTALKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BD1460)
#define PROTO_GMTALKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BD0B90)
#define PROTO_GMTALKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD0960)
#define PROTO_GMTALKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BD13A0)
#define PROTO_GMTALKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BD0D60)
#define PROTO_GMTALKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD1030)
#define PROTO_GMTALKRSP_GET_MSG_OFFSET UNITYSDK_OFFSET(0x6BD12B0)
#define PROTO_GMTALKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BD0B50)
#define PROTO_GMTALKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BD12C0)
#define PROTO_GMTALKRSP_GET_RETMSG_OFFSET UNITYSDK_OFFSET(0x6BD0D50)
#define PROTO_GMTALKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BD16E0)
#define PROTO_GMTALKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD1500)
#define PROTO_GMTALKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BD0C30)
#define PROTO_GMTALKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD0A20)
#define PROTO_GMTALKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD15C0)
#define PROTO_GMTALKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD0D70)
#define PROTO_GMTALKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD0FF0)
#define PROTO_GMTALKRSP_SET_MSG_OFFSET UNITYSDK_OFFSET(0x6BD0AA0)
#define PROTO_GMTALKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BD1810)
#define PROTO_GMTALKRSP_SET_RETMSG_OFFSET UNITYSDK_OFFSET(0x6BD1260)
#define PROTO_GMTALKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BD1590)
#define PROTO_GMTALKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BD1550)
#define PROTO_GMTALKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BD12D0)
#define PROTO_GMTALKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BD0A70)
#define PROTO_GMTALKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BD0AF0)

namespace Proto
{
	inline static constexpr unsigned int GmTalkRsp_TypeDefinitionIndex = 33609;

	class GmTalkRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GmTalkRsp_TypeDefinitionIndex)->GetStaticField(0x17520, 2);
		}
		::System::String* msg_; // 0x20
		::System::String* retmsg_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::GmTalkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkRsp*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::GmTalkRsp* CreateInstance()
		{
			return ((::Proto::GmTalkRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Msg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_SET_MSG_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_GET_PARSER_OFFSET))();
		}

		::Proto::GmTalkRsp* Clone()
		{
			return ((::Proto::GmTalkRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_CLONE_OFFSET))(this);
		}

		::System::String* get_Retmsg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_GET_RETMSG_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GmTalkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GmTalkRsp*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retmsg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_SET_RETMSG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Msg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_GET_MSG_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GmTalkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkRsp*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GmTalkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkRsp*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::GmTalkRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkRsp*&))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::GmTalkRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GmTalkRsp*&))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMTALKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
