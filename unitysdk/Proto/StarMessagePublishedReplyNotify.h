#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarMessagePublishedReplyNotify_Types_Reason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageReplyData; }
namespace System { class String; }

#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82BFDC0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82BF8A0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82C0020)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82C01B0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82BF6C0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82BFBD0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82BF6B0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x82BFE20)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82BFA40)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x82C0160)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82BFDE0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x82BFDD0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82C0440)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C0340)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82BFB60)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82BF770)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C0570)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82BFE30)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C0650)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x82BFDB0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x82C01A0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x82BFDA0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82C0240)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82C0170)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C0270)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82BF7C0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82BF7E0)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishedReplyNotify_TypeDefinitionIndex = 28679;

	class StarMessagePublishedReplyNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePublishedReplyNotify_TypeDefinitionIndex)->GetStaticField(0x1E190, 2);
		}
		::Proto::StarMessageReplyData* data_; // 0x20
		::Proto::StarMessagePublishedReplyNotify_Types_Reason reason_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x30

		::System::Void _ctor(::Proto::StarMessagePublishedReplyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedReplyNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarMessagePublishedReplyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessagePublishedReplyNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarMessagePublishedReplyNotify* CreateInstance()
		{
			return ((::Proto::StarMessagePublishedReplyNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessagePublishedReplyNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessagePublishedReplyNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessagePublishedReplyNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedReplyNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Reason(::Proto::StarMessagePublishedReplyNotify_Types_Reason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedReplyNotify_Types_Reason))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Data(::Proto::StarMessageReplyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarMessagePublishedReplyNotify_Types_Reason get_Reason()
		{
			return ((::Proto::StarMessagePublishedReplyNotify_Types_Reason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_REASON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::StarMessageReplyData* get_Data()
		{
			return ((::Proto::StarMessageReplyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessagePublishedReplyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedReplyNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_GET_GUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StarMessagePublishedReplyNotify* Clone()
		{
			return ((::Proto::StarMessagePublishedReplyNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarMessagePublishedReplyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedReplyNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
