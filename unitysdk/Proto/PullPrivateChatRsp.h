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
namespace Proto { class ChatUnit; }
namespace Proto { class PrivateChatGiftRecord; }
namespace Proto { class PullPrivateChatReq; }
namespace System { class String; }

#define PROTO_PULLPRIVATECHATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6717BF0)
#define PROTO_PULLPRIVATECHATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67174F0)
#define PROTO_PULLPRIVATECHATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6717F60)
#define PROTO_PULLPRIVATECHATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6717730)
#define PROTO_PULLPRIVATECHATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6717970)
#define PROTO_PULLPRIVATECHATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6718340)
#define PROTO_PULLPRIVATECHATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6717BE0)
#define PROTO_PULLPRIVATECHATRSP_GET_CHATLIST_OFFSET UNITYSDK_OFFSET(0x6717D50)
#define PROTO_PULLPRIVATECHATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6718890)
#define PROTO_PULLPRIVATECHATRSP_GET_GIFTRECORDS_OFFSET UNITYSDK_OFFSET(0x6717F50)
#define PROTO_PULLPRIVATECHATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6717F10)
#define PROTO_PULLPRIVATECHATRSP_GET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6717C00)
#define PROTO_PULLPRIVATECHATRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6718200)
#define PROTO_PULLPRIVATECHATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6718850)
#define PROTO_PULLPRIVATECHATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6718210)
#define PROTO_PULLPRIVATECHATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6717C10)
#define PROTO_PULLPRIVATECHATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67177C0)
#define PROTO_PULLPRIVATECHATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6717A10)
#define PROTO_PULLPRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67189B0)
#define PROTO_PULLPRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6718B90)
#define PROTO_PULLPRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6718E90)
#define PROTO_PULLPRIVATECHATRSP_SET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6717BD0)
#define PROTO_PULLPRIVATECHATRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6717D40)
#define PROTO_PULLPRIVATECHATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6717960)
#define PROTO_PULLPRIVATECHATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6718860)
#define PROTO_PULLPRIVATECHATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6718B60)
#define PROTO_PULLPRIVATECHATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6717D60)
#define PROTO_PULLPRIVATECHATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6717830)
#define PROTO_PULLPRIVATECHATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6717A60)

namespace Proto
{
	inline static constexpr unsigned int PullPrivateChatRsp_TypeDefinitionIndex = 31259;

	class PullPrivateChatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ChatUnit*>** StaticGet__repeated_chatList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ChatUnit*>**)Il2CppClass::FromTypeDefinitionIndex(PullPrivateChatRsp_TypeDefinitionIndex)->GetStaticField(0x16738, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrivateChatGiftRecord*>** StaticGet__repeated_giftRecords_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrivateChatGiftRecord*>**)Il2CppClass::FromTypeDefinitionIndex(PullPrivateChatRsp_TypeDefinitionIndex)->GetStaticField(0x16740, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PullPrivateChatRsp_TypeDefinitionIndex)->GetStaticField(0x16748, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrivateChatGiftRecord*>* giftRecords_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatUnit*>* chatList_; // 0x28
		::Proto::PullPrivateChatReq* req_; // 0x30
		::System::Int32 retcode_; // 0x38
		::System::Byte _padding0[0x4];
		::System::Int64 readSequence_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PullPrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PullPrivateChatRsp* Clone()
		{
			return ((::Proto::PullPrivateChatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PullPrivateChatRsp* CreateInstance()
		{
			return ((::Proto::PullPrivateChatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ReadSequence(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_SET_READSEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PullPrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PullPrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_ReadSequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_GET_READSEQUENCE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PullPrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::PullPrivateChatReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatUnit*>* get_ChatList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChatUnit*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_GET_CHATLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrivateChatGiftRecord*>* get_GiftRecords()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrivateChatGiftRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_GET_GIFTRECORDS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PullPrivateChatReq* get_Req()
		{
			return ((::Proto::PullPrivateChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PullPrivateChatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PullPrivateChatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PullPrivateChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PullPrivateChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatRsp*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
