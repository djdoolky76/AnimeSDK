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

#define PROTO_MAILMULTIBATCHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x733B0E0)
#define PROTO_MAILMULTIBATCHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x733AEF0)
#define PROTO_MAILMULTIBATCHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x733AD30)
#define PROTO_MAILMULTIBATCHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x733B110)
#define PROTO_MAILMULTIBATCHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x733B510)
#define PROTO_MAILMULTIBATCHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x733A9B0)
#define PROTO_MAILMULTIBATCHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x733B0D0)
#define PROTO_MAILMULTIBATCHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x733A4D0)
#define PROTO_MAILMULTIBATCHNOTIFY_GET_FROMINDEX_OFFSET UNITYSDK_OFFSET(0x733A600)
#define PROTO_MAILMULTIBATCHNOTIFY_GET_MAILLIST_OFFSET UNITYSDK_OFFSET(0x733A930)
#define PROTO_MAILMULTIBATCHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x733AEC0)
#define PROTO_MAILMULTIBATCHNOTIFY_GET_REQSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x733B2A0)
#define PROTO_MAILMULTIBATCHNOTIFY_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x733A920)
#define PROTO_MAILMULTIBATCHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x733B2B0)
#define PROTO_MAILMULTIBATCHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x733A2F0)
#define PROTO_MAILMULTIBATCHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x733A940)
#define PROTO_MAILMULTIBATCHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x733AE70)
#define PROTO_MAILMULTIBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x733B330)
#define PROTO_MAILMULTIBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x733A610)
#define PROTO_MAILMULTIBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x733A8F0)
#define PROTO_MAILMULTIBATCHNOTIFY_SET_FROMINDEX_OFFSET UNITYSDK_OFFSET(0x733B0F0)
#define PROTO_MAILMULTIBATCHNOTIFY_SET_REQSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x733A5F0)
#define PROTO_MAILMULTIBATCHNOTIFY_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x733B100)
#define PROTO_MAILMULTIBATCHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x733B670)
#define PROTO_MAILMULTIBATCHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x733B640)
#define PROTO_MAILMULTIBATCHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x733B420)
#define PROTO_MAILMULTIBATCHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x733B180)
#define PROTO_MAILMULTIBATCHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x733A420)

namespace Proto
{
	inline static constexpr unsigned int MailMultiBatchNotify_TypeDefinitionIndex = 27203;

	class MailMultiBatchNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MailData*>** StaticGet__repeated_mailList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MailData*>**)Il2CppClass::FromTypeDefinitionIndex(MailMultiBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1BC08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MailMultiBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1BC10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>* mailList_; // 0x20
		::System::UInt32 fromIndex_; // 0x28
		::System::UInt32 reqSequenceId_; // 0x2C
		::System::UInt32 totalCount_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MailMultiBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailMultiBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ReqSequenceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_SET_REQSEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_GET_FROMINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TotalCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_GET_TOTALCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>* get_MailList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_GET_MAILLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MailMultiBatchNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailMultiBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::MailMultiBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailMultiBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MailMultiBatchNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MailMultiBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MailMultiBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MailMultiBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FromIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_SET_FROMINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TotalCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_SET_TOTALCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MailMultiBatchNotify* Clone()
		{
			return ((::Proto::MailMultiBatchNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ReqSequenceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_GET_REQSEQUENCEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MailMultiBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailMultiBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MailMultiBatchNotify* CreateInstance()
		{
			return ((::Proto::MailMultiBatchNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILMULTIBATCHNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
