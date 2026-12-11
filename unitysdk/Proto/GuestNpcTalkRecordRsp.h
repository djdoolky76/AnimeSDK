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

#define PROTO_GUESTNPCTALKRECORDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x621D1F0)
#define PROTO_GUESTNPCTALKRECORDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x621CE40)
#define PROTO_GUESTNPCTALKRECORDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x621D2E0)
#define PROTO_GUESTNPCTALKRECORDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x621D800)
#define PROTO_GUESTNPCTALKRECORDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x621CFB0)
#define PROTO_GUESTNPCTALKRECORDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x621D240)
#define PROTO_GUESTNPCTALKRECORDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x621CFA0)
#define PROTO_GUESTNPCTALKRECORDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621D0D0)
#define PROTO_GUESTNPCTALKRECORDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x621D920)
#define PROTO_GUESTNPCTALKRECORDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x621CE30)
#define PROTO_GUESTNPCTALKRECORDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x621D380)
#define PROTO_GUESTNPCTALKRECORDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x621D370)
#define PROTO_GUESTNPCTALKRECORDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x621D6C0)
#define PROTO_GUESTNPCTALKRECORDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x621D060)
#define PROTO_GUESTNPCTALKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x621D4B0)
#define PROTO_GUESTNPCTALKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x621D570)
#define PROTO_GUESTNPCTALKRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621D7C0)
#define PROTO_GUESTNPCTALKRECORDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x621CEC0)
#define PROTO_GUESTNPCTALKRECORDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x621D540)
#define PROTO_GUESTNPCTALKRECORDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x621D510)
#define PROTO_GUESTNPCTALKRECORDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x621CED0)
#define PROTO_GUESTNPCTALKRECORDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x621D0B0)
#define PROTO_GUESTNPCTALKRECORDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x621D200)

namespace Proto
{
	inline static constexpr unsigned int GuestNpcTalkRecordRsp_TypeDefinitionIndex = 26091;

	class GuestNpcTalkRecordRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuestNpcTalkRecordRsp_TypeDefinitionIndex)->GetStaticField(0x11D00, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GuestNpcTalkRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GuestNpcTalkRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuestNpcTalkRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::GuestNpcTalkRecordRsp* CreateInstance()
		{
			return ((::Proto::GuestNpcTalkRecordRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::GuestNpcTalkRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GuestNpcTalkRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GuestNpcTalkRecordRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuestNpcTalkRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GuestNpcTalkRecordRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GuestNpcTalkRecordRsp* Clone()
		{
			return ((::Proto::GuestNpcTalkRecordRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDRSP_GET_PARSER_OFFSET))();
		}
	};
}
