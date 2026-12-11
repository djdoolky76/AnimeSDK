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
namespace Proto { class MailItem; }
namespace System { class String; }

#define PROTO_MAILATTACHMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x746DFC0)
#define PROTO_MAILATTACHMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x746DF00)
#define PROTO_MAILATTACHMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x746E600)
#define PROTO_MAILATTACHMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x746E9B0)
#define PROTO_MAILATTACHMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x746EC90)
#define PROTO_MAILATTACHMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x746E380)
#define PROTO_MAILATTACHMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x746DF80)
#define PROTO_MAILATTACHMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746DFD0)
#define PROTO_MAILATTACHMENT_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x746EB40)
#define PROTO_MAILATTACHMENT_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x746EE20)
#define PROTO_MAILATTACHMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x746E760)
#define PROTO_MAILATTACHMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x746E7A0)
#define PROTO_MAILATTACHMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x746E0F0)
#define PROTO_MAILATTACHMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x746EA40)
#define PROTO_MAILATTACHMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x746EAB0)
#define PROTO_MAILATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x746E8D0)
#define PROTO_MAILATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x746EB90)
#define PROTO_MAILATTACHMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746EB50)
#define PROTO_MAILATTACHMENT_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x746EB30)
#define PROTO_MAILATTACHMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x746EB00)
#define PROTO_MAILATTACHMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x746DF90)
#define PROTO_MAILATTACHMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x746EE30)
#define PROTO_MAILATTACHMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x746E2B0)
#define PROTO_MAILATTACHMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x746E170)

namespace Proto
{
	inline static constexpr unsigned int MailAttachment_TypeDefinitionIndex = 37535;

	class MailAttachment : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MailAttachment_TypeDefinitionIndex)->GetStaticField(0x1BBF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MailItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MailItem*>**)Il2CppClass::FromTypeDefinitionIndex(MailAttachment_TypeDefinitionIndex)->GetStaticField(0x1BC00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailItem*>* itemList_; // 0x20
		::System::Boolean isTaken_; // 0x28

		::System::Void _ctor(::Proto::MailAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailAttachment*))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MailAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MailAttachment*))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MailAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailAttachment*))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MailAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailAttachment*))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::MailAttachment* Clone()
		{
			return ((::Proto::MailAttachment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MailAttachment*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MailAttachment*&))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MailAttachment*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MailAttachment*&))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_GET_ISTAKEN_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MailAttachment* CreateInstance()
		{
			return ((::Proto::MailAttachment*(*)())((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAILATTACHMENT_GET_ITEMLIST_OFFSET))(this);
		}
	};
}
