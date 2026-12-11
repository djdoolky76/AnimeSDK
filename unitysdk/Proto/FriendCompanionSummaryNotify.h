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

#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FB6C70)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FB6FE0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FB6D60)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6FB6890)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FB6F00)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FB6CB0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB6FB0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FB6B00)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_FOOTSTEPVALUE_OFFSET UNITYSDK_OFFSET(0x6FB6FC0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6FB7130)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FB6A80)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FB72F0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FB6870)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FB6920)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FB6C20)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FB67C0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FB7140)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FB6AC0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_SET_FOOTSTEPVALUE_OFFSET UNITYSDK_OFFSET(0x6FB6E00)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6FB6FD0)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FB6840)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FB6C80)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FB6E10)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FB6A30)
#define PROTO_FRIENDCOMPANIONSUMMARYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6FB6EE0)

namespace Proto
{
	inline static constexpr unsigned int FriendCompanionSummaryNotify_TypeDefinitionIndex = 35179;

	class FriendCompanionSummaryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendCompanionSummaryNotify_TypeDefinitionIndex)->GetStaticField(0x174F0, 2);
		}
		::System::UInt64 leaderGuid_; // 0x20
		::System::UInt32 footStepValue_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendCompanionSummaryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCompanionSummaryNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FriendCompanionSummaryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCompanionSummaryNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendCompanionSummaryNotify* Clone()
		{
			return ((::Proto::FriendCompanionSummaryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendCompanionSummaryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendCompanionSummaryNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FriendCompanionSummaryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCompanionSummaryNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::FriendCompanionSummaryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendCompanionSummaryNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_FootStepValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_SET_FOOTSTEPVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FriendCompanionSummaryNotify* CreateInstance()
		{
			return ((::Proto::FriendCompanionSummaryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FriendCompanionSummaryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendCompanionSummaryNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FootStepValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_FOOTSTEPVALUE_OFFSET))(this);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCOMPANIONSUMMARYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
