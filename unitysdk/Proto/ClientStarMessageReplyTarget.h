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

#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62FDE00)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62FE8A0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_CLEAR_OFFSET UNITYSDK_OFFSET(0x62FE810)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_CLONE_OFFSET UNITYSDK_OFFSET(0x62FE600)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62FEAF0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62FE170)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_EQUALS_OFFSET UNITYSDK_OFFSET(0x62FDF10)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62FE260)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_GUID_OFFSET UNITYSDK_OFFSET(0x62FEA70)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62FEBA0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_REPLYFROMUID_OFFSET UNITYSDK_OFFSET(0x62FE6D0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_REPLYID_OFFSET UNITYSDK_OFFSET(0x62FE690)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62FE6E0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62FDEE0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62FE060)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62FEA90)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62FDF90)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62FE380)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62FE220)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_SET_GUID_OFFSET UNITYSDK_OFFSET(0x62FEAE0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_SET_REPLYFROMUID_OFFSET UNITYSDK_OFFSET(0x62FEA80)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_SET_REPLYID_OFFSET UNITYSDK_OFFSET(0x62FEBE0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62FE6A0)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET_WRITETO_OFFSET UNITYSDK_OFFSET(0x62FE030)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET__CCTOR_OFFSET UNITYSDK_OFFSET(0x62FDE10)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62FDF70)
#define PROTO_CLIENTSTARMESSAGEREPLYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x62FDF20)

namespace Proto
{
	inline static constexpr unsigned int ClientStarMessageReplyTarget_TypeDefinitionIndex = 28906;

	class ClientStarMessageReplyTarget : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientStarMessageReplyTarget_TypeDefinitionIndex)->GetStaticField(0x12AC8, 2);
		}
		::System::UInt32 replyId_; // 0x20
		::System::UInt32 replyFromUid_; // 0x24
		::System::UInt64 guid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClientStarMessageReplyTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReplyTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ClientStarMessageReplyTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReplyTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ClientStarMessageReplyTarget* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientStarMessageReplyTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ClientStarMessageReplyTarget*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReplyTarget*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ClientStarMessageReplyTarget* Clone()
		{
			return ((::Proto::ClientStarMessageReplyTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ReplyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_REPLYID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ReplyFromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_REPLYFROMUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_GUID_OFFSET))(this);
		}

		::System::Void set_ReplyFromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_SET_REPLYFROMUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientStarMessageReplyTarget*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientStarMessageReplyTarget*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ClientStarMessageReplyTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReplyTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ClientStarMessageReplyTarget* CreateInstance()
		{
			return ((::Proto::ClientStarMessageReplyTarget*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_GET_PARSER_OFFSET))();
		}

		::System::Void set_ReplyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPLYTARGET_SET_REPLYID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
