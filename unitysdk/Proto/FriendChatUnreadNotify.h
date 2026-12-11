#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FRIENDCHATUNREADNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6DD20)
#define PROTO_FRIENDCHATUNREADNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A6E7B0)
#define PROTO_FRIENDCHATUNREADNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A6DE60)
#define PROTO_FRIENDCHATUNREADNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A6DD30)
#define PROTO_FRIENDCHATUNREADNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6E4F0)
#define PROTO_FRIENDCHATUNREADNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A6E050)
#define PROTO_FRIENDCHATUNREADNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A6DFF0)
#define PROTO_FRIENDCHATUNREADNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6DAD0)
#define PROTO_FRIENDCHATUNREADNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A6E4B0)
#define PROTO_FRIENDCHATUNREADNOTIFY_GET_UNREADLIST_OFFSET UNITYSDK_OFFSET(0x6A6DFB0)
#define PROTO_FRIENDCHATUNREADNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A6DBF0)
#define PROTO_FRIENDCHATUNREADNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6D960)
#define PROTO_FRIENDCHATUNREADNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A6DDC0)
#define PROTO_FRIENDCHATUNREADNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6E000)
#define PROTO_FRIENDCHATUNREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6DC60)
#define PROTO_FRIENDCHATUNREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6D8E0)
#define PROTO_FRIENDCHATUNREADNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6DA90)
#define PROTO_FRIENDCHATUNREADNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A6DE30)
#define PROTO_FRIENDCHATUNREADNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A6DFC0)
#define PROTO_FRIENDCHATUNREADNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6E680)
#define PROTO_FRIENDCHATUNREADNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A6D810)
#define PROTO_FRIENDCHATUNREADNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6D6D0)

namespace Proto
{
	inline static constexpr unsigned int FriendChatUnreadNotify_TypeDefinitionIndex = 33079;

	class FriendChatUnreadNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendChatUnreadNotify_TypeDefinitionIndex)->GetStaticField(0x18C48, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_unreadList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FriendChatUnreadNotify_TypeDefinitionIndex)->GetStaticField(0x18C50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* unreadList_; // 0x20

		::System::Void _ctor(::Proto::FriendChatUnreadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FriendChatUnreadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendChatUnreadNotify* Clone()
		{
			return ((::Proto::FriendChatUnreadNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_UnreadList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_GET_UNREADLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FriendChatUnreadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendChatUnreadNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendChatUnreadNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendChatUnreadNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::FriendChatUnreadNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::FriendChatUnreadNotify* CreateInstance()
		{
			return ((::Proto::FriendChatUnreadNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendChatUnreadNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendChatUnreadNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
