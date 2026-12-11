#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AppearanceAttribData; }
namespace Proto { class LittlePlanetBriefInfo; }
namespace Proto { class SocialPlayerLimbsData; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6354BC0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6354C50)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6355EC0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6357550)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6356A50)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6356280)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6356610)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ACTIVATEDLUCAHEARTLIST_OFFSET UNITYSDK_OFFSET(0x6356A30)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_APPEARANCEATTRIBDATA_OFFSET UNITYSDK_OFFSET(0x6356DD0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x63577B0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_CURRENTTITLELIST_OFFSET UNITYSDK_OFFSET(0x63577A0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6354A40)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x6356DB0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x6356D80)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x6356D90)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ISNOTIFYVISIT_OFFSET UNITYSDK_OFFSET(0x63552C0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x6356600)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LASTINTERACTIONTIME_OFFSET UNITYSDK_OFFSET(0x63569D0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LASTONLINETIME_OFFSET UNITYSDK_OFFSET(0x63577D0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LASTPUSHTIME_OFFSET UNITYSDK_OFFSET(0x6354B60)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LITTLEPLANET_OFFSET UNITYSDK_OFFSET(0x6356DA0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6356640)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6354B80)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6354C20)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ORBITID_OFFSET UNITYSDK_OFFSET(0x6357800)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6356DE0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x63565C0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SOCIALLIMBSDATA_OFFSET UNITYSDK_OFFSET(0x63565D0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SOCIALMOSTFAVORNPCLIST_OFFSET UNITYSDK_OFFSET(0x63552E0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SOCIALPLAYERHOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x6356DC0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x6357540)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6357410)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63566A0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6356230)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6355E80)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6356E10)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63552F0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6354A10)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_APPEARANCEATTRIBDATA_OFFSET UNITYSDK_OFFSET(0x63552D0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6356A40)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x6356A20)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x63577C0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x63577E0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_ISNOTIFYVISIT_OFFSET UNITYSDK_OFFSET(0x63569E0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x6356D70)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LASTINTERACTIONTIME_OFFSET UNITYSDK_OFFSET(0x6354C30)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LASTONLINETIME_OFFSET UNITYSDK_OFFSET(0x6354C40)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LASTPUSHTIME_OFFSET UNITYSDK_OFFSET(0x6356630)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LITTLEPLANET_OFFSET UNITYSDK_OFFSET(0x6354B70)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6356980)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6356620)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6354BD0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_ORBITID_OFFSET UNITYSDK_OFFSET(0x63565E0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x6356650)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_SOCIALPLAYERHOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x63565F0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x63577F0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63569F0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6354B90)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6356C50)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63575A0)
#define PROTO_SOCIALPLAYERSIMPLEBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6356AB0)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSimpleBriefInfo_TypeDefinitionIndex = 29120;

	class SocialPlayerSimpleBriefInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerLimbsData*>** StaticGet__repeated_socialLimbsData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerLimbsData*>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSimpleBriefInfo_TypeDefinitionIndex)->GetStaticField(0x12F18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSimpleBriefInfo_TypeDefinitionIndex)->GetStaticField(0x12F20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_socialMostFavorNpcList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSimpleBriefInfo_TypeDefinitionIndex)->GetStaticField(0x12F28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_currentTitleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSimpleBriefInfo_TypeDefinitionIndex)->GetStaticField(0x12F30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activatedLucaHeartList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSimpleBriefInfo_TypeDefinitionIndex)->GetStaticField(0x12F38, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activatedLucaHeartList_; // 0x20
		::System::String* mainlandName_; // 0x28
		::System::String* nickname_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerLimbsData*>* socialLimbsData_; // 0x38
		::Proto::LittlePlanetBriefInfo* littlePlanet_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* currentTitleList_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* socialMostFavorNpcList_; // 0x50
		::Proto::AppearanceAttribData* appearanceAttribData_; // 0x58
		::System::String* signature_; // 0x60
		::System::UInt32 mushroomConfigId_; // 0x68
		::System::UInt32 socialPlayerHouseLevel_; // 0x6C
		::System::UInt32 flowerConfigId_; // 0x70
		::System::Boolean isNotifyVisit_; // 0x74
		::System::Boolean isOnline_; // 0x75
		::System::Byte _padding0[0x2];
		::Proto::GenderPreferenceType genderPreference_; // 0x78
		::System::UInt32 uid_; // 0x7C
		::System::UInt32 galaxyType_; // 0x80
		::System::Byte _padding1[0x4];
		::System::Int64 lastPushTime_; // 0x88
		::System::Int64 lastInteractionTime_; // 0x90
		::System::UInt32 orbitId_; // 0x98
		::System::UInt32 avatarId_; // 0x9C
		::System::Int64 lastOnlineTime_; // 0xA0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialPlayerSimpleBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSimpleBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_LastPushTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LASTPUSHTIME_OFFSET))(this);
		}

		::System::Void set_LittlePlanet(::Proto::LittlePlanetBriefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LITTLEPLANET_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MushroomConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_MUSHROOMCONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void set_LastInteractionTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LASTINTERACTIONTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastOnlineTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LASTONLINETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsNotifyVisit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ISNOTIFYVISIT_OFFSET))(this);
		}

		::System::Void set_AppearanceAttribData(::Proto::AppearanceAttribData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribData*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_APPEARANCEATTRIBDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SocialMostFavorNpcList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SOCIALMOSTFAVORNPCLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerSimpleBriefInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerSimpleBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SocialPlayerSimpleBriefInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSimpleBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Signature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SIGNATURE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerLimbsData*>* get_SocialLimbsData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerLimbsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SOCIALLIMBSDATA_OFFSET))(this);
		}

		::System::Void set_OrbitId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_ORBITID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SocialPlayerHouseLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_SOCIALPLAYERHOUSELEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsOnline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ISONLINE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialPlayerSimpleBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerSimpleBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MushroomConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_MUSHROOMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastPushTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_LASTPUSHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_MainlandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_MAINLANDNAME_OFFSET))(this);
		}

		::System::Void set_Signature(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_SIGNATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerSimpleBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSimpleBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_LastInteractionTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LASTINTERACTIONTIME_OFFSET))(this);
		}

		::System::Void set_IsNotifyVisit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_ISNOTIFYVISIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FlowerConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_FLOWERCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivatedLucaHeartList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ACTIVATEDLUCAHEARTLIST_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SocialPlayerSimpleBriefInfo* CreateInstance()
		{
			return ((::Proto::SocialPlayerSimpleBriefInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsOnline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_ISONLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GalaxyType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_GALAXYTYPE_OFFSET))(this);
		}

		::Proto::GenderPreferenceType get_GenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_GENDERPREFERENCE_OFFSET))(this);
		}

		::Proto::LittlePlanetBriefInfo* get_LittlePlanet()
		{
			return ((::Proto::LittlePlanetBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LITTLEPLANET_OFFSET))(this);
		}

		::System::UInt32 get_FlowerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_FLOWERCONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_SocialPlayerHouseLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_SOCIALPLAYERHOUSELEVEL_OFFSET))(this);
		}

		::Proto::AppearanceAttribData* get_AppearanceAttribData()
		{
			return ((::Proto::AppearanceAttribData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_APPEARANCEATTRIBDATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_UID_OFFSET))(this);
		}

		::Proto::SocialPlayerSimpleBriefInfo* Clone()
		{
			return ((::Proto::SocialPlayerSimpleBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CurrentTitleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_CURRENTTITLELIST_OFFSET))(this);
		}

		::System::Void set_MainlandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_GalaxyType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_LastOnlineTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_LASTONLINETIME_OFFSET))(this);
		}

		::System::Void set_GenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_GENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerSimpleBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSimpleBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OrbitId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSIMPLEBRIEFINFO_GET_ORBITID_OFFSET))(this);
		}
	};
}
