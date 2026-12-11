#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MailAttachment; }
namespace Proto { class MailText; }
namespace System { class String; }

#define PROTO_MAILDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73CAD40)
#define PROTO_MAILDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73CB810)
#define PROTO_MAILDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x73CBCD0)
#define PROTO_MAILDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x73CC330)
#define PROTO_MAILDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73CBAB0)
#define PROTO_MAILDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73CBB40)
#define PROTO_MAILDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x73CAD80)
#define PROTO_MAILDATA_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x73CAD90)
#define PROTO_MAILDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x73CC310)
#define PROTO_MAILDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73CADD0)
#define PROTO_MAILDATA_GET_EXPIRYTIME_OFFSET UNITYSDK_OFFSET(0x73CAEF0)
#define PROTO_MAILDATA_GET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x73CC380)
#define PROTO_MAILDATA_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x73CC320)
#define PROTO_MAILDATA_GET_MAILID_OFFSET UNITYSDK_OFFSET(0x73CBEB0)
#define PROTO_MAILDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73CB100)
#define PROTO_MAILDATA_GET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x73CAD50)
#define PROTO_MAILDATA_GET_TEXTDATA_OFFSET UNITYSDK_OFFSET(0x73CB0F0)
#define PROTO_MAILDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73CC170)
#define PROTO_MAILDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73CABE0)
#define PROTO_MAILDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73CBF80)
#define PROTO_MAILDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73CBA60)
#define PROTO_MAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73CB130)
#define PROTO_MAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73CB300)
#define PROTO_MAILDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73CADA0)
#define PROTO_MAILDATA_SET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x73CAD60)
#define PROTO_MAILDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x73CBF70)
#define PROTO_MAILDATA_SET_EXPIRYTIME_OFFSET UNITYSDK_OFFSET(0x73CC300)
#define PROTO_MAILDATA_SET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x73CBEC0)
#define PROTO_MAILDATA_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x73CBA50)
#define PROTO_MAILDATA_SET_MAILID_OFFSET UNITYSDK_OFFSET(0x73CAD70)
#define PROTO_MAILDATA_SET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x73CABC0)
#define PROTO_MAILDATA_SET_TEXTDATA_OFFSET UNITYSDK_OFFSET(0x73CABD0)
#define PROTO_MAILDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73CAF00)
#define PROTO_MAILDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x73CAD10)
#define PROTO_MAILDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x73CBED0)
#define PROTO_MAILDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73CB0D0)
#define PROTO_MAILDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x73CAF30)

namespace Proto
{
	inline static constexpr unsigned int MailData_TypeDefinitionIndex = 37217;

	class MailData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MailData_TypeDefinitionIndex)->GetStaticField(0x14720, 2);
		}
		::Proto::MailText* textData_; // 0x20
		::Proto::MailAttachment* attachment_; // 0x28
		::System::Boolean isRead_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 configId_; // 0x34
		::System::UInt32 importance_; // 0x38
		::System::UInt32 sendTime_; // 0x3C
		::System::Int64 mailId_; // 0x40
		::System::UInt32 expiryTime_; // 0x48

		::System::Void _ctor(::Proto::MailData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailData*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAILDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_SendTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_SENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TextData(::Proto::MailText* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailText*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_TEXTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SendTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_SENDTIME_OFFSET))(this);
		}

		::System::Void set_Attachment(::Proto::MailAttachment* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailAttachment*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_ATTACHMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MailId(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_MAILID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MailData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MailData*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MailAttachment* get_Attachment()
		{
			return ((::Proto::MailAttachment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_ATTACHMENT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ExpiryTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_EXPIRYTIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::MailText* get_TextData()
		{
			return ((::Proto::MailText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_TEXTDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_ISREAD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MailData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MailData*&))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::MailData* CreateInstance()
		{
			return ((::Proto::MailData*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MailData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailData*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_MailId()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_MAILID_OFFSET))(this);
		}

		::System::Void set_Importance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_IMPORTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MailData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailData*&))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::MailData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailData*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ExpiryTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_SET_EXPIRYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_ISREAD_OFFSET))(this);
		}

		::Proto::MailData* Clone()
		{
			return ((::Proto::MailData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Importance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILDATA_GET_IMPORTANCE_OFFSET))(this);
		}
	};
}
