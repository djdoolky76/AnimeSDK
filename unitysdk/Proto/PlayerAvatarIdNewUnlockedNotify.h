#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/UnlockSourceType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71974C0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7197BD0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71976B0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7197740)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7197AD0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7197600)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7197FA0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7197FB0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71979B0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71974D0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x7197FC0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7197E70)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7197940)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71977D0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7197B80)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7197410)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7197D00)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7197970)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7197930)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x7197960)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7197FD0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7197490)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7197510)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71978E0)
#define PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71975E0)

namespace Proto
{
	inline static constexpr unsigned int PlayerAvatarIdNewUnlockedNotify_TypeDefinitionIndex = 36281;

	class PlayerAvatarIdNewUnlockedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAvatarIdNewUnlockedNotify_TypeDefinitionIndex)->GetStaticField(0x19E28, 2);
		}
		::Proto::UnlockSourceType sourceType_; // 0x20
		::System::UInt32 avatarId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerAvatarIdNewUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdNewUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAvatarIdNewUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdNewUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerAvatarIdNewUnlockedNotify* Clone()
		{
			return ((::Proto::PlayerAvatarIdNewUnlockedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PlayerAvatarIdNewUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdNewUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SourceType(::Proto::UnlockSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSourceType))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PlayerAvatarIdNewUnlockedNotify* CreateInstance()
		{
			return ((::Proto::PlayerAvatarIdNewUnlockedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAvatarIdNewUnlockedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAvatarIdNewUnlockedNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerAvatarIdNewUnlockedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAvatarIdNewUnlockedNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_AVATARID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerAvatarIdNewUnlockedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAvatarIdNewUnlockedNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UnlockSourceType get_SourceType()
		{
			return ((::Proto::UnlockSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDNEWUNLOCKEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
