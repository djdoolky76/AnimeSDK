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

#define PROTO_VISITCODEENTERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80834F0)
#define PROTO_VISITCODEENTERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8083150)
#define PROTO_VISITCODEENTERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8083230)
#define PROTO_VISITCODEENTERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8082E50)
#define PROTO_VISITCODEENTERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80832C0)
#define PROTO_VISITCODEENTERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8082DA0)
#define PROTO_VISITCODEENTERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8082FD0)
#define PROTO_VISITCODEENTERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8083030)
#define PROTO_VISITCODEENTERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80831F0)
#define PROTO_VISITCODEENTERREQ_GET_VISITCODE_OFFSET UNITYSDK_OFFSET(0x8082FE0)
#define PROTO_VISITCODEENTERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8083530)
#define PROTO_VISITCODEENTERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80833C0)
#define PROTO_VISITCODEENTERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8082C90)
#define PROTO_VISITCODEENTERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8083370)
#define PROTO_VISITCODEENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8083440)
#define PROTO_VISITCODEENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8083660)
#define PROTO_VISITCODEENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8082FF0)
#define PROTO_VISITCODEENTERREQ_SET_VISITCODE_OFFSET UNITYSDK_OFFSET(0x80833F0)
#define PROTO_VISITCODEENTERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80831A0)
#define PROTO_VISITCODEENTERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8083500)
#define PROTO_VISITCODEENTERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8082BC0)
#define PROTO_VISITCODEENTERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80831D0)
#define PROTO_VISITCODEENTERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8082F80)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeEnterReq_TypeDefinitionIndex = 40580;

	class VisitCodeEnterReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeEnterReq_TypeDefinitionIndex)->GetStaticField(0x16DA0, 2);
		}
		::System::String* visitCode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::VisitCodeEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitCodeEnterReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::VisitCodeEnterReq* Clone()
		{
			return ((::Proto::VisitCodeEnterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::VisitCodeEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeEnterReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_VisitCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_GET_VISITCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::VisitCodeEnterReq* CreateInstance()
		{
			return ((::Proto::VisitCodeEnterReq*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::VisitCodeEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeEnterReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_VisitCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_SET_VISITCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
