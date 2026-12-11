#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MailData; }
namespace System { class String; }

#define PROTO_NEWMAILNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC0930)
#define PROTO_NEWMAILNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FC1310)
#define PROTO_NEWMAILNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FC1000)
#define PROTO_NEWMAILNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FC14C0)
#define PROTO_NEWMAILNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC0940)
#define PROTO_NEWMAILNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FC0C40)
#define PROTO_NEWMAILNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC14B0)
#define PROTO_NEWMAILNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC1130)
#define PROTO_NEWMAILNOTIFY_GET_MAILLIST_OFFSET UNITYSDK_OFFSET(0x7FC1760)
#define PROTO_NEWMAILNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FC1770)
#define PROTO_NEWMAILNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FC1380)
#define PROTO_NEWMAILNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC0F90)
#define PROTO_NEWMAILNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FC0BD0)
#define PROTO_NEWMAILNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC0AA0)
#define PROTO_NEWMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC1250)
#define PROTO_NEWMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC0880)
#define PROTO_NEWMAILNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC17B0)
#define PROTO_NEWMAILNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC0BA0)
#define PROTO_NEWMAILNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FC0900)
#define PROTO_NEWMAILNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC1650)
#define PROTO_NEWMAILNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FC1550)
#define PROTO_NEWMAILNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FC0AF0)

namespace Proto
{
	inline static constexpr unsigned int NewMailNotify_TypeDefinitionIndex = 40163;

	class NewMailNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewMailNotify_TypeDefinitionIndex)->GetStaticField(0x1BC28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MailData*>** StaticGet__repeated_mailList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MailData*>**)Il2CppClass::FromTypeDefinitionIndex(NewMailNotify_TypeDefinitionIndex)->GetStaticField(0x1BC30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>* mailList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NewMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMailNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NewMailNotify* CreateInstance()
		{
			return ((::Proto::NewMailNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NewMailNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMailNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::NewMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMailNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NewMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMailNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NewMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewMailNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NewMailNotify* Clone()
		{
			return ((::Proto::NewMailNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>* get_MailList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_GET_MAILLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewMailNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewMailNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMAILNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
