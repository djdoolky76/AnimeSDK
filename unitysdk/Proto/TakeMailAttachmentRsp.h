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
namespace Proto { class TakeMailAttachmentReq; }
namespace System { class String; }

#define PROTO_TAKEMAILATTACHMENTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A53AE0)
#define PROTO_TAKEMAILATTACHMENTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A53C20)
#define PROTO_TAKEMAILATTACHMENTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A54020)
#define PROTO_TAKEMAILATTACHMENTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A53DD0)
#define PROTO_TAKEMAILATTACHMENTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A531C0)
#define PROTO_TAKEMAILATTACHMENTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A537A0)
#define PROTO_TAKEMAILATTACHMENTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A52D60)
#define PROTO_TAKEMAILATTACHMENTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A534B0)
#define PROTO_TAKEMAILATTACHMENTRSP_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x6A54340)
#define PROTO_TAKEMAILATTACHMENTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A52D70)
#define PROTO_TAKEMAILATTACHMENTRSP_GET_REQSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6A53A90)
#define PROTO_TAKEMAILATTACHMENTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6A53AA0)
#define PROTO_TAKEMAILATTACHMENTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A54220)
#define PROTO_TAKEMAILATTACHMENTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A54230)
#define PROTO_TAKEMAILATTACHMENTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A53AF0)
#define PROTO_TAKEMAILATTACHMENTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A53730)
#define PROTO_TAKEMAILATTACHMENTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A53350)
#define PROTO_TAKEMAILATTACHMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A535D0)
#define PROTO_TAKEMAILATTACHMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A52DC0)
#define PROTO_TAKEMAILATTACHMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A53470)
#define PROTO_TAKEMAILATTACHMENTRSP_SET_REQSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6A52DB0)
#define PROTO_TAKEMAILATTACHMENTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6A54350)
#define PROTO_TAKEMAILATTACHMENTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A54010)
#define PROTO_TAKEMAILATTACHMENTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A54310)
#define PROTO_TAKEMAILATTACHMENTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A53AB0)
#define PROTO_TAKEMAILATTACHMENTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A53090)
#define PROTO_TAKEMAILATTACHMENTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A53E60)
#define PROTO_TAKEMAILATTACHMENTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A533A0)

namespace Proto
{
	inline static constexpr unsigned int TakeMailAttachmentRsp_TypeDefinitionIndex = 33009;

	class TakeMailAttachmentRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeMailAttachmentRsp_TypeDefinitionIndex)->GetStaticField(0x18F80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MailItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MailItem*>**)Il2CppClass::FromTypeDefinitionIndex(TakeMailAttachmentRsp_TypeDefinitionIndex)->GetStaticField(0x18F88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailItem*>* itemList_; // 0x20
		::Proto::TakeMailAttachmentReq* req_; // 0x28
		::System::UInt32 reqSequenceId_; // 0x30
		::System::Int32 retcode_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakeMailAttachmentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeMailAttachmentRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TakeMailAttachmentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeMailAttachmentRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_ReqSequenceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_SET_REQSEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TakeMailAttachmentRsp* CreateInstance()
		{
			return ((::Proto::TakeMailAttachmentRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::TakeMailAttachmentRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeMailAttachmentRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ReqSequenceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_GET_REQSEQUENCEID_OFFSET))(this);
		}

		::Proto::TakeMailAttachmentReq* get_Req()
		{
			return ((::Proto::TakeMailAttachmentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeMailAttachmentRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeMailAttachmentRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TakeMailAttachmentRsp* Clone()
		{
			return ((::Proto::TakeMailAttachmentRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TakeMailAttachmentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeMailAttachmentRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TakeMailAttachmentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeMailAttachmentRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MailItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::TakeMailAttachmentReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeMailAttachmentReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
