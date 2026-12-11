#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ESecretSantaGiftSlot.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Item; }
namespace System { class String; }

#define PROTO_SECRETSANTAGIFTCARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71D8EC0)
#define PROTO_SECRETSANTAGIFTCARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71D9DB0)
#define PROTO_SECRETSANTAGIFTCARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x71D9530)
#define PROTO_SECRETSANTAGIFTCARD_CLONE_OFFSET UNITYSDK_OFFSET(0x71DA1B0)
#define PROTO_SECRETSANTAGIFTCARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DA3D0)
#define PROTO_SECRETSANTAGIFTCARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71D9330)
#define PROTO_SECRETSANTAGIFTCARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x71D9780)
#define PROTO_SECRETSANTAGIFTCARD_GET_CANTAKE_OFFSET UNITYSDK_OFFSET(0x71D91D0)
#define PROTO_SECRETSANTAGIFTCARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D9220)
#define PROTO_SECRETSANTAGIFTCARD_GET_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x71DA3B0)
#define PROTO_SECRETSANTAGIFTCARD_GET_ISBOT_OFFSET UNITYSDK_OFFSET(0x71D9FD0)
#define PROTO_SECRETSANTAGIFTCARD_GET_ISREPORTED_OFFSET UNITYSDK_OFFSET(0x71DA390)
#define PROTO_SECRETSANTAGIFTCARD_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x71DA3C0)
#define PROTO_SECRETSANTAGIFTCARD_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x71D8E80)
#define PROTO_SECRETSANTAGIFTCARD_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x71DA490)
#define PROTO_SECRETSANTAGIFTCARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71D9710)
#define PROTO_SECRETSANTAGIFTCARD_GET_SENDERNICKNAME_OFFSET UNITYSDK_OFFSET(0x71DA4B0)
#define PROTO_SECRETSANTAGIFTCARD_GET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x71D96F0)
#define PROTO_SECRETSANTAGIFTCARD_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x71D9700)
#define PROTO_SECRETSANTAGIFTCARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71DA0D0)
#define PROTO_SECRETSANTAGIFTCARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D8D20)
#define PROTO_SECRETSANTAGIFTCARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71DA240)
#define PROTO_SECRETSANTAGIFTCARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D96A0)
#define PROTO_SECRETSANTAGIFTCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D8ED0)
#define PROTO_SECRETSANTAGIFTCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71D97A0)
#define PROTO_SECRETSANTAGIFTCARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D91E0)
#define PROTO_SECRETSANTAGIFTCARD_SET_CANTAKE_OFFSET UNITYSDK_OFFSET(0x71D9690)
#define PROTO_SECRETSANTAGIFTCARD_SET_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x71D9790)
#define PROTO_SECRETSANTAGIFTCARD_SET_ISBOT_OFFSET UNITYSDK_OFFSET(0x71D9680)
#define PROTO_SECRETSANTAGIFTCARD_SET_ISREPORTED_OFFSET UNITYSDK_OFFSET(0x71D9FC0)
#define PROTO_SECRETSANTAGIFTCARD_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x71DA3A0)
#define PROTO_SECRETSANTAGIFTCARD_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x71D9FE0)
#define PROTO_SECRETSANTAGIFTCARD_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x71D9130)
#define PROTO_SECRETSANTAGIFTCARD_SET_SENDERNICKNAME_OFFSET UNITYSDK_OFFSET(0x71D9180)
#define PROTO_SECRETSANTAGIFTCARD_SET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x71DA0C0)
#define PROTO_SECRETSANTAGIFTCARD_SET_SLOT_OFFSET UNITYSDK_OFFSET(0x71DA4A0)
#define PROTO_SECRETSANTAGIFTCARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71D8E50)
#define PROTO_SECRETSANTAGIFTCARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x71D8E90)
#define PROTO_SECRETSANTAGIFTCARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D9FF0)
#define PROTO_SECRETSANTAGIFTCARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71DA2B0)
#define PROTO_SECRETSANTAGIFTCARD__CTOR_OFFSET UNITYSDK_OFFSET(0x71D9750)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaGiftCard_TypeDefinitionIndex = 36441;

	class SecretSantaGiftCard : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaGiftCard_TypeDefinitionIndex)->GetStaticField(0x14058, 2);
		}
		::System::String* senderNickname_; // 0x20
		::Proto::Item* item_; // 0x28
		::System::String* message_; // 0x30
		::System::Boolean isBot_; // 0x38
		::System::Boolean isReported_; // 0x39
		::System::Boolean isAnonymous_; // 0x3A
		::System::Boolean isTaken_; // 0x3B
		::System::Boolean canTake_; // 0x3C
		::System::Byte _padding0[0x3];
		::Proto::ESecretSantaGiftSlot slot_; // 0x40
		::System::UInt32 senderUid_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SecretSantaGiftCard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGiftCard*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_TOSTRING_OFFSET))(this);
		}

		::Proto::Item* get_Item()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_ITEM_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_CanTake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_CANTAKE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaGiftCard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGiftCard*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SenderNickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_SENDERNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsBot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_ISBOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CanTake(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_CANTAKE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaGiftCard*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaGiftCard*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_SenderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_SENDERUID_OFFSET))(this);
		}

		::Proto::ESecretSantaGiftSlot get_Slot()
		{
			return ((::Proto::ESecretSantaGiftSlot(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_SLOT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SecretSantaGiftCard* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaGiftCard*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsAnonymous(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_ISANONYMOUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsReported(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_ISREPORTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsBot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_ISBOT_OFFSET))(this);
		}

		::System::Void set_Item(::Proto::Item* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SenderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_SENDERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SecretSantaGiftCard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGiftCard*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SecretSantaGiftCard* Clone()
		{
			return ((::Proto::SecretSantaGiftCard*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsReported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_ISREPORTED_OFFSET))(this);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsAnonymous()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_ISANONYMOUS_OFFSET))(this);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_ISTAKEN_OFFSET))(this);
		}

		static ::Proto::SecretSantaGiftCard* CreateInstance()
		{
			return ((::Proto::SecretSantaGiftCard*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_MESSAGE_OFFSET))(this);
		}

		::System::Void set_Slot(::Proto::ESecretSantaGiftSlot E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ESecretSantaGiftSlot))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_SET_SLOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SenderNickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_GET_SENDERNICKNAME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SecretSantaGiftCard*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGiftCard*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGIFTCARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
