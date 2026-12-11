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
namespace Proto { class FriendRequestEntry; }
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_FRIENDREQUESTLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6615DE0)
#define PROTO_FRIENDREQUESTLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66160A0)
#define PROTO_FRIENDREQUESTLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6616360)
#define PROTO_FRIENDREQUESTLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6616C10)
#define PROTO_FRIENDREQUESTLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6616E70)
#define PROTO_FRIENDREQUESTLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6616530)
#define PROTO_FRIENDREQUESTLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66169A0)
#define PROTO_FRIENDREQUESTLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6615E40)
#define PROTO_FRIENDREQUESTLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6615E00)
#define PROTO_FRIENDREQUESTLISTNOTIFY_GET_PLAYERLIST_OFFSET UNITYSDK_OFFSET(0x6616180)
#define PROTO_FRIENDREQUESTLISTNOTIFY_GET_REQUESTLIST_OFFSET UNITYSDK_OFFSET(0x6615DF0)
#define PROTO_FRIENDREQUESTLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66169B0)
#define PROTO_FRIENDREQUESTLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6616190)
#define PROTO_FRIENDREQUESTLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6616930)
#define PROTO_FRIENDREQUESTLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6616130)
#define PROTO_FRIENDREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6616260)
#define PROTO_FRIENDREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6615D10)
#define PROTO_FRIENDREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6617070)
#define PROTO_FRIENDREQUESTLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6616230)
#define PROTO_FRIENDREQUESTLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6615DB0)
#define PROTO_FRIENDREQUESTLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6616AE0)
#define PROTO_FRIENDREQUESTLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6616CA0)
#define PROTO_FRIENDREQUESTLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6615F60)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestListNotify_TypeDefinitionIndex = 30705;

	class FriendRequestListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FriendRequestEntry*>** StaticGet__repeated_requestList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FriendRequestEntry*>**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestListNotify_TypeDefinitionIndex)->GetStaticField(0x159F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerInfo*>** StaticGet__repeated_playerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestListNotify_TypeDefinitionIndex)->GetStaticField(0x15A00, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestListNotify_TypeDefinitionIndex)->GetStaticField(0x15A08, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendRequestEntry*>* requestList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>* playerList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FriendRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendRequestEntry*>* get_RequestList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendRequestEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_GET_REQUESTLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRequestListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRequestListNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>* get_PlayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_GET_PLAYERLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FriendRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FriendRequestListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestListNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::FriendRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FriendRequestListNotify* Clone()
		{
			return ((::Proto::FriendRequestListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::FriendRequestListNotify* CreateInstance()
		{
			return ((::Proto::FriendRequestListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
