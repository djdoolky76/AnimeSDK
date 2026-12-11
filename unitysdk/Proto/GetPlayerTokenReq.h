#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AccountPermission.h"
#include "unitysdk/Proto/AgeVerificationStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GETPLAYERTOKENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD4240)
#define PROTO_GETPLAYERTOKENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DD4560)
#define PROTO_GETPLAYERTOKENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DD2850)
#define PROTO_GETPLAYERTOKENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DD44B0)
#define PROTO_GETPLAYERTOKENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD2BF0)
#define PROTO_GETPLAYERTOKENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DD29F0)
#define PROTO_GETPLAYERTOKENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD4320)
#define PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTEXT_OFFSET UNITYSDK_OFFSET(0x7DD4200)
#define PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTTOKEN_OFFSET UNITYSDK_OFFSET(0x7DD4220)
#define PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0x7DD2D70)
#define PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTUID_OFFSET UNITYSDK_OFFSET(0x7DD41F0)
#define PROTO_GETPLAYERTOKENREQ_GET_AGEVERIFICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x7DD4090)
#define PROTO_GETPLAYERTOKENREQ_GET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x7DD2B40)
#define PROTO_GETPLAYERTOKENREQ_GET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x7DD34A0)
#define PROTO_GETPLAYERTOKENREQ_GET_CLIENTCOUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x7DD4530)
#define PROTO_GETPLAYERTOKENREQ_GET_CLIENTIPSTR_OFFSET UNITYSDK_OFFSET(0x7DD3490)
#define PROTO_GETPLAYERTOKENREQ_GET_CLOUDCLIENTIP_OFFSET UNITYSDK_OFFSET(0x7DD4B40)
#define PROTO_GETPLAYERTOKENREQ_GET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x7DD4360)
#define PROTO_GETPLAYERTOKENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD40E0)
#define PROTO_GETPLAYERTOKENREQ_GET_ISGUEST_OFFSET UNITYSDK_OFFSET(0x7DD4540)
#define PROTO_GETPLAYERTOKENREQ_GET_MINORPAYMENTPERMISSION_OFFSET UNITYSDK_OFFSET(0x7DD4230)
#define PROTO_GETPLAYERTOKENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DD2980)
#define PROTO_GETPLAYERTOKENREQ_GET_PLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0x7DD34B0)
#define PROTO_GETPLAYERTOKENREQ_GET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0x7DD2D60)
#define PROTO_GETPLAYERTOKENREQ_GET_UID_OFFSET UNITYSDK_OFFSET(0x7DD4550)
#define PROTO_GETPLAYERTOKENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD4370)
#define PROTO_GETPLAYERTOKENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD3360)
#define PROTO_GETPLAYERTOKENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DD3310)
#define PROTO_GETPLAYERTOKENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD2CD0)
#define PROTO_GETPLAYERTOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD2D90)
#define PROTO_GETPLAYERTOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD34C0)
#define PROTO_GETPLAYERTOKENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD40A0)
#define PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTEXT_OFFSET UNITYSDK_OFFSET(0x7DD31D0)
#define PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTTOKEN_OFFSET UNITYSDK_OFFSET(0x7DD2B50)
#define PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0x7DD2920)
#define PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTUID_OFFSET UNITYSDK_OFFSET(0x7DD2BA0)
#define PROTO_GETPLAYERTOKENREQ_SET_AGEVERIFICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x7DD2D80)
#define PROTO_GETPLAYERTOKENREQ_SET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x7DD3220)
#define PROTO_GETPLAYERTOKENREQ_SET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x7DD4210)
#define PROTO_GETPLAYERTOKENREQ_SET_CLIENTCOUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x7DD32C0)
#define PROTO_GETPLAYERTOKENREQ_SET_CLIENTIPSTR_OFFSET UNITYSDK_OFFSET(0x7DD3270)
#define PROTO_GETPLAYERTOKENREQ_SET_CLOUDCLIENTIP_OFFSET UNITYSDK_OFFSET(0x7DD4070)
#define PROTO_GETPLAYERTOKENREQ_SET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x7DD2930)
#define PROTO_GETPLAYERTOKENREQ_SET_ISGUEST_OFFSET UNITYSDK_OFFSET(0x7DD4060)
#define PROTO_GETPLAYERTOKENREQ_SET_MINORPAYMENTPERMISSION_OFFSET UNITYSDK_OFFSET(0x7DD4080)
#define PROTO_GETPLAYERTOKENREQ_SET_PLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0x7DD4B50)
#define PROTO_GETPLAYERTOKENREQ_SET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0x7DD44A0)
#define PROTO_GETPLAYERTOKENREQ_SET_UID_OFFSET UNITYSDK_OFFSET(0x7DD4520)
#define PROTO_GETPLAYERTOKENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD29C0)
#define PROTO_GETPLAYERTOKENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD4330)
#define PROTO_GETPLAYERTOKENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD4250)
#define PROTO_GETPLAYERTOKENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD2D10)
#define PROTO_GETPLAYERTOKENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD3F70)

namespace Proto
{
	inline static constexpr unsigned int GetPlayerTokenReq_TypeDefinitionIndex = 39310;

	class GetPlayerTokenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetPlayerTokenReq_TypeDefinitionIndex)->GetStaticField(0x1ED98, 2);
		}
		::System::String* countryCode_; // 0x20
		::System::String* accountToken_; // 0x28
		::System::String* clientCountryCode_; // 0x30
		::System::String* accountUid_; // 0x38
		::System::String* clientIpStr_; // 0x40
		::System::String* birthday_; // 0x48
		::System::String* accountExt_; // 0x50
		::System::UInt32 accountType_; // 0x58
		::System::UInt32 cloudClientIp_; // 0x5C
		::System::UInt32 subChannelId_; // 0x60
		::Proto::AgeVerificationStatus ageVerificationStatus_; // 0x64
		::System::UInt32 platformType_; // 0x68
		::System::UInt32 channelId_; // 0x6C
		::System::UInt32 uid_; // 0x70
		::Proto::AccountPermission minorPaymentPermission_; // 0x74
		::System::Boolean isGuest_; // 0x78

		::System::Void _ctor(::Proto::GetPlayerTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenReq*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_AccountType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CountryCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_COUNTRYCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetPlayerTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenReq*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Birthday()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_BIRTHDAY_OFFSET))(this);
		}

		::System::Void set_AccountToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AccountUid(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GetPlayerTokenReq* CreateInstance()
		{
			return ((::Proto::GetPlayerTokenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SubChannelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_SUBCHANNELID_OFFSET))(this);
		}

		::System::UInt32 get_AccountType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTTYPE_OFFSET))(this);
		}

		::System::Void set_AgeVerificationStatus(::Proto::AgeVerificationStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AgeVerificationStatus))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_AGEVERIFICATIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GetPlayerTokenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenReq*&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::GetPlayerTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenReq*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ClientIpStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_CLIENTIPSTR_OFFSET))(this);
		}

		::System::Void set_ClientCountryCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_CLIENTCOUNTRYCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ChannelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_CHANNELID_OFFSET))(this);
		}

		::System::UInt32 get_PlatformType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_PLATFORMTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsGuest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_ISGUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CloudClientIp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_CLOUDCLIENTIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MinorPaymentPermission(::Proto::AccountPermission E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AccountPermission))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_MINORPAYMENTPERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Birthday(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_BIRTHDAY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AgeVerificationStatus get_AgeVerificationStatus()
		{
			return ((::Proto::AgeVerificationStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_AGEVERIFICATIONSTATUS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_AccountUid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTUID_OFFSET))(this);
		}

		::System::String* get_AccountExt()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTEXT_OFFSET))(this);
		}

		::System::Void set_ChannelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_CHANNELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientIpStr(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_CLIENTIPSTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AccountToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_ACCOUNTTOKEN_OFFSET))(this);
		}

		::Proto::AccountPermission get_MinorPaymentPermission()
		{
			return ((::Proto::AccountPermission(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_MINORPAYMENTPERMISSION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GetPlayerTokenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetPlayerTokenReq*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GetPlayerTokenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetPlayerTokenReq*&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_CountryCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_COUNTRYCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SubChannelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_SUBCHANNELID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GetPlayerTokenReq* Clone()
		{
			return ((::Proto::GetPlayerTokenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientCountryCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_CLIENTCOUNTRYCODE_OFFSET))(this);
		}

		::System::Boolean get_IsGuest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_ISGUEST_OFFSET))(this);
		}

		::System::Void set_AccountExt(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_ACCOUNTEXT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_UID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_CloudClientIp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_GET_CLOUDCLIENTIP_OFFSET))(this);
		}

		::System::Void set_PlatformType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENREQ_SET_PLATFORMTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
