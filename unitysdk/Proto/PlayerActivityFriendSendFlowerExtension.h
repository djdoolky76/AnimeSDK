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

#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6926040)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6926830)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6926410)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x69264A0)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6926970)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6926650)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6926300)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6926180)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69261D0)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_ISNEEDFRIEND_OFFSET UNITYSDK_OFFSET(0x6926400)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_ISNEEDPASSERBY_OFFSET UNITYSDK_OFFSET(0x6926030)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6926930)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69268D0)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6926050)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6926530)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69263B0)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6926310)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6925E40)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6926190)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6926820)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_SET_ISNEEDFRIEND_OFFSET UNITYSDK_OFFSET(0x69267E0)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_SET_ISNEEDPASSERBY_OFFSET UNITYSDK_OFFSET(0x6926640)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69267F0)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6926900)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6926710)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69262E0)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x6926290)

namespace Proto
{
	inline static constexpr unsigned int PlayerActivityFriendSendFlowerExtension_TypeDefinitionIndex = 32201;

	class PlayerActivityFriendSendFlowerExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerActivityFriendSendFlowerExtension_TypeDefinitionIndex)->GetStaticField(0x11910, 2);
		}
		::System::Boolean isNeedPasserby_; // 0x20
		::System::Boolean isNeedFriend_; // 0x21
		::System::Byte _padding0[0x2];
		::System::UInt32 activityId_; // 0x24

		::System::Void _ctor(::Proto::PlayerActivityFriendSendFlowerExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendSendFlowerExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsNeedPasserby()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_ISNEEDPASSERBY_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_ACTIVITYID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerActivityFriendSendFlowerExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerActivityFriendSendFlowerExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerActivityFriendSendFlowerExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerActivityFriendSendFlowerExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsNeedFriend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_ISNEEDFRIEND_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PlayerActivityFriendSendFlowerExtension* Clone()
		{
			return ((::Proto::PlayerActivityFriendSendFlowerExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void set_IsNeedPasserby(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_SET_ISNEEDPASSERBY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerActivityFriendSendFlowerExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendSendFlowerExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerActivityFriendSendFlowerExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendSendFlowerExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsNeedFriend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_SET_ISNEEDFRIEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerActivityFriendSendFlowerExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendSendFlowerExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlayerActivityFriendSendFlowerExtension* CreateInstance()
		{
			return ((::Proto::PlayerActivityFriendSendFlowerExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION_CREATEINSTANCE_OFFSET))();
		}
	};
}
