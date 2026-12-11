#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AccountPermission.h"
#include "unitysdk/Proto/AgeStatus.h"
#include "unitysdk/Proto/AgeVerificationStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SdkAgeGroup.h"
#include "unitysdk/Proto/SdkCommunityPermissionType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERLOGINREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B79FA0)
#define PROTO_PLAYERLOGINREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B7C060)
#define PROTO_PLAYERLOGINREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B7A660)
#define PROTO_PLAYERLOGINREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6B7B390)
#define PROTO_PLAYERLOGINREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B7AE50)
#define PROTO_PLAYERLOGINREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B7A400)
#define PROTO_PLAYERLOGINREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B7BF10)
#define PROTO_PLAYERLOGINREQ_GET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0x6B7A3F0)
#define PROTO_PLAYERLOGINREQ_GET_ACCOUNTUID_OFFSET UNITYSDK_OFFSET(0x6B7B380)
#define PROTO_PLAYERLOGINREQ_GET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x6B79FC0)
#define PROTO_PLAYERLOGINREQ_GET_AGESTATUS_OFFSET UNITYSDK_OFFSET(0x6B7BF40)
#define PROTO_PLAYERLOGINREQ_GET_AGEVERIFICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x6B7CFB0)
#define PROTO_PLAYERLOGINREQ_GET_ALLOWCOMMUNITY_OFFSET UNITYSDK_OFFSET(0x6B7ADF0)
#define PROTO_PLAYERLOGINREQ_GET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x6B7CEC0)
#define PROTO_PLAYERLOGINREQ_GET_CHECKSUMCLIENTVERSION_OFFSET UNITYSDK_OFFSET(0x6B7BF20)
#define PROTO_PLAYERLOGINREQ_GET_CLIENTCOUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x6B7CF90)
#define PROTO_PLAYERLOGINREQ_GET_CLIENTIPSTR_OFFSET UNITYSDK_OFFSET(0x6B79F00)
#define PROTO_PLAYERLOGINREQ_GET_CLIENTPORT_OFFSET UNITYSDK_OFFSET(0x6B7AD90)
#define PROTO_PLAYERLOGINREQ_GET_CLIENTTOKEN_OFFSET UNITYSDK_OFFSET(0x6B7B410)
#define PROTO_PLAYERLOGINREQ_GET_CLIENTVERSION_OFFSET UNITYSDK_OFFSET(0x6B7B420)
#define PROTO_PLAYERLOGINREQ_GET_CLOUDCLIENTIP_OFFSET UNITYSDK_OFFSET(0x6B79F70)
#define PROTO_PLAYERLOGINREQ_GET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x6B79FB0)
#define PROTO_PLAYERLOGINREQ_GET_CPS_OFFSET UNITYSDK_OFFSET(0x6B7A900)
#define PROTO_PLAYERLOGINREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B7BDF0)
#define PROTO_PLAYERLOGINREQ_GET_DEVICEINFO_OFFSET UNITYSDK_OFFSET(0x6B7AA70)
#define PROTO_PLAYERLOGINREQ_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x6B7A8F0)
#define PROTO_PLAYERLOGINREQ_GET_DEVICEUUID_OFFSET UNITYSDK_OFFSET(0x6B79F90)
#define PROTO_PLAYERLOGINREQ_GET_EXTRABINDATA_OFFSET UNITYSDK_OFFSET(0x6B7AB40)
#define PROTO_PLAYERLOGINREQ_GET_ISEDITOR_OFFSET UNITYSDK_OFFSET(0x6B79FE0)
#define PROTO_PLAYERLOGINREQ_GET_ISGUEST_OFFSET UNITYSDK_OFFSET(0x6B7AA60)
#define PROTO_PLAYERLOGINREQ_GET_ISTRANSFER_OFFSET UNITYSDK_OFFSET(0x6B7BF60)
#define PROTO_PLAYERLOGINREQ_GET_LANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x6B7CFA0)
#define PROTO_PLAYERLOGINREQ_GET_LOGINRAND_OFFSET UNITYSDK_OFFSET(0x6B7CF10)
#define PROTO_PLAYERLOGINREQ_GET_MINORPAYMENTPERMISSION_OFFSET UNITYSDK_OFFSET(0x6B7BF30)
#define PROTO_PLAYERLOGINREQ_GET_MULTIWORLDVERSION_OFFSET UNITYSDK_OFFSET(0x6B7AC80)
#define PROTO_PLAYERLOGINREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B7AAD0)
#define PROTO_PLAYERLOGINREQ_GET_PLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0x6B7C050)
#define PROTO_PLAYERLOGINREQ_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0x6B79F60)
#define PROTO_PLAYERLOGINREQ_GET_REPCHECKVERSION_OFFSET UNITYSDK_OFFSET(0x6B7AD80)
#define PROTO_PLAYERLOGINREQ_GET_REPWIREVERSION_OFFSET UNITYSDK_OFFSET(0x6B7A8E0)
#define PROTO_PLAYERLOGINREQ_GET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0x6B7A8D0)
#define PROTO_PLAYERLOGINREQ_GET_SYSTEMVERSION_OFFSET UNITYSDK_OFFSET(0x6B7CF80)
#define PROTO_PLAYERLOGINREQ_GET_TAG_OFFSET UNITYSDK_OFFSET(0x6B7CED0)
#define PROTO_PLAYERLOGINREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6B7AB30)
#define PROTO_PLAYERLOGINREQ_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x6B7CF70)
#define PROTO_PLAYERLOGINREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B7AFA0)
#define PROTO_PLAYERLOGINREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B7AB50)
#define PROTO_PLAYERLOGINREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B7AC90)
#define PROTO_PLAYERLOGINREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B7AA80)
#define PROTO_PLAYERLOGINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B7B430)
#define PROTO_PLAYERLOGINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B78AB0)
#define PROTO_PLAYERLOGINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B7BDB0)
#define PROTO_PLAYERLOGINREQ_SET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0x6B7B370)
#define PROTO_PLAYERLOGINREQ_SET_ACCOUNTUID_OFFSET UNITYSDK_OFFSET(0x6B7A910)
#define PROTO_PLAYERLOGINREQ_SET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x6B7A080)
#define PROTO_PLAYERLOGINREQ_SET_AGESTATUS_OFFSET UNITYSDK_OFFSET(0x6B78A90)
#define PROTO_PLAYERLOGINREQ_SET_AGEVERIFICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x6B7B360)
#define PROTO_PLAYERLOGINREQ_SET_ALLOWCOMMUNITY_OFFSET UNITYSDK_OFFSET(0x6B7CF20)
#define PROTO_PLAYERLOGINREQ_SET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x6B79FF0)
#define PROTO_PLAYERLOGINREQ_SET_CHECKSUMCLIENTVERSION_OFFSET UNITYSDK_OFFSET(0x6B7A9C0)
#define PROTO_PLAYERLOGINREQ_SET_CLIENTCOUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x6B7A880)
#define PROTO_PLAYERLOGINREQ_SET_CLIENTIPSTR_OFFSET UNITYSDK_OFFSET(0x6B7A960)
#define PROTO_PLAYERLOGINREQ_SET_CLIENTPORT_OFFSET UNITYSDK_OFFSET(0x6B7A9B0)
#define PROTO_PLAYERLOGINREQ_SET_CLIENTTOKEN_OFFSET UNITYSDK_OFFSET(0x6B79FD0)
#define PROTO_PLAYERLOGINREQ_SET_CLIENTVERSION_OFFSET UNITYSDK_OFFSET(0x6B7AA10)
#define PROTO_PLAYERLOGINREQ_SET_CLOUDCLIENTIP_OFFSET UNITYSDK_OFFSET(0x6B7CF60)
#define PROTO_PLAYERLOGINREQ_SET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x6B79F10)
#define PROTO_PLAYERLOGINREQ_SET_CPS_OFFSET UNITYSDK_OFFSET(0x6B7AE00)
#define PROTO_PLAYERLOGINREQ_SET_DEVICEINFO_OFFSET UNITYSDK_OFFSET(0x6B7AD30)
#define PROTO_PLAYERLOGINREQ_SET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x6B7B2B0)
#define PROTO_PLAYERLOGINREQ_SET_DEVICEUUID_OFFSET UNITYSDK_OFFSET(0x6B7ADA0)
#define PROTO_PLAYERLOGINREQ_SET_EXTRABINDATA_OFFSET UNITYSDK_OFFSET(0x6B7A030)
#define PROTO_PLAYERLOGINREQ_SET_ISEDITOR_OFFSET UNITYSDK_OFFSET(0x6B7A020)
#define PROTO_PLAYERLOGINREQ_SET_ISGUEST_OFFSET UNITYSDK_OFFSET(0x6B7CEB0)
#define PROTO_PLAYERLOGINREQ_SET_ISTRANSFER_OFFSET UNITYSDK_OFFSET(0x6B7B400)
#define PROTO_PLAYERLOGINREQ_SET_LANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x6B7AAC0)
#define PROTO_PLAYERLOGINREQ_SET_LOGINRAND_OFFSET UNITYSDK_OFFSET(0x6B78AA0)
#define PROTO_PLAYERLOGINREQ_SET_MINORPAYMENTPERMISSION_OFFSET UNITYSDK_OFFSET(0x6B79F80)
#define PROTO_PLAYERLOGINREQ_SET_MULTIWORLDVERSION_OFFSET UNITYSDK_OFFSET(0x6B7A010)
#define PROTO_PLAYERLOGINREQ_SET_PLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0x6B7A000)
#define PROTO_PLAYERLOGINREQ_SET_PLATFORM_OFFSET UNITYSDK_OFFSET(0x6B7B300)
#define PROTO_PLAYERLOGINREQ_SET_REPCHECKVERSION_OFFSET UNITYSDK_OFFSET(0x6B7B350)
#define PROTO_PLAYERLOGINREQ_SET_REPWIREVERSION_OFFSET UNITYSDK_OFFSET(0x6B7BF70)
#define PROTO_PLAYERLOGINREQ_SET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0x6B7AB20)
#define PROTO_PLAYERLOGINREQ_SET_SYSTEMVERSION_OFFSET UNITYSDK_OFFSET(0x6B7ACE0)
#define PROTO_PLAYERLOGINREQ_SET_TAG_OFFSET UNITYSDK_OFFSET(0x6B7BF50)
#define PROTO_PLAYERLOGINREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6B7AB10)
#define PROTO_PLAYERLOGINREQ_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0x6B7A830)
#define PROTO_PLAYERLOGINREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B7CF30)
#define PROTO_PLAYERLOGINREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B7CEE0)
#define PROTO_PLAYERLOGINREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B7BF80)
#define PROTO_PLAYERLOGINREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B7A320)
#define PROTO_PLAYERLOGINREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6B7A090)

namespace Proto
{
	inline static constexpr unsigned int PlayerLoginReq_TypeDefinitionIndex = 33388;

	class PlayerLoginReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLoginReq_TypeDefinitionIndex)->GetStaticField(0x19858, 2);
		}
		::System::String* deviceInfo_; // 0x20
		::System::String* accountUid_; // 0x28
		::System::String* clientIpStr_; // 0x30
		::System::String* countryCode_; // 0x38
		::System::String* checksumClientVersion_; // 0x40
		::System::String* platform_; // 0x48
		::System::String* deviceUuid_; // 0x50
		::System::String* token_; // 0x58
		::Google::Protobuf::ByteString* extraBinData_; // 0x60
		::System::String* clientCountryCode_; // 0x68
		::System::String* systemVersion_; // 0x70
		::System::String* deviceName_; // 0x78
		::System::String* clientVersion_; // 0x80
		::System::String* cps_; // 0x88
		::System::UInt32 repWireVersion_; // 0x90
		::Proto::AccountPermission minorPaymentPermission_; // 0x94
		::Proto::SdkCommunityPermissionType allowCommunity_; // 0x98
		::System::UInt32 targetUid_; // 0x9C
		::Proto::SdkAgeGroup ageGroup_; // 0xA0
		::System::UInt32 clientPort_; // 0xA4
		::System::UInt32 subChannelId_; // 0xA8
		::System::UInt32 tag_; // 0xAC
		::System::Boolean isEditor_; // 0xB0
		::System::Boolean isTransfer_; // 0xB1
		::System::Boolean isGuest_; // 0xB2
		::System::Byte _padding0[0x1];
		::System::UInt32 platformType_; // 0xB4
		::Proto::AgeVerificationStatus ageVerificationStatus_; // 0xB8
		::System::Byte _padding1[0x4];
		::System::UInt64 loginRand_; // 0xC0
		::System::UInt32 clientToken_; // 0xC8
		::System::UInt32 languageType_; // 0xCC
		::System::UInt32 cloudClientIp_; // 0xD0
		::System::UInt32 repCheckVersion_; // 0xD4
		::System::UInt32 multiWorldVersion_; // 0xD8
		::System::UInt32 accountType_; // 0xDC
		::System::UInt32 channelId_; // 0xE0
		::Proto::AgeStatus ageStatus_; // 0xE4

		::System::Void _ctor(::Proto::PlayerLoginReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ__CCTOR_OFFSET))();
		}

		::System::Void set_AgeStatus(::Proto::AgeStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AgeStatus))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_AGESTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LoginRand(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_LOGINRAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_ClientIpStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CLIENTIPSTR_OFFSET))(this);
		}

		::System::Void set_CountryCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_COUNTRYCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Platform()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_PLATFORM_OFFSET))(this);
		}

		::System::UInt32 get_CloudClientIp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CLOUDCLIENTIP_OFFSET))(this);
		}

		::System::Void set_MinorPaymentPermission(::Proto::AccountPermission E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AccountPermission))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_MINORPAYMENTPERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DeviceUuid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_DEVICEUUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_CountryCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_COUNTRYCODE_OFFSET))(this);
		}

		::Proto::SdkAgeGroup get_AgeGroup()
		{
			return ((::Proto::SdkAgeGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_AGEGROUP_OFFSET))(this);
		}

		::System::Void set_ClientToken(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CLIENTTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsEditor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_ISEDITOR_OFFSET))(this);
		}

		::System::Void set_ChannelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CHANNELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlatformType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_PLATFORMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MultiWorldVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_MULTIWORLDVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsEditor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_ISEDITOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExtraBinData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_EXTRABINDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AgeGroup(::Proto::SdkAgeGroup E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkAgeGroup))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_AGEGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AccountType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_ACCOUNTTYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLoginReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientCountryCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CLIENTCOUNTRYCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SubChannelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_SUBCHANNELID_OFFSET))(this);
		}

		::System::UInt32 get_RepWireVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_REPWIREVERSION_OFFSET))(this);
		}

		::System::String* get_DeviceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_DEVICENAME_OFFSET))(this);
		}

		::System::String* get_Cps()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CPS_OFFSET))(this);
		}

		::System::Void set_AccountUid(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_ACCOUNTUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientIpStr(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CLIENTIPSTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientPort(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CLIENTPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumClientVersion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CHECKSUMCLIENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientVersion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CLIENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsGuest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_ISGUEST_OFFSET))(this);
		}

		::System::String* get_DeviceInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_DEVICEINFO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLoginReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLoginReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LanguageType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_LANGUAGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SubChannelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_SUBCHANNELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_TARGETUID_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_ExtraBinData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_EXTRABINDATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MultiWorldVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_MULTIWORLDVERSION_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerLoginReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SystemVersion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_SYSTEMVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeviceInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_DEVICEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RepCheckVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_REPCHECKVERSION_OFFSET))(this);
		}

		::System::UInt32 get_ClientPort()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CLIENTPORT_OFFSET))(this);
		}

		::System::Void set_DeviceUuid(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_DEVICEUUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SdkCommunityPermissionType get_AllowCommunity()
		{
			return ((::Proto::SdkCommunityPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_ALLOWCOMMUNITY_OFFSET))(this);
		}

		::System::Void set_Cps(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CPS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerLoginReq* CreateInstance()
		{
			return ((::Proto::PlayerLoginReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerLoginReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RepCheckVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_REPCHECKVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AgeVerificationStatus(::Proto::AgeVerificationStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AgeVerificationStatus))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_AGEVERIFICATIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AccountType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_ACCOUNTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AccountUid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_ACCOUNTUID_OFFSET))(this);
		}

		::Proto::PlayerLoginReq* Clone()
		{
			return ((::Proto::PlayerLoginReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_IsTransfer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_ISTRANSFER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ClientToken()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CLIENTTOKEN_OFFSET))(this);
		}

		::System::String* get_ClientVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CLIENTVERSION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerLoginReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLoginReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ChecksumClientVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CHECKSUMCLIENTVERSION_OFFSET))(this);
		}

		::Proto::AccountPermission get_MinorPaymentPermission()
		{
			return ((::Proto::AccountPermission(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_MINORPAYMENTPERMISSION_OFFSET))(this);
		}

		::Proto::AgeStatus get_AgeStatus()
		{
			return ((::Proto::AgeStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_AGESTATUS_OFFSET))(this);
		}

		::System::Void set_Tag(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTransfer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_ISTRANSFER_OFFSET))(this);
		}

		::System::Void set_Platform(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_PLATFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RepWireVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_REPWIREVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlatformType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_PLATFORMTYPE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsGuest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_ISGUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ChannelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CHANNELID_OFFSET))(this);
		}

		::System::UInt32 get_Tag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_TAG_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_LoginRand()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_LOGINRAND_OFFSET))(this);
		}

		::System::Void set_AllowCommunity(::Proto::SdkCommunityPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkCommunityPermissionType))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_ALLOWCOMMUNITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeviceName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_DEVICENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CloudClientIp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_SET_CLOUDCLIENTIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_TOKEN_OFFSET))(this);
		}

		::System::String* get_SystemVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_SYSTEMVERSION_OFFSET))(this);
		}

		::System::String* get_ClientCountryCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_CLIENTCOUNTRYCODE_OFFSET))(this);
		}

		::System::UInt32 get_LanguageType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_LANGUAGETYPE_OFFSET))(this);
		}

		::Proto::AgeVerificationStatus get_AgeVerificationStatus()
		{
			return ((::Proto::AgeVerificationStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_AGEVERIFICATIONSTATUS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
