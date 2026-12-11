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

#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8201AF0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82016E0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8201B80)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82019B0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8201C40)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8201900)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8201EB0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x82016D0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82015B0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_OTHERUID_OFFSET UNITYSDK_OFFSET(0x82017E0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8201F00)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8201C10)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8201410)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82017F0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8201A70)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8201B00)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8201D00)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8201EC0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_SET_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x8201C30)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_SET_OTHERUID_OFFSET UNITYSDK_OFFSET(0x8201CF0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8201A40)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8201AC0)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8201340)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8201590)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8201540)

namespace Proto
{
	inline static constexpr unsigned int FriendAddFriendshipNotify_TypeDefinitionIndex = 28284;

	class FriendAddFriendshipNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendAddFriendshipNotify_TypeDefinitionIndex)->GetStaticField(0x20618, 2);
		}
		::System::UInt32 addValue_; // 0x20
		::System::UInt32 otherUid_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendAddFriendshipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddFriendshipNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_AddValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_ADDVALUE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OtherUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_OTHERUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendAddFriendshipNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddFriendshipNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::FriendAddFriendshipNotify* Clone()
		{
			return ((::Proto::FriendAddFriendshipNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendAddFriendshipNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendAddFriendshipNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendAddFriendshipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddFriendshipNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::FriendAddFriendshipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddFriendshipNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AddValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_SET_ADDVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FriendAddFriendshipNotify* CreateInstance()
		{
			return ((::Proto::FriendAddFriendshipNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OtherUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_SET_OTHERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FriendAddFriendshipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendAddFriendshipNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
