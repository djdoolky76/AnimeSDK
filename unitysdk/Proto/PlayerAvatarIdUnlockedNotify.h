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
namespace System { class String; }

#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64B63E0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64B6310)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64B65B0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64B65E0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B6010)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64B6230)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64B67F0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_GET_AVATARIDLIST_OFFSET UNITYSDK_OFFSET(0x64B63F0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B6490)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64B6400)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64B66C0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B6430)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64B61A0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B60E0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B6270)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64B6360)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B6460)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64B68C0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64B63B0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B6800)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64B6630)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64B6130)

namespace Proto
{
	inline static constexpr unsigned int PlayerAvatarIdUnlockedNotify_TypeDefinitionIndex = 29793;

	class PlayerAvatarIdUnlockedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_avatarIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerAvatarIdUnlockedNotify_TypeDefinitionIndex)->GetStaticField(0x14808, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAvatarIdUnlockedNotify_TypeDefinitionIndex)->GetStaticField(0x14810, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* avatarIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerAvatarIdUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerAvatarIdUnlockedNotify* CreateInstance()
		{
			return ((::Proto::PlayerAvatarIdUnlockedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerAvatarIdUnlockedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdUnlockedNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AvatarIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_GET_AVATARIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerAvatarIdUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAvatarIdUnlockedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAvatarIdUnlockedNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerAvatarIdUnlockedNotify* Clone()
		{
			return ((::Proto::PlayerAvatarIdUnlockedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAvatarIdUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerAvatarIdUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAvatarIdUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
