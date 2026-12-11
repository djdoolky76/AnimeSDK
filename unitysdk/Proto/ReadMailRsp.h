#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ReadMailReq; }
namespace System { class String; }

#define PROTO_READMAILRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7EBC0)
#define PROTO_READMAILRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A7E6B0)
#define PROTO_READMAILRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A7E940)
#define PROTO_READMAILRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A7EA90)
#define PROTO_READMAILRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7F180)
#define PROTO_READMAILRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A7E780)
#define PROTO_READMAILRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A7EA80)
#define PROTO_READMAILRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7EFD0)
#define PROTO_READMAILRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A7F230)
#define PROTO_READMAILRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6A7EBD0)
#define PROTO_READMAILRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A7ECD0)
#define PROTO_READMAILRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A7F340)
#define PROTO_READMAILRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7ECE0)
#define PROTO_READMAILRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A7EB20)
#define PROTO_READMAILRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7F0F0)
#define PROTO_READMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7EBF0)
#define PROTO_READMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7EE20)
#define PROTO_READMAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7F140)
#define PROTO_READMAILRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6A7EE10)
#define PROTO_READMAILRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A7EBE0)
#define PROTO_READMAILRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A7EFA0)
#define PROTO_READMAILRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A7EB90)
#define PROTO_READMAILRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A7F270)
#define PROTO_READMAILRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A7E690)
#define PROTO_READMAILRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A7E5E0)

namespace Proto
{
	inline static constexpr unsigned int ReadMailRsp_TypeDefinitionIndex = 33115;

	class ReadMailRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReadMailRsp_TypeDefinitionIndex)->GetStaticField(0x18E78, 2);
		}
		::Proto::ReadMailReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::ReadMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailRsp*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReadMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailRsp*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReadMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReadMailRsp*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ReadMailRsp* Clone()
		{
			return ((::Proto::ReadMailRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReadMailReq* get_Req()
		{
			return ((::Proto::ReadMailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::ReadMailReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailReq*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReadMailRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailRsp*&))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ReadMailRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReadMailRsp*&))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ReadMailRsp* CreateInstance()
		{
			return ((::Proto::ReadMailRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ReadMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailRsp*))((::PBYTE)hIl2Cpp + PROTO_READMAILRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
