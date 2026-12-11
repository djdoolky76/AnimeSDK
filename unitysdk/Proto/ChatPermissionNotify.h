#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChatPermissionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SdkAgeGroup.h"
#include "unitysdk/Proto/SdkCommunityPermissionType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CHATPERMISSIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3CB80)
#define PROTO_CHATPERMISSIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A3D210)
#define PROTO_CHATPERMISSIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A3CDE0)
#define PROTO_CHATPERMISSIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A3D550)
#define PROTO_CHATPERMISSIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3D0F0)
#define PROTO_CHATPERMISSIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A3CA90)
#define PROTO_CHATPERMISSIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A3C960)
#define PROTO_CHATPERMISSIONNOTIFY_GET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x6A3C970)
#define PROTO_CHATPERMISSIONNOTIFY_GET_ALLOWCOMMUNITY_OFFSET UNITYSDK_OFFSET(0x6A3C920)
#define PROTO_CHATPERMISSIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3CC70)
#define PROTO_CHATPERMISSIONNOTIFY_GET_EFFECTIVEPERMISSION_OFFSET UNITYSDK_OFFSET(0x6A3D500)
#define PROTO_CHATPERMISSIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A3C8E0)
#define PROTO_CHATPERMISSIONNOTIFY_GET_SELECTEDPERMISSION_OFFSET UNITYSDK_OFFSET(0x6A3CDD0)
#define PROTO_CHATPERMISSIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A3CDA0)
#define PROTO_CHATPERMISSIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3C7B0)
#define PROTO_CHATPERMISSIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A3C980)
#define PROTO_CHATPERMISSIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3CE70)
#define PROTO_CHATPERMISSIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3C700)
#define PROTO_CHATPERMISSIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3CEC0)
#define PROTO_CHATPERMISSIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3D510)
#define PROTO_CHATPERMISSIONNOTIFY_SET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x6A3D1A0)
#define PROTO_CHATPERMISSIONNOTIFY_SET_ALLOWCOMMUNITY_OFFSET UNITYSDK_OFFSET(0x6A3CD90)
#define PROTO_CHATPERMISSIONNOTIFY_SET_EFFECTIVEPERMISSION_OFFSET UNITYSDK_OFFSET(0x6A3CC60)
#define PROTO_CHATPERMISSIONNOTIFY_SET_SELECTEDPERMISSION_OFFSET UNITYSDK_OFFSET(0x6A3C930)
#define PROTO_CHATPERMISSIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A3D4D0)
#define PROTO_CHATPERMISSIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A3CB50)
#define PROTO_CHATPERMISSIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A3CB90)
#define PROTO_CHATPERMISSIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A3D1B0)
#define PROTO_CHATPERMISSIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A3C940)

namespace Proto
{
	inline static constexpr unsigned int ChatPermissionNotify_TypeDefinitionIndex = 32948;

	class ChatPermissionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChatPermissionNotify_TypeDefinitionIndex)->GetStaticField(0x16F78, 2);
		}
		::Proto::ChatPermissionType selectedPermission_; // 0x20
		::Proto::SdkAgeGroup ageGroup_; // 0x24
		::Proto::ChatPermissionType effectivePermission_; // 0x28
		::Proto::SdkCommunityPermissionType allowCommunity_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ChatPermissionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::SdkCommunityPermissionType get_AllowCommunity()
		{
			return ((::Proto::SdkCommunityPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_GET_ALLOWCOMMUNITY_OFFSET))(this);
		}

		::System::Void set_SelectedPermission(::Proto::ChatPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionType))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_SET_SELECTEDPERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ChatPermissionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChatPermissionNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SdkAgeGroup get_AgeGroup()
		{
			return ((::Proto::SdkAgeGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_GET_AGEGROUP_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChatPermissionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EffectivePermission(::Proto::ChatPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionType))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_SET_EFFECTIVEPERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AllowCommunity(::Proto::SdkCommunityPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkCommunityPermissionType))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_SET_ALLOWCOMMUNITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ChatPermissionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ChatPermissionType get_SelectedPermission()
		{
			return ((::Proto::ChatPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_GET_SELECTEDPERMISSION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ChatPermissionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionNotify*))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChatPermissionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChatPermissionNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ChatPermissionNotify* CreateInstance()
		{
			return ((::Proto::ChatPermissionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AgeGroup(::Proto::SdkAgeGroup E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkAgeGroup))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_SET_AGEGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::ChatPermissionType get_EffectivePermission()
		{
			return ((::Proto::ChatPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_GET_EFFECTIVEPERMISSION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ChatPermissionNotify* Clone()
		{
			return ((::Proto::ChatPermissionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATPERMISSIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
