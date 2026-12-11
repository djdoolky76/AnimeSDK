#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/miHoYo/HYG/NetworkObjectAuthorityType.h"
#include "unitysdk/BBD3CC88A32FEA1F.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AppearanceAttribData; }
namespace Proto { class AvatarInfo; }
namespace Proto { class EntityLockInfo; }
namespace Proto { class PlayerHoldingSignData; }
namespace Proto { class PlayerModelData; }
namespace Proto { class SceneLocation; }
namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define PROTO_PLAYERSYNCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F1EC0)
#define PROTO_PLAYERSYNCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F2B10)
#define PROTO_PLAYERSYNCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x64F36A0)
#define PROTO_PLAYERSYNCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x64F11A0)
#define PROTO_PLAYERSYNCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F0EA0)
#define PROTO_PLAYERSYNCDATA_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x64F3290)
#define PROTO_PLAYERSYNCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64F33A0)
#define PROTO_PLAYERSYNCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x64F3340)
#define PROTO_PLAYERSYNCDATA_GET_APPEARANCEATTRIBDATA_OFFSET UNITYSDK_OFFSET(0x64F3B60)
#define PROTO_PLAYERSYNCDATA_GET_AUTHORING_OFFSET UNITYSDK_OFFSET(0x64F3BC0)
#define PROTO_PLAYERSYNCDATA_GET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0x64F1190)
#define PROTO_PLAYERSYNCDATA_GET_AUTHORITYTYPE_OFFSET UNITYSDK_OFFSET(0x64F32A0)
#define PROTO_PLAYERSYNCDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x64F0E40)
#define PROTO_PLAYERSYNCDATA_GET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0x64F0FD0)
#define PROTO_PLAYERSYNCDATA_GET_CLIENTLOCKEDUID_OFFSET UNITYSDK_OFFSET(0x64F3350)
#define PROTO_PLAYERSYNCDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x64F1ED0)
#define PROTO_PLAYERSYNCDATA_GET_CURRENTTOOLCFGID_OFFSET UNITYSDK_OFFSET(0x64F3EF0)
#define PROTO_PLAYERSYNCDATA_GET_CURRENTTOOLSKINCFGID_OFFSET UNITYSDK_OFFSET(0x64F0CA0)
#define PROTO_PLAYERSYNCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F0D10)
#define PROTO_PLAYERSYNCDATA_GET_EDITINGREFERENCE_OFFSET UNITYSDK_OFFSET(0x64F1E50)
#define PROTO_PLAYERSYNCDATA_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x64F3DE0)
#define PROTO_PLAYERSYNCDATA_GET_FINISHBEGINPLAY_OFFSET UNITYSDK_OFFSET(0x64F0FE0)
#define PROTO_PLAYERSYNCDATA_GET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x64F0CB0)
#define PROTO_PLAYERSYNCDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x64F3F00)
#define PROTO_PLAYERSYNCDATA_GET_HOLDINGSIGNDATA_OFFSET UNITYSDK_OFFSET(0x64F3B80)
#define PROTO_PLAYERSYNCDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0x64F1E40)
#define PROTO_PLAYERSYNCDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x64F16B0)
#define PROTO_PLAYERSYNCDATA_GET_LOCKINFO_OFFSET UNITYSDK_OFFSET(0x64F1E90)
#define PROTO_PLAYERSYNCDATA_GET_LOCKTARGETTYPEBITS_OFFSET UNITYSDK_OFFSET(0x64F16A0)
#define PROTO_PLAYERSYNCDATA_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x64F0C90)
#define PROTO_PLAYERSYNCDATA_GET_MOVEID_OFFSET UNITYSDK_OFFSET(0x64F3330)
#define PROTO_PLAYERSYNCDATA_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x64F0C60)
#define PROTO_PLAYERSYNCDATA_GET_OTHERHANDEQUIPCFGID_OFFSET UNITYSDK_OFFSET(0x64F1150)
#define PROTO_PLAYERSYNCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F32B0)
#define PROTO_PLAYERSYNCDATA_GET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x64F1EB0)
#define PROTO_PLAYERSYNCDATA_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x64F3F40)
#define PROTO_PLAYERSYNCDATA_GET_PROVIDECONFIGID_OFFSET UNITYSDK_OFFSET(0x64F2B00)
#define PROTO_PLAYERSYNCDATA_GET_SERVERLOCKEDUID_OFFSET UNITYSDK_OFFSET(0x64F0C70)
#define PROTO_PLAYERSYNCDATA_GET_TITLELIST_OFFSET UNITYSDK_OFFSET(0x64F3B90)
#define PROTO_PLAYERSYNCDATA_GET_TOOLEQUIPCFGID_OFFSET UNITYSDK_OFFSET(0x64F1680)
#define PROTO_PLAYERSYNCDATA_GET_TOOLEQUIPSKINCFGID_OFFSET UNITYSDK_OFFSET(0x64F3280)
#define PROTO_PLAYERSYNCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64F16D0)
#define PROTO_PLAYERSYNCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F1020)
#define PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_IMOVEABLEENTITY_GET_MOVEID_OFFSET UNITYSDK_OFFSET(0x64F1EA0)
#define PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_ISERIALIZEDENTITY_GET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0x64F3B70)
#define PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_ISERIALIZEDENTITY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x64F3DD0)
#define PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_ISERIALIZEDENTITY_GET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0x64F1160)
#define PROTO_PLAYERSYNCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64F11F0)
#define PROTO_PLAYERSYNCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F0CD0)
#define PROTO_PLAYERSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F3F50)
#define PROTO_PLAYERSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F1EE0)
#define PROTO_PLAYERSYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F0FF0)
#define PROTO_PLAYERSYNCDATA_SET_APPEARANCEATTRIBDATA_OFFSET UNITYSDK_OFFSET(0x64F0E30)
#define PROTO_PLAYERSYNCDATA_SET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0x64F3BB0)
#define PROTO_PLAYERSYNCDATA_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x64F1690)
#define PROTO_PLAYERSYNCDATA_SET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0x64F0C50)
#define PROTO_PLAYERSYNCDATA_SET_CURRENTTOOLCFGID_OFFSET UNITYSDK_OFFSET(0x64F1170)
#define PROTO_PLAYERSYNCDATA_SET_CURRENTTOOLSKINCFGID_OFFSET UNITYSDK_OFFSET(0x64F0C80)
#define PROTO_PLAYERSYNCDATA_SET_FINISHBEGINPLAY_OFFSET UNITYSDK_OFFSET(0x64F1180)
#define PROTO_PLAYERSYNCDATA_SET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x64F3DC0)
#define PROTO_PLAYERSYNCDATA_SET_HOLDINGSIGNDATA_OFFSET UNITYSDK_OFFSET(0x64F3F10)
#define PROTO_PLAYERSYNCDATA_SET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0x64F32E0)
#define PROTO_PLAYERSYNCDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x64F3F30)
#define PROTO_PLAYERSYNCDATA_SET_LOCKINFO_OFFSET UNITYSDK_OFFSET(0x64F16C0)
#define PROTO_PLAYERSYNCDATA_SET_MODEL_OFFSET UNITYSDK_OFFSET(0x64F3390)
#define PROTO_PLAYERSYNCDATA_SET_MOVEID_OFFSET UNITYSDK_OFFSET(0x64F4520)
#define PROTO_PLAYERSYNCDATA_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x64F0E50)
#define PROTO_PLAYERSYNCDATA_SET_OTHERHANDEQUIPCFGID_OFFSET UNITYSDK_OFFSET(0x64F3B50)
#define PROTO_PLAYERSYNCDATA_SET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x64F3BA0)
#define PROTO_PLAYERSYNCDATA_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x64F32F0)
#define PROTO_PLAYERSYNCDATA_SET_TOOLEQUIPCFGID_OFFSET UNITYSDK_OFFSET(0x64F3F20)
#define PROTO_PLAYERSYNCDATA_SET_TOOLEQUIPSKINCFGID_OFFSET UNITYSDK_OFFSET(0x64F0CC0)
#define PROTO_PLAYERSYNCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F3300)
#define PROTO_PLAYERSYNCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x64F3360)
#define PROTO_PLAYERSYNCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F15A0)
#define PROTO_PLAYERSYNCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64F1240)
#define PROTO_PLAYERSYNCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x64F0F60)

namespace Proto
{
	inline static constexpr unsigned int PlayerSyncData_TypeDefinitionIndex = 29948;

	class PlayerSyncData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_titleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSyncData_TypeDefinitionIndex)->GetStaticField(0x15280, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSyncData_TypeDefinitionIndex)->GetStaticField(0x15288, 2);
		}
		::Proto::EntityLockInfo* lockInfo_; // 0x20
		::Proto::AvatarInfo* avatarInfo_; // 0x28
		::Proto::PlayerHoldingSignData* holdingSignData_; // 0x30
		::Proto::AppearanceAttribData* appearanceAttribData_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* titleList_; // 0x40
		::Proto::SceneLocation* location_; // 0x48
		::System::String* nickname_; // 0x50
		::Proto::PlayerModelData* model_; // 0x58
		::System::UInt32 currentToolSkinCfgId_; // 0x60
		::System::UInt32 moveId_; // 0x64
		::System::UInt64 playerGuid_; // 0x68
		::System::UInt32 currentToolCfgId_; // 0x70
		::Proto::GenderPreferenceType genderPreference_; // 0x74
		::System::UInt32 authorityUid_; // 0x78
		::AvatarType AvatarType; // 0x7C
		::System::Boolean finishBeginPlay_; // 0x80
		::System::Boolean isClientAuthorityLocked_; // 0x81
		::System::Byte _padding0[0x2];
		::System::UInt32 otherHandEquipCfgId_; // 0x84
		::System::UInt32 toolEquipSkinCfgId_; // 0x88
		::System::UInt32 playerUid_; // 0x8C
		::System::UInt32 authorityGroupId_; // 0x90
		::System::UInt32 toolEquipCfgId_; // 0x94

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AvatarInfo(::Proto::AvatarInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_AVATARINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_NICKNAME_OFFSET))(this);
		}

		::System::UInt32 get_ServerLockedUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_SERVERLOCKEDUID_OFFSET))(this);
		}

		::System::Void set_CurrentToolSkinCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_CURRENTTOOLSKINCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerModelData* get_Model()
		{
			return ((::Proto::PlayerModelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_MODEL_OFFSET))(this);
		}

		::System::UInt32 get_CurrentToolSkinCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_CURRENTTOOLSKINCFGID_OFFSET))(this);
		}

		::Proto::GenderPreferenceType get_GenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_GENDERPREFERENCE_OFFSET))(this);
		}

		::System::Void set_ToolEquipSkinCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_TOOLEQUIPSKINCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSyncData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSyncData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AppearanceAttribData(::Proto::AppearanceAttribData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_APPEARANCEATTRIBDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerSyncData* CreateInstance()
		{
			return ((::Proto::PlayerSyncData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::AvatarInfo* get_AvatarInfo()
		{
			return ((::Proto::AvatarInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_AVATARINFO_OFFSET))(this);
		}

		::System::Boolean get_FinishBeginPlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_FINISHBEGINPLAY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_OtherHandEquipCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_OTHERHANDEQUIPCFGID_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_Entities_ISerializedEntity_get_IsClientAuthorityLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_ISERIALIZEDENTITY_GET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this);
		}

		::System::Void set_CurrentToolCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_CURRENTTOOLCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FinishBeginPlay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_FINISHBEGINPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AuthorityGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_AUTHORITYGROUPID_OFFSET))(this);
		}

		::Proto::PlayerSyncData* Clone()
		{
			return ((::Proto::PlayerSyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ToolEquipCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_TOOLEQUIPCFGID_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LockTargetTypeBits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_LOCKTARGETTYPEBITS_OFFSET))(this);
		}

		::Proto::SceneLocation* get_Location()
		{
			return ((::Proto::SceneLocation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_LockInfo(::Proto::EntityLockInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_LOCKINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsClientAuthorityLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this);
		}

		::BBD3CC88A32FEA1F get_EditingReference()
		{
			return ((::BBD3CC88A32FEA1F(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_EDITINGREFERENCE_OFFSET))(this);
		}

		::Proto::EntityLockInfo* get_LockInfo()
		{
			return ((::Proto::EntityLockInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_LOCKINFO_OFFSET))(this);
		}

		::System::UInt32 miHoYo_HYG_Entities_IMoveableEntity_get_MoveId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_IMOVEABLEENTITY_GET_MOVEID_OFFSET))(this);
		}

		::System::UInt64 get_PlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_PLAYERGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_ProvideConfigId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_PROVIDECONFIGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ToolEquipSkinCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_TOOLEQUIPSKINCFGID_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_CUSTOMCLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::NetworkObjectAuthorityType get_AuthorityType()
		{
			return ((::miHoYo::HYG::NetworkObjectAuthorityType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_AUTHORITYTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsClientAuthorityLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_MoveId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_MOVEID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ClientLockedUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_CLIENTLOCKEDUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Model(::Proto::PlayerModelData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerModelData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_MODEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OtherHandEquipCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_OTHERHANDEQUIPCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AppearanceAttribData* get_AppearanceAttribData()
		{
			return ((::Proto::AppearanceAttribData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_APPEARANCEATTRIBDATA_OFFSET))(this);
		}

		::System::UInt32 miHoYo_HYG_Entities_ISerializedEntity_get_AuthorityGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_ISERIALIZEDENTITY_GET_AUTHORITYGROUPID_OFFSET))(this);
		}

		::Proto::PlayerHoldingSignData* get_HoldingSignData()
		{
			return ((::Proto::PlayerHoldingSignData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_HOLDINGSIGNDATA_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TitleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_TITLELIST_OFFSET))(this);
		}

		::System::Void set_PlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_PLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AuthorityGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_AUTHORITYGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::EntityAuthoring* get_Authoring()
		{
			return ((::miHoYo::HYG::Entities::EntityAuthoring*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_AUTHORING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_GENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 miHoYo_HYG_Entities_ISerializedEntity_get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_MIHOYO_HYG_ENTITIES_ISERIALIZEDENTITY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::UInt32 get_CurrentToolCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_CURRENTTOOLCFGID_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void set_HoldingSignData(::Proto::PlayerHoldingSignData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_HOLDINGSIGNDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ToolEquipCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_TOOLEQUIPCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::SceneLocation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneLocation*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerSyncData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MoveId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATA_SET_MOVEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
