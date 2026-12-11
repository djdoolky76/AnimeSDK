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

#define PROTO_ENTITYFRIENDSOUVENIRINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F832A0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F835B0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F82FE0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6F7AB00)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F73880)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F82F10)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F83650)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_GET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6F83360)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F830B0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_GET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6F82D60)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F82EE0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_GET_SENDERNAME_OFFSET UNITYSDK_OFFSET(0x6F83370)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F73900)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F82A30)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F82D70)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F832B0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F82BB0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F83380)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F83330)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_SET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6F832F0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_SET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6F82D10)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_SET_SENDERNAME_OFFSET UNITYSDK_OFFSET(0x6F82B60)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F83300)
#define PROTO_ENTITYFRIENDSOUVENIRINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F83270)
#define PROTO_ENTITYFRIENDSOUVENIRINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F831D0)
#define PROTO_ENTITYFRIENDSOUVENIRINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F83080)
#define PROTO_ENTITYFRIENDSOUVENIRINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6F82E70)

namespace Proto
{
	inline static constexpr unsigned int EntityFriendSouvenirInfo_TypeDefinitionIndex = 35063;

	class EntityFriendSouvenirInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityFriendSouvenirInfo_TypeDefinitionIndex)->GetStaticField(0x1A230, 2);
		}
		::System::String* senderName_; // 0x20
		::System::String* letterText_; // 0x28
		::System::Int64 applyTimestamp_; // 0x30

		::System::Void _ctor(::Proto::EntityFriendSouvenirInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFriendSouvenirInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SenderName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_SET_SENDERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntityFriendSouvenirInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFriendSouvenirInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_LetterText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_GET_LETTERTEXT_OFFSET))(this);
		}

		::Proto::EntityFriendSouvenirInfo* Clone()
		{
			return ((::Proto::EntityFriendSouvenirInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityFriendSouvenirInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFriendSouvenirInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EntityFriendSouvenirInfo* CreateInstance()
		{
			return ((::Proto::EntityFriendSouvenirInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityFriendSouvenirInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityFriendSouvenirInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ApplyTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_SET_APPLYTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_ApplyTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_GET_APPLYTIMESTAMP_OFFSET))(this);
		}

		::System::String* get_SenderName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_GET_SENDERNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LetterText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_SET_LETTERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::EntityFriendSouvenirInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFriendSouvenirInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::EntityFriendSouvenirInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityFriendSouvenirInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFRIENDSOUVENIRINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
