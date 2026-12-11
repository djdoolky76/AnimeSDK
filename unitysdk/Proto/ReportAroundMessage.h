#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ReportRoleType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_REPORTAROUNDMESSAGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82AC7E0)
#define PROTO_REPORTAROUNDMESSAGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82AC7F0)
#define PROTO_REPORTAROUNDMESSAGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x82AC5F0)
#define PROTO_REPORTAROUNDMESSAGE_CLONE_OFFSET UNITYSDK_OFFSET(0x82ABE60)
#define PROTO_REPORTAROUNDMESSAGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82ABD40)
#define PROTO_REPORTAROUNDMESSAGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82AC510)
#define PROTO_REPORTAROUNDMESSAGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82ACCD0)
#define PROTO_REPORTAROUNDMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82ACA70)
#define PROTO_REPORTAROUNDMESSAGE_GET_ISREPORTING_OFFSET UNITYSDK_OFFSET(0x82ACA20)
#define PROTO_REPORTAROUNDMESSAGE_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x82ACB90)
#define PROTO_REPORTAROUNDMESSAGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82ACD40)
#define PROTO_REPORTAROUNDMESSAGE_GET_ROLE_OFFSET UNITYSDK_OFFSET(0x82AC450)
#define PROTO_REPORTAROUNDMESSAGE_GET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x82ACD10)
#define PROTO_REPORTAROUNDMESSAGE_GET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x82ACD30)
#define PROTO_REPORTAROUNDMESSAGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82ACBA0)
#define PROTO_REPORTAROUNDMESSAGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82AC460)
#define PROTO_REPORTAROUNDMESSAGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82ABF10)
#define PROTO_REPORTAROUNDMESSAGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82ABDF0)
#define PROTO_REPORTAROUNDMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82AC6A0)
#define PROTO_REPORTAROUNDMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82AC0C0)
#define PROTO_REPORTAROUNDMESSAGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82ACA30)
#define PROTO_REPORTAROUNDMESSAGE_SET_ISREPORTING_OFFSET UNITYSDK_OFFSET(0x82AC440)
#define PROTO_REPORTAROUNDMESSAGE_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x82AC4C0)
#define PROTO_REPORTAROUNDMESSAGE_SET_ROLE_OFFSET UNITYSDK_OFFSET(0x82ABD30)
#define PROTO_REPORTAROUNDMESSAGE_SET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x82ABD20)
#define PROTO_REPORTAROUNDMESSAGE_SET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x82ACD20)
#define PROTO_REPORTAROUNDMESSAGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82ACCE0)
#define PROTO_REPORTAROUNDMESSAGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x82AC7B0)
#define PROTO_REPORTAROUNDMESSAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x82ABC50)
#define PROTO_REPORTAROUNDMESSAGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82AC050)
#define PROTO_REPORTAROUNDMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x82ABE40)

namespace Proto
{
	inline static constexpr unsigned int ReportAroundMessage_TypeDefinitionIndex = 28636;

	class ReportAroundMessage : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportAroundMessage_TypeDefinitionIndex)->GetStaticField(0x14878, 2);
		}
		::System::String* message_; // 0x20
		::System::UInt32 senderUid_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 sendTime_; // 0x30
		::Proto::ReportRoleType role_; // 0x38
		::System::Boolean isReporting_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportAroundMessage* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportAroundMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SenderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_SET_SENDERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Role(::Proto::ReportRoleType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportRoleType))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_SET_ROLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ReportAroundMessage* CreateInstance()
		{
			return ((::Proto::ReportAroundMessage*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ReportAroundMessage* Clone()
		{
			return ((::Proto::ReportAroundMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsReporting(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_SET_ISREPORTING_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportRoleType get_Role()
		{
			return ((::Proto::ReportRoleType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_GET_ROLE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ReportAroundMessage* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportAroundMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ReportAroundMessage* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportAroundMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReportAroundMessage*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportAroundMessage*&))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsReporting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_GET_ISREPORTING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_GET_MESSAGE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ReportAroundMessage* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportAroundMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_SenderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_GET_SENDERUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportAroundMessage*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportAroundMessage*&))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SendTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_SET_SENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_SendTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_GET_SENDTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTAROUNDMESSAGE_GET_PARSER_OFFSET))();
		}
	};
}
