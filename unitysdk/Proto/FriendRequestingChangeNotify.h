#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendRequestingChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D99E70)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D993E0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D99A70)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D99C40)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D997E0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D996F0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D99C20)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6D99C30)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D99950)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D99B90)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x6D99900)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D99FB0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D99E80)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D995E0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D99890)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D99B10)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D99CD0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D99910)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6D997D0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x6D99B00)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D997A0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D99E40)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D99510)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D998E0)
#define PROTO_FRIENDREQUESTINGCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D99BD0)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestingChangeNotify_TypeDefinitionIndex = 26881;

	class FriendRequestingChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestingChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1B080, 2);
		}
		::Proto::FriendRequestingChangeType changeType_; // 0x20
		::System::UInt32 uid_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendRequestingChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ChangeType(::Proto::FriendRequestingChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingChangeType))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FriendRequestingChangeNotify* CreateInstance()
		{
			return ((::Proto::FriendRequestingChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRequestingChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRequestingChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_UID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FriendRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendRequestingChangeType get_ChangeType()
		{
			return ((::Proto::FriendRequestingChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::Proto::FriendRequestingChangeNotify* Clone()
		{
			return ((::Proto::FriendRequestingChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::FriendRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
