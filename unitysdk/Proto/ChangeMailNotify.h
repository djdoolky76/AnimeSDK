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

#define PROTO_CHANGEMAILNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64C9D60)
#define PROTO_CHANGEMAILNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64CA9E0)
#define PROTO_CHANGEMAILNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64CA420)
#define PROTO_CHANGEMAILNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64CAC40)
#define PROTO_CHANGEMAILNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64CAA50)
#define PROTO_CHANGEMAILNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64CA0D0)
#define PROTO_CHANGEMAILNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64CA040)
#define PROTO_CHANGEMAILNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64CA550)
#define PROTO_CHANGEMAILNOTIFY_GET_MAILLIST_OFFSET UNITYSDK_OFFSET(0x64CABB0)
#define PROTO_CHANGEMAILNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64CAC00)
#define PROTO_CHANGEMAILNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64CA780)
#define PROTO_CHANGEMAILNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C9F10)
#define PROTO_CHANGEMAILNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64CA970)
#define PROTO_CHANGEMAILNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64CA920)
#define PROTO_CHANGEMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C9DA0)
#define PROTO_CHANGEMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64CA050)
#define PROTO_CHANGEMAILNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64CABC0)
#define PROTO_CHANGEMAILNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64CA7F0)
#define PROTO_CHANGEMAILNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64C9D70)
#define PROTO_CHANGEMAILNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64CA670)
#define PROTO_CHANGEMAILNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64CA820)
#define PROTO_CHANGEMAILNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64C9E60)

namespace Proto
{
	inline static constexpr unsigned int ChangeMailNotify_TypeDefinitionIndex = 29847;

	class ChangeMailNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MailData*>** StaticGet__repeated_mailList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MailData*>**)Il2CppClass::FromTypeDefinitionIndex(ChangeMailNotify_TypeDefinitionIndex)->GetStaticField(0x144A8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeMailNotify_TypeDefinitionIndex)->GetStaticField(0x144B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>* mailList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ChangeMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeMailNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ChangeMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChangeMailNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ChangeMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeMailNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ChangeMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeMailNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ChangeMailNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChangeMailNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ChangeMailNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeMailNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ChangeMailNotify* CreateInstance()
		{
			return ((::Proto::ChangeMailNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>* get_MailList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_GET_MAILLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::ChangeMailNotify* Clone()
		{
			return ((::Proto::ChangeMailNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEMAILNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
