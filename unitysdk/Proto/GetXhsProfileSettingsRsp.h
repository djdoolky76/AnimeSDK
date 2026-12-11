#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/XhsProfileTabVisibility.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GETXHSPROFILESETTINGSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x651DEB0)
#define PROTO_GETXHSPROFILESETTINGSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x651D450)
#define PROTO_GETXHSPROFILESETTINGSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x651DFE0)
#define PROTO_GETXHSPROFILESETTINGSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x651E950)
#define PROTO_GETXHSPROFILESETTINGSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x651EA30)
#define PROTO_GETXHSPROFILESETTINGSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x651DA90)
#define PROTO_GETXHSPROFILESETTINGSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x651EAF0)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x651E920)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x651DD60)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x651EC10)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x651DF80)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x651E940)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_HOMEPAGECUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x651DBA0)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_HOMEPAGEPRESETBGID_OFFSET UNITYSDK_OFFSET(0x651EC20)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x651DBB0)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_PENDINGCUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x651E930)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x651EA20)
#define PROTO_GETXHSPROFILESETTINGSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x651EC00)
#define PROTO_GETXHSPROFILESETTINGSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x651EC30)
#define PROTO_GETXHSPROFILESETTINGSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x651DC00)
#define PROTO_GETXHSPROFILESETTINGSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x651D930)
#define PROTO_GETXHSPROFILESETTINGSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x651DF90)
#define PROTO_GETXHSPROFILESETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x651E750)
#define PROTO_GETXHSPROFILESETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x651E0A0)
#define PROTO_GETXHSPROFILESETTINGSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x651E710)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x651DF50)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_FAVORITETABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x651DF70)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_FOLLOWERTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x651DF60)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_FOLLOWINGTABVISIBILITY_OFFSET UNITYSDK_OFFSET(0x651E090)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_HOMEPAGECUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x651D400)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_HOMEPAGEPRESETBGID_OFFSET UNITYSDK_OFFSET(0x651E700)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_PENDINGCUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x651D3B0)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x651DBF0)
#define PROTO_GETXHSPROFILESETTINGSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x651DB90)
#define PROTO_GETXHSPROFILESETTINGSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x651EB00)
#define PROTO_GETXHSPROFILESETTINGSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x651DE80)
#define PROTO_GETXHSPROFILESETTINGSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x651EB30)
#define PROTO_GETXHSPROFILESETTINGSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x651DEC0)
#define PROTO_GETXHSPROFILESETTINGSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x651DD30)

namespace Proto
{
	inline static constexpr unsigned int GetXhsProfileSettingsRsp_TypeDefinitionIndex = 30080;

	class GetXhsProfileSettingsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsProfileSettingsRsp_TypeDefinitionIndex)->GetStaticField(0x14F28, 2);
		}
		::System::String* homepageCustomPicKey_; // 0x20
		::System::String* pendingCustomPicKey_; // 0x28
		::System::UInt64 pendingVersion_; // 0x30
		::System::Int32 retcode_; // 0x38
		::Proto::XhsProfileTabVisibility followingTabVisibility_; // 0x3C
		::Proto::XhsProfileTabVisibility favoriteTabVisibility_; // 0x40
		::System::UInt32 homepagePresetBgId_; // 0x44
		::Proto::XhsProfileTabVisibility followerTabVisibility_; // 0x48
		::System::Byte _padding0[0x4];
		::System::UInt64 contentVersion_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GetXhsProfileSettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP__CCTOR_OFFSET))();
		}

		::System::Void set_PendingCustomPicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_PENDINGCUSTOMPICKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HomepageCustomPicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_HOMEPAGECUSTOMPICKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GetXhsProfileSettingsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_HomepageCustomPicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_HOMEPAGECUSTOMPICKEY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_PendingVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_PENDINGVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ContentVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FollowerTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_FOLLOWERTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FavoriteTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_FAVORITETABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XhsProfileTabVisibility get_FollowerTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_FOLLOWERTABVISIBILITY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsProfileSettingsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsProfileSettingsRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsProfileSettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FollowingTabVisibility(::Proto::XhsProfileTabVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsProfileTabVisibility))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_FOLLOWINGTABVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HomepagePresetBgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_SET_HOMEPAGEPRESETBGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ContentVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::String* get_PendingCustomPicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_PENDINGCUSTOMPICKEY_OFFSET))(this);
		}

		::Proto::XhsProfileTabVisibility get_FollowingTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_FOLLOWINGTABVISIBILITY_OFFSET))(this);
		}

		::Proto::GetXhsProfileSettingsRsp* Clone()
		{
			return ((::Proto::GetXhsProfileSettingsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_PendingVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_PENDINGVERSION_OFFSET))(this);
		}

		static ::Proto::GetXhsProfileSettingsRsp* CreateInstance()
		{
			return ((::Proto::GetXhsProfileSettingsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GetXhsProfileSettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsProfileSettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::XhsProfileTabVisibility get_FavoriteTabVisibility()
		{
			return ((::Proto::XhsProfileTabVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_FAVORITETABVISIBILITY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_HomepagePresetBgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_GET_HOMEPAGEPRESETBGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GetXhsProfileSettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsProfileSettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPROFILESETTINGSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
