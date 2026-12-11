#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialGiftInfo; }
namespace System { class String; }

#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81BB450)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81BB3E0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81BB1E0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81BB8F0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81BB010)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81BB720)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81BB1D0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81BB460)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81BB0C0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_GET_SOCIALGIFT_OFFSET UNITYSDK_OFFSET(0x81BBA90)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81BB580)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81BAEC0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81BB6B0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81BAE70)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81BBAB0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81BB310)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81BBA50)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_SET_SOCIALGIFT_OFFSET UNITYSDK_OFFSET(0x81BBAA0)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81BAE40)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81BB420)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81BB100)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81BB980)
#define PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81BAFF0)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftReceivedPushNotify_TypeDefinitionIndex = 28108;

	class SocialGiftReceivedPushNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftReceivedPushNotify_TypeDefinitionIndex)->GetStaticField(0x1E4C8, 2);
		}
		::Proto::SocialGiftInfo* socialGift_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SocialGiftReceivedPushNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReceivedPushNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftReceivedPushNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftReceivedPushNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SocialGiftReceivedPushNotify* CreateInstance()
		{
			return ((::Proto::SocialGiftReceivedPushNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SocialGiftReceivedPushNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftReceivedPushNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SocialGiftReceivedPushNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReceivedPushNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SocialGiftReceivedPushNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReceivedPushNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SocialGiftReceivedPushNotify* Clone()
		{
			return ((::Proto::SocialGiftReceivedPushNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftReceivedPushNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReceivedPushNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SocialGiftInfo* get_SocialGift()
		{
			return ((::Proto::SocialGiftInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_GET_SOCIALGIFT_OFFSET))(this);
		}

		::System::Void set_SocialGift(::Proto::SocialGiftInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_SET_SOCIALGIFT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRECEIVEDPUSHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
