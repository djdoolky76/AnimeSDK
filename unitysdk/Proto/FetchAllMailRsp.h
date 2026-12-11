#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FetchAllMailReq; }
namespace System { class String; }

#define PROTO_FETCHALLMAILRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65226D0)
#define PROTO_FETCHALLMAILRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6522000)
#define PROTO_FETCHALLMAILRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6522AD0)
#define PROTO_FETCHALLMAILRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6522820)
#define PROTO_FETCHALLMAILRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6522270)
#define PROTO_FETCHALLMAILRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6522590)
#define PROTO_FETCHALLMAILRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6522D70)
#define PROTO_FETCHALLMAILRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6522C20)
#define PROTO_FETCHALLMAILRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6522910)
#define PROTO_FETCHALLMAILRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6522250)
#define PROTO_FETCHALLMAILRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6522810)
#define PROTO_FETCHALLMAILRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6522D80)
#define PROTO_FETCHALLMAILRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65226E0)
#define PROTO_FETCHALLMAILRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65223E0)
#define PROTO_FETCHALLMAILRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6521FB0)
#define PROTO_FETCHALLMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6522110)
#define PROTO_FETCHALLMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6522950)
#define PROTO_FETCHALLMAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6522BE0)
#define PROTO_FETCHALLMAILRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6522100)
#define PROTO_FETCHALLMAILRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6522260)
#define PROTO_FETCHALLMAILRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65220D0)
#define PROTO_FETCHALLMAILRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6522D40)
#define PROTO_FETCHALLMAILRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6522340)
#define PROTO_FETCHALLMAILRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65228C0)
#define PROTO_FETCHALLMAILRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6522320)

namespace Proto
{
	inline static constexpr unsigned int FetchAllMailRsp_TypeDefinitionIndex = 30088;

	class FetchAllMailRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FetchAllMailRsp_TypeDefinitionIndex)->GetStaticField(0x15240, 2);
		}
		::Proto::FetchAllMailReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FetchAllMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FetchAllMailRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FetchAllMailRsp*&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::FetchAllMailReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailReq*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FetchAllMailReq* get_Req()
		{
			return ((::Proto::FetchAllMailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FetchAllMailRsp* CreateInstance()
		{
			return ((::Proto::FetchAllMailRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::FetchAllMailRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailRsp*&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::FetchAllMailRsp* Clone()
		{
			return ((::Proto::FetchAllMailRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FetchAllMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FetchAllMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FetchAllMailRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::FetchAllMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FetchAllMailRsp*))((::PBYTE)hIl2Cpp + PROTO_FETCHALLMAILRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
