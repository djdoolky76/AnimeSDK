#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MailType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FETCHALLMAILREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69568C0)
#define PROTO_FETCHALLMAILREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6957070)
#define PROTO_FETCHALLMAILREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6956970)
#define PROTO_FETCHALLMAILREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6956F90)
#define PROTO_FETCHALLMAILREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6956E40)
#define PROTO_FETCHALLMAILREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69568D0)
#define PROTO_FETCHALLMAILREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6956AF0)
#define PROTO_FETCHALLMAILREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6956990)
#define PROTO_FETCHALLMAILREQ_GET_MAILTYPE_OFFSET UNITYSDK_OFFSET(0x6956AB0)
#define PROTO_FETCHALLMAILREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6956C80)
#define PROTO_FETCHALLMAILREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6956B10)
#define PROTO_FETCHALLMAILREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6956B00)
#define PROTO_FETCHALLMAILREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6956EB0)
#define PROTO_FETCHALLMAILREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6956C40)
#define PROTO_FETCHALLMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6956D40)
#define PROTO_FETCHALLMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6956800)
#define PROTO_FETCHALLMAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6956AC0)
#define PROTO_FETCHALLMAILREQ_SET_MAILTYPE_OFFSET UNITYSDK_OFFSET(0x6957130)
#define PROTO_FETCHALLMAILREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6957100)
#define PROTO_FETCHALLMAILREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6956CB0)
#define PROTO_FETCHALLMAILREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6956DA0)
#define PROTO_FETCHALLMAILREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6956D20)
#define PROTO_FETCHALLMAILREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6956CE0)

namespace Proto
{
	inline static constexpr unsigned int FetchAllMailReq_TypeDefinitionIndex = 32343;

	class FetchAllMailReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FetchAllMailReq_TypeDefinitionIndex)->GetStaticField(0x18330, 2);
		}
		::Proto::MailType mailType_; // 0x20

		::System::Void _ctor(::Proto::FetchAllMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FetchAllMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::MailType get_MailType()
		{
			return ((::Proto::MailType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_GET_MAILTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FetchAllMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FetchAllMailReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FetchAllMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FetchAllMailReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FetchAllMailReq*&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FetchAllMailReq* CreateInstance()
		{
			return ((::Proto::FetchAllMailReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::FetchAllMailReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailReq*&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::FetchAllMailReq* Clone()
		{
			return ((::Proto::FetchAllMailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_MailType(::Proto::MailType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailType))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILREQ_SET_MAILTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
