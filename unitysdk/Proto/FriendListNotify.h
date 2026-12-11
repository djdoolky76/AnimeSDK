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
namespace Proto { class SocialFriendInfo; }
namespace System { class String; }

#define PROTO_FRIENDLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66F9610)
#define PROTO_FRIENDLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66F9A50)
#define PROTO_FRIENDLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66F8FE0)
#define PROTO_FRIENDLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66F9150)
#define PROTO_FRIENDLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F8D10)
#define PROTO_FRIENDLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66F93A0)
#define PROTO_FRIENDLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F8CD0)
#define PROTO_FRIENDLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F9650)
#define PROTO_FRIENDLISTNOTIFY_GET_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0x66F9A10)
#define PROTO_FRIENDLISTNOTIFY_GET_FRIENDUIDLIST_OFFSET UNITYSDK_OFFSET(0x66F9860)
#define PROTO_FRIENDLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66F9A20)
#define PROTO_FRIENDLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66F9870)
#define PROTO_FRIENDLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F8BA0)
#define PROTO_FRIENDLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66F91C0)
#define PROTO_FRIENDLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F8EA0)
#define PROTO_FRIENDLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F9770)
#define PROTO_FRIENDLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66F9AE0)
#define PROTO_FRIENDLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F9620)
#define PROTO_FRIENDLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66F8CE0)
#define PROTO_FRIENDLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66F95E0)
#define PROTO_FRIENDLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66F98F0)
#define PROTO_FRIENDLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66F8EF0)
#define PROTO_FRIENDLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66F9230)

namespace Proto
{
	inline static constexpr unsigned int FriendListNotify_TypeDefinitionIndex = 31188;

	class FriendListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendListNotify_TypeDefinitionIndex)->GetStaticField(0x16600, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_friendUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FriendListNotify_TypeDefinitionIndex)->GetStaticField(0x16608, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialFriendInfo*>** StaticGet__repeated_friendList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialFriendInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FriendListNotify_TypeDefinitionIndex)->GetStaticField(0x16610, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* friendUidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendInfo*>* friendList_; // 0x28

		::System::Void _ctor(::Proto::FriendListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::FriendListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::FriendListNotify* CreateInstance()
		{
			return ((::Proto::FriendListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FriendListNotify* Clone()
		{
			return ((::Proto::FriendListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FriendUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_GET_FRIENDUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FriendListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendInfo*>* get_FriendList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_GET_FRIENDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendListNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendListNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
