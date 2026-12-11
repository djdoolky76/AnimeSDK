#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialFriendInfo; }
namespace System { class String; }

#define PROTO_FRIENDCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x736A430)
#define PROTO_FRIENDCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x736A810)
#define PROTO_FRIENDCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x736A2F0)
#define PROTO_FRIENDCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x736A040)
#define PROTO_FRIENDCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7369EE0)
#define PROTO_FRIENDCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x736A600)
#define PROTO_FRIENDCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x736A7C0)
#define PROTO_FRIENDCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x736A7B0)
#define PROTO_FRIENDCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736A1D0)
#define PROTO_FRIENDCHANGENOTIFY_GET_FRIENDINFO_OFFSET UNITYSDK_OFFSET(0x736A5F0)
#define PROTO_FRIENDCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x736A7D0)
#define PROTO_FRIENDCHANGENOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x736A990)
#define PROTO_FRIENDCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x736A440)
#define PROTO_FRIENDCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73699C0)
#define PROTO_FRIENDCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x736A0D0)
#define PROTO_FRIENDCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7369F90)
#define PROTO_FRIENDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7369AB0)
#define PROTO_FRIENDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7369CF0)
#define PROTO_FRIENDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736A570)
#define PROTO_FRIENDCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x736A030)
#define PROTO_FRIENDCHANGENOTIFY_SET_FRIENDINFO_OFFSET UNITYSDK_OFFSET(0x736A5B0)
#define PROTO_FRIENDCHANGENOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x736A9A0)
#define PROTO_FRIENDCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x736A000)
#define PROTO_FRIENDCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x736A5C0)
#define PROTO_FRIENDCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7369C20)
#define PROTO_FRIENDCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x736A140)
#define PROTO_FRIENDCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7369FE0)

namespace Proto
{
	inline static constexpr unsigned int FriendChangeNotify_TypeDefinitionIndex = 27305;

	class FriendChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1DCA8, 2);
		}
		::Proto::SocialFriendInfo* friendInfo_; // 0x20
		::Proto::FriendChangeType changeType_; // 0x28
		::System::UInt32 uid_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FriendChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FriendChangeNotify* CreateInstance()
		{
			return ((::Proto::FriendChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ChangeType(::Proto::FriendChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChangeType))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendChangeNotify* Clone()
		{
			return ((::Proto::FriendChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FriendChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FriendInfo(::Proto::SocialFriendInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendInfo*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_SET_FRIENDINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialFriendInfo* get_FriendInfo()
		{
			return ((::Proto::SocialFriendInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_GET_FRIENDINFO_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::FriendChangeType get_ChangeType()
		{
			return ((::Proto::FriendChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FriendChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_GET_UID_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHANGENOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
