#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AllowAddFriendType.h"
#include "unitysdk/Proto/ChatPermissionType.h"
#include "unitysdk/Proto/ForbidBpGiftReasonType.h"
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
namespace Proto { class SceneInfo; }
namespace Proto { class SocialCropMarketInfo; }
namespace Proto { class SocialPlayerLimbsData; }
namespace Proto { class SocialStallInfo; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72453A0)
#define PROTO_SOCIALPLAYERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7245400)
#define PROTO_SOCIALPLAYERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7243590)
#define PROTO_SOCIALPLAYERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7246210)
#define PROTO_SOCIALPLAYERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72470D0)
#define PROTO_SOCIALPLAYERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7243020)
#define PROTO_SOCIALPLAYERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7245380)
#define PROTO_SOCIALPLAYERINFO_GET_ACTIVATEDLUCAHEARTLIST_OFFSET UNITYSDK_OFFSET(0x7245E60)
#define PROTO_SOCIALPLAYERINFO_GET_ALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x72467D0)
#define PROTO_SOCIALPLAYERINFO_GET_APPEARANCEATTRIBDATA_OFFSET UNITYSDK_OFFSET(0x7246060)
#define PROTO_SOCIALPLAYERINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7246670)
#define PROTO_SOCIALPLAYERINFO_GET_CHATPERMISSION_OFFSET UNITYSDK_OFFSET(0x7246070)
#define PROTO_SOCIALPLAYERINFO_GET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x72466E0)
#define PROTO_SOCIALPLAYERINFO_GET_CURRENTTITLELIST_OFFSET UNITYSDK_OFFSET(0x7243B10)
#define PROTO_SOCIALPLAYERINFO_GET_DAILYUPLUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x7245390)
#define PROTO_SOCIALPLAYERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72460E0)
#define PROTO_SOCIALPLAYERINFO_GET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x7245E70)
#define PROTO_SOCIALPLAYERINFO_GET_FORBIDBPGIFTREASON_OFFSET UNITYSDK_OFFSET(0x72452C0)
#define PROTO_SOCIALPLAYERINFO_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x72467B0)
#define PROTO_SOCIALPLAYERINFO_GET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x72452E0)
#define PROTO_SOCIALPLAYERINFO_GET_HASSINGLEBP_OFFSET UNITYSDK_OFFSET(0x7246750)
#define PROTO_SOCIALPLAYERINFO_GET_HOUSECONFIGID_OFFSET UNITYSDK_OFFSET(0x7246760)
#define PROTO_SOCIALPLAYERINFO_GET_ISBRAZILMINORORUNKNOWN_OFFSET UNITYSDK_OFFSET(0x72453C0)
#define PROTO_SOCIALPLAYERINFO_GET_ISCROPMARKETOPEN_OFFSET UNITYSDK_OFFSET(0x72470A0)
#define PROTO_SOCIALPLAYERINFO_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x7246710)
#define PROTO_SOCIALPLAYERINFO_GET_ISSTALLUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7246080)
#define PROTO_SOCIALPLAYERINFO_GET_ISTHEMESEASONOPEN_OFFSET UNITYSDK_OFFSET(0x72470C0)
#define PROTO_SOCIALPLAYERINFO_GET_ISXHSOPEN_OFFSET UNITYSDK_OFFSET(0x7246720)
#define PROTO_SOCIALPLAYERINFO_GET_LASTONLINETIME_OFFSET UNITYSDK_OFFSET(0x7247150)
#define PROTO_SOCIALPLAYERINFO_GET_LITTLEPLANET_OFFSET UNITYSDK_OFFSET(0x72453E0)
#define PROTO_SOCIALPLAYERINFO_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x7246200)
#define PROTO_SOCIALPLAYERINFO_GET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7245EA0)
#define PROTO_SOCIALPLAYERINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x72466B0)
#define PROTO_SOCIALPLAYERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72467E0)
#define PROTO_SOCIALPLAYERINFO_GET_SCENEINFO_OFFSET UNITYSDK_OFFSET(0x72453B0)
#define PROTO_SOCIALPLAYERINFO_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x7246740)
#define PROTO_SOCIALPLAYERINFO_GET_SOCIALLIMBSDATA_OFFSET UNITYSDK_OFFSET(0x7246690)
#define PROTO_SOCIALPLAYERINFO_GET_SOCIALMOSTFAVORNPCLIST_OFFSET UNITYSDK_OFFSET(0x72470B0)
#define PROTO_SOCIALPLAYERINFO_GET_SOCIALPLAYERHOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x7244CC0)
#define PROTO_SOCIALPLAYERINFO_GET_STALLINFO_OFFSET UNITYSDK_OFFSET(0x72460A0)
#define PROTO_SOCIALPLAYERINFO_GET_THEMESEASONID_OFFSET UNITYSDK_OFFSET(0x72467C0)
#define PROTO_SOCIALPLAYERINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x72466C0)
#define PROTO_SOCIALPLAYERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7244CD0)
#define PROTO_SOCIALPLAYERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7244B40)
#define PROTO_SOCIALPLAYERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7245300)
#define PROTO_SOCIALPLAYERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7243AD0)
#define PROTO_SOCIALPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7246820)
#define PROTO_SOCIALPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7243C70)
#define PROTO_SOCIALPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72460B0)
#define PROTO_SOCIALPLAYERINFO_SET_ALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x7245E20)
#define PROTO_SOCIALPLAYERINFO_SET_APPEARANCEATTRIBDATA_OFFSET UNITYSDK_OFFSET(0x7247140)
#define PROTO_SOCIALPLAYERINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7246090)
#define PROTO_SOCIALPLAYERINFO_SET_CHATPERMISSION_OFFSET UNITYSDK_OFFSET(0x72466D0)
#define PROTO_SOCIALPLAYERINFO_SET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x72467A0)
#define PROTO_SOCIALPLAYERINFO_SET_DAILYUPLUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x7247130)
#define PROTO_SOCIALPLAYERINFO_SET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x7245E90)
#define PROTO_SOCIALPLAYERINFO_SET_FORBIDBPGIFTREASON_OFFSET UNITYSDK_OFFSET(0x7245E10)
#define PROTO_SOCIALPLAYERINFO_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x7243C60)
#define PROTO_SOCIALPLAYERINFO_SET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7247090)
#define PROTO_SOCIALPLAYERINFO_SET_HASSINGLEBP_OFFSET UNITYSDK_OFFSET(0x72452D0)
#define PROTO_SOCIALPLAYERINFO_SET_HOUSECONFIGID_OFFSET UNITYSDK_OFFSET(0x72466F0)
#define PROTO_SOCIALPLAYERINFO_SET_ISBRAZILMINORORUNKNOWN_OFFSET UNITYSDK_OFFSET(0x7243010)
#define PROTO_SOCIALPLAYERINFO_SET_ISCROPMARKETOPEN_OFFSET UNITYSDK_OFFSET(0x7245360)
#define PROTO_SOCIALPLAYERINFO_SET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x72453D0)
#define PROTO_SOCIALPLAYERINFO_SET_ISSTALLUNLOCKED_OFFSET UNITYSDK_OFFSET(0x72466A0)
#define PROTO_SOCIALPLAYERINFO_SET_ISTHEMESEASONOPEN_OFFSET UNITYSDK_OFFSET(0x7245E80)
#define PROTO_SOCIALPLAYERINFO_SET_ISXHSOPEN_OFFSET UNITYSDK_OFFSET(0x7246680)
#define PROTO_SOCIALPLAYERINFO_SET_LASTONLINETIME_OFFSET UNITYSDK_OFFSET(0x7246050)
#define PROTO_SOCIALPLAYERINFO_SET_LITTLEPLANET_OFFSET UNITYSDK_OFFSET(0x7246700)
#define PROTO_SOCIALPLAYERINFO_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x7245220)
#define PROTO_SOCIALPLAYERINFO_SET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7245370)
#define PROTO_SOCIALPLAYERINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x7244C70)
#define PROTO_SOCIALPLAYERINFO_SET_SCENEINFO_OFFSET UNITYSDK_OFFSET(0x7246810)
#define PROTO_SOCIALPLAYERINFO_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x7245270)
#define PROTO_SOCIALPLAYERINFO_SET_SOCIALPLAYERHOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x7245350)
#define PROTO_SOCIALPLAYERINFO_SET_STALLINFO_OFFSET UNITYSDK_OFFSET(0x7246730)
#define PROTO_SOCIALPLAYERINFO_SET_THEMESEASONID_OFFSET UNITYSDK_OFFSET(0x72453F0)
#define PROTO_SOCIALPLAYERINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x72452F0)
#define PROTO_SOCIALPLAYERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7246770)
#define PROTO_SOCIALPLAYERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7245E30)
#define PROTO_SOCIALPLAYERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7243B20)
#define PROTO_SOCIALPLAYERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7246260)
#define PROTO_SOCIALPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7245EB0)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerInfo_TypeDefinitionIndex = 36669;

	class SocialPlayerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x15BB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerLimbsData*>** StaticGet__repeated_socialLimbsData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerLimbsData*>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x15BC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_socialMostFavorNpcList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x15BC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activatedLucaHeartList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x15BD0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_currentTitleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x15BD8, 2);
		}
		::System::String* signature_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerLimbsData*>* socialLimbsData_; // 0x28
		::System::String* mainLandName_; // 0x30
		::Proto::LittlePlanetBriefInfo* littlePlanet_; // 0x38
		::System::String* nickname_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activatedLucaHeartList_; // 0x48
		::Proto::SocialCropMarketInfo* cropMarketInfo_; // 0x50
		::Proto::AppearanceAttribData* appearanceAttribData_; // 0x58
		::Proto::SceneInfo* sceneInfo_; // 0x60
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* socialMostFavorNpcList_; // 0x68
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* currentTitleList_; // 0x70
		::Proto::SocialStallInfo* stallInfo_; // 0x78
		::System::UInt32 socialPlayerHouseLevel_; // 0x80
		::System::Boolean isOnline_; // 0x84
		::System::Boolean isBrazilMinorOrUnknown_; // 0x85
		::System::Boolean isThemeSeasonOpen_; // 0x86
		::System::Byte _padding0[0x1];
		::Proto::AllowAddFriendType allowAddFriend_; // 0x88
		::Proto::ChatPermissionType chatPermission_; // 0x8C
		::System::UInt32 avatarId_; // 0x90
		::System::UInt32 uid_; // 0x94
		::System::UInt32 flowerConfigId_; // 0x98
		::System::Byte _padding1[0x4];
		::System::Int64 lastOnlineTime_; // 0xA0
		::Proto::GenderPreferenceType genderPreference_; // 0xA8
		::System::UInt32 galaxyType_; // 0xAC
		::Proto::ForbidBpGiftReasonType forbidBpGiftReason_; // 0xB0
		::System::Boolean isCropMarketOpen_; // 0xB4
		::System::Boolean isStallUnlocked_; // 0xB5
		::System::Boolean hasSingleBp_; // 0xB6
		::System::Boolean isXhsOpen_; // 0xB7
		::System::UInt32 dailyUpLuckyBagId_; // 0xB8
		::System::UInt32 mushroomConfigId_; // 0xBC
		::System::UInt32 themeSeasonId_; // 0xC0
		::System::UInt32 houseConfigId_; // 0xC4

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsBrazilMinorOrUnknown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_ISBRAZILMINORORUNKNOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CurrentTitleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_CURRENTTITLELIST_OFFSET))(this);
		}

		::System::Void set_GalaxyType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SocialPlayerHouseLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_SOCIALPLAYERHOUSELEVEL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ForbidBpGiftReasonType get_ForbidBpGiftReason()
		{
			return ((::Proto::ForbidBpGiftReasonType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_FORBIDBPGIFTREASON_OFFSET))(this);
		}

		::System::Void set_HasSingleBp(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_HASSINGLEBP_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GenderPreferenceType get_GenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_GENDERPREFERENCE_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SocialPlayerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SocialPlayerHouseLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_SOCIALPLAYERHOUSELEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsCropMarketOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_ISCROPMARKETOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Signature(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_SIGNATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MushroomConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_MUSHROOMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SocialPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DailyUpLuckyBagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_DAILYUPLUCKYBAGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneInfo* get_SceneInfo()
		{
			return ((::Proto::SceneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_SCENEINFO_OFFSET))(this);
		}

		::System::Boolean get_IsBrazilMinorOrUnknown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ISBRAZILMINORORUNKNOWN_OFFSET))(this);
		}

		::System::Void set_IsOnline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_ISONLINE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LittlePlanetBriefInfo* get_LittlePlanet()
		{
			return ((::Proto::LittlePlanetBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_LITTLEPLANET_OFFSET))(this);
		}

		::System::Void set_ThemeSeasonId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_THEMESEASONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ForbidBpGiftReason(::Proto::ForbidBpGiftReasonType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ForbidBpGiftReasonType))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_FORBIDBPGIFTREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllowAddFriend(::Proto::AllowAddFriendType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllowAddFriendType))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_ALLOWADDFRIEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivatedLucaHeartList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ACTIVATEDLUCAHEARTLIST_OFFSET))(this);
		}

		::System::UInt32 get_FlowerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_FLOWERCONFIGID_OFFSET))(this);
		}

		::System::Void set_IsThemeSeasonOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_ISTHEMESEASONOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlowerConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_FLOWERCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MushroomConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_MUSHROOMCONFIGID_OFFSET))(this);
		}

		::System::Void set_LastOnlineTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_LASTONLINETIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AppearanceAttribData* get_AppearanceAttribData()
		{
			return ((::Proto::AppearanceAttribData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_APPEARANCEATTRIBDATA_OFFSET))(this);
		}

		::Proto::ChatPermissionType get_ChatPermission()
		{
			return ((::Proto::ChatPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_CHATPERMISSION_OFFSET))(this);
		}

		::System::Boolean get_IsStallUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ISSTALLUNLOCKED_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialStallInfo* get_StallInfo()
		{
			return ((::Proto::SocialStallInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_STALLINFO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_MainLandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_MAINLANDNAME_OFFSET))(this);
		}

		::Proto::SocialPlayerInfo* Clone()
		{
			return ((::Proto::SocialPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_IsXhsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_ISXHSOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerLimbsData*>* get_SocialLimbsData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerLimbsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_SOCIALLIMBSDATA_OFFSET))(this);
		}

		::System::Void set_IsStallUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_ISSTALLUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MainLandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_NICKNAME_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_UID_OFFSET))(this);
		}

		::System::Void set_ChatPermission(::Proto::ChatPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionType))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_CHATPERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialCropMarketInfo* get_CropMarketInfo()
		{
			return ((::Proto::SocialCropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_CROPMARKETINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_HouseConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_HOUSECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_LittlePlanet(::Proto::LittlePlanetBriefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_LITTLEPLANET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsOnline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ISONLINE_OFFSET))(this);
		}

		::System::Boolean get_IsXhsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ISXHSOPEN_OFFSET))(this);
		}

		::System::Void set_StallInfo(::Proto::SocialStallInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStallInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_STALLINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Signature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_SIGNATURE_OFFSET))(this);
		}

		::System::Boolean get_HasSingleBp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_HASSINGLEBP_OFFSET))(this);
		}

		::System::UInt32 get_HouseConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_HOUSECONFIGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CropMarketInfo(::Proto::SocialCropMarketInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_CROPMARKETINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GalaxyType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_GALAXYTYPE_OFFSET))(this);
		}

		::System::UInt32 get_ThemeSeasonId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_THEMESEASONID_OFFSET))(this);
		}

		::Proto::AllowAddFriendType get_AllowAddFriend()
		{
			return ((::Proto::AllowAddFriendType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ALLOWADDFRIEND_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_SceneInfo(::Proto::SceneInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_SCENEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_GENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCropMarketOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ISCROPMARKETOPEN_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SocialMostFavorNpcList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_SOCIALMOSTFAVORNPCLIST_OFFSET))(this);
		}

		::System::Boolean get_IsThemeSeasonOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_ISTHEMESEASONOPEN_OFFSET))(this);
		}

		static ::Proto::SocialPlayerInfo* CreateInstance()
		{
			return ((::Proto::SocialPlayerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_DailyUpLuckyBagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_DAILYUPLUCKYBAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AppearanceAttribData(::Proto::AppearanceAttribData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribData*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_SET_APPEARANCEATTRIBDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_LastOnlineTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO_GET_LASTONLINETIME_OFFSET))(this);
		}
	};
}
