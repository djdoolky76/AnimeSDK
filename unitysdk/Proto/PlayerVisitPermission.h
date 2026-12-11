#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SocialVisitAskType.h"
#include "unitysdk/Proto/SocialVisitPermissionType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERVISITPERMISSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8242620)
#define PROTO_PLAYERVISITPERMISSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8242C00)
#define PROTO_PLAYERVISITPERMISSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x82429C0)
#define PROTO_PLAYERVISITPERMISSION_CLONE_OFFSET UNITYSDK_OFFSET(0x82423D0)
#define PROTO_PLAYERVISITPERMISSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8242630)
#define PROTO_PLAYERVISITPERMISSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8242910)
#define PROTO_PLAYERVISITPERMISSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8242700)
#define PROTO_PLAYERVISITPERMISSION_GET_ASKTYPE_OFFSET UNITYSDK_OFFSET(0x8242ED0)
#define PROTO_PLAYERVISITPERMISSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82427E0)
#define PROTO_PLAYERVISITPERMISSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8242EE0)
#define PROTO_PLAYERVISITPERMISSION_GET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x8242EC0)
#define PROTO_PLAYERVISITPERMISSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8242F10)
#define PROTO_PLAYERVISITPERMISSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8242D60)
#define PROTO_PLAYERVISITPERMISSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82424B0)
#define PROTO_PLAYERVISITPERMISSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82426A0)
#define PROTO_PLAYERVISITPERMISSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8242A50)
#define PROTO_PLAYERVISITPERMISSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8242AD0)
#define PROTO_PLAYERVISITPERMISSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82427B0)
#define PROTO_PLAYERVISITPERMISSION_SET_ASKTYPE_OFFSET UNITYSDK_OFFSET(0x8242900)
#define PROTO_PLAYERVISITPERMISSION_SET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x8242BF0)
#define PROTO_PLAYERVISITPERMISSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8242E90)
#define PROTO_PLAYERVISITPERMISSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x82425F0)
#define PROTO_PLAYERVISITPERMISSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8242710)
#define PROTO_PLAYERVISITPERMISSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82426E0)
#define PROTO_PLAYERVISITPERMISSION__CTOR_OFFSET UNITYSDK_OFFSET(0x82425A0)

namespace Proto
{
	inline static constexpr unsigned int PlayerVisitPermission_TypeDefinitionIndex = 28424;

	class PlayerVisitPermission : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitPermission_TypeDefinitionIndex)->GetStaticField(0x206D0, 2);
		}
		::Proto::SocialVisitAskType askType_; // 0x20
		::Proto::SocialVisitPermissionType permissionType_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerVisitPermission* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitPermission*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION__CTOR_1_OFFSET))(this);
		}

		::Proto::PlayerVisitPermission* Clone()
		{
			return ((::Proto::PlayerVisitPermission*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerVisitPermission* CreateInstance()
		{
			return ((::Proto::PlayerVisitPermission*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerVisitPermission* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerVisitPermission*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AskType(::Proto::SocialVisitAskType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialVisitAskType))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_SET_ASKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerVisitPermission* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitPermission*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerVisitPermission*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitPermission*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_PermissionType(::Proto::SocialVisitPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialVisitPermissionType))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_SET_PERMISSIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_TOSTRING_OFFSET))(this);
		}

		::Proto::SocialVisitPermissionType get_PermissionType()
		{
			return ((::Proto::SocialVisitPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_GET_PERMISSIONTYPE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerVisitPermission*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerVisitPermission*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SocialVisitAskType get_AskType()
		{
			return ((::Proto::SocialVisitAskType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_GET_ASKTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerVisitPermission* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitPermission*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITPERMISSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
