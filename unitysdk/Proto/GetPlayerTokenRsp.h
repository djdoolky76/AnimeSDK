#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GETPLAYERTOKENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62B5CB0)
#define PROTO_GETPLAYERTOKENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62B61C0)
#define PROTO_GETPLAYERTOKENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62B4430)
#define PROTO_GETPLAYERTOKENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62B5CD0)
#define PROTO_GETPLAYERTOKENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B6020)
#define PROTO_GETPLAYERTOKENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62B4280)
#define PROTO_GETPLAYERTOKENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62B5CA0)
#define PROTO_GETPLAYERTOKENRSP_GET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0x62B57F0)
#define PROTO_GETPLAYERTOKENRSP_GET_ACCOUNTUID_OFFSET UNITYSDK_OFFSET(0x62B56B0)
#define PROTO_GETPLAYERTOKENRSP_GET_AUTHKEY_OFFSET UNITYSDK_OFFSET(0x62B5670)
#define PROTO_GETPLAYERTOKENRSP_GET_BANUIDENDTIME_OFFSET UNITYSDK_OFFSET(0x62B6FA0)
#define PROTO_GETPLAYERTOKENRSP_GET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x62B5F80)
#define PROTO_GETPLAYERTOKENRSP_GET_CLIENTIPSTR_OFFSET UNITYSDK_OFFSET(0x62B5810)
#define PROTO_GETPLAYERTOKENRSP_GET_CLIENTSECRETKEY_OFFSET UNITYSDK_OFFSET(0x62B5690)
#define PROTO_GETPLAYERTOKENRSP_GET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x62B5F40)
#define PROTO_GETPLAYERTOKENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B5DD0)
#define PROTO_GETPLAYERTOKENRSP_GET_EXTRABINDATA_OFFSET UNITYSDK_OFFSET(0x62B5F00)
#define PROTO_GETPLAYERTOKENRSP_GET_ISGUEST_OFFSET UNITYSDK_OFFSET(0x62B5870)
#define PROTO_GETPLAYERTOKENRSP_GET_ISNEEDSWITCHGATE_OFFSET UNITYSDK_OFFSET(0x62B5680)
#define PROTO_GETPLAYERTOKENRSP_GET_ISPROFICIENTPLAYER_OFFSET UNITYSDK_OFFSET(0x62B5C80)
#define PROTO_GETPLAYERTOKENRSP_GET_MSG_OFFSET UNITYSDK_OFFSET(0x62B5EF0)
#define PROTO_GETPLAYERTOKENRSP_GET_NEWGATEIPV6_OFFSET UNITYSDK_OFFSET(0x62B5F60)
#define PROTO_GETPLAYERTOKENRSP_GET_NEWGATEIP_OFFSET UNITYSDK_OFFSET(0x62B6F50)
#define PROTO_GETPLAYERTOKENRSP_GET_NEWGATEPORT_OFFSET UNITYSDK_OFFSET(0x62B5C90)
#define PROTO_GETPLAYERTOKENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62B6F60)
#define PROTO_GETPLAYERTOKENRSP_GET_PLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0x62B5800)
#define PROTO_GETPLAYERTOKENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62B5F30)
#define PROTO_GETPLAYERTOKENRSP_GET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0x62B5F20)
#define PROTO_GETPLAYERTOKENRSP_GET_TAG_OFFSET UNITYSDK_OFFSET(0x62B4190)
#define PROTO_GETPLAYERTOKENRSP_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x62B5C50)
#define PROTO_GETPLAYERTOKENRSP_GET_UID_OFFSET UNITYSDK_OFFSET(0x62B5C40)
#define PROTO_GETPLAYERTOKENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62B5880)
#define PROTO_GETPLAYERTOKENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B56C0)
#define PROTO_GETPLAYERTOKENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62B5D60)
#define PROTO_GETPLAYERTOKENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B6170)
#define PROTO_GETPLAYERTOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B68F0)
#define PROTO_GETPLAYERTOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62B4950)
#define PROTO_GETPLAYERTOKENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B5FC0)
#define PROTO_GETPLAYERTOKENRSP_SET_ACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0x62B5C70)
#define PROTO_GETPLAYERTOKENRSP_SET_ACCOUNTUID_OFFSET UNITYSDK_OFFSET(0x62B5A60)
#define PROTO_GETPLAYERTOKENRSP_SET_AUTHKEY_OFFSET UNITYSDK_OFFSET(0x62B5BA0)
#define PROTO_GETPLAYERTOKENRSP_SET_BANUIDENDTIME_OFFSET UNITYSDK_OFFSET(0x62B5F10)
#define PROTO_GETPLAYERTOKENRSP_SET_CHANNELID_OFFSET UNITYSDK_OFFSET(0x62B6010)
#define PROTO_GETPLAYERTOKENRSP_SET_CLIENTIPSTR_OFFSET UNITYSDK_OFFSET(0x62B5B00)
#define PROTO_GETPLAYERTOKENRSP_SET_CLIENTSECRETKEY_OFFSET UNITYSDK_OFFSET(0x62B5B50)
#define PROTO_GETPLAYERTOKENRSP_SET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x62B4900)
#define PROTO_GETPLAYERTOKENRSP_SET_EXTRABINDATA_OFFSET UNITYSDK_OFFSET(0x62B5AB0)
#define PROTO_GETPLAYERTOKENRSP_SET_ISGUEST_OFFSET UNITYSDK_OFFSET(0x62B5F70)
#define PROTO_GETPLAYERTOKENRSP_SET_ISNEEDSWITCHGATE_OFFSET UNITYSDK_OFFSET(0x62B5CC0)
#define PROTO_GETPLAYERTOKENRSP_SET_ISPROFICIENTPLAYER_OFFSET UNITYSDK_OFFSET(0x62B68E0)
#define PROTO_GETPLAYERTOKENRSP_SET_MSG_OFFSET UNITYSDK_OFFSET(0x62B4870)
#define PROTO_GETPLAYERTOKENRSP_SET_NEWGATEIPV6_OFFSET UNITYSDK_OFFSET(0x62B5820)
#define PROTO_GETPLAYERTOKENRSP_SET_NEWGATEIP_OFFSET UNITYSDK_OFFSET(0x62B5BF0)
#define PROTO_GETPLAYERTOKENRSP_SET_NEWGATEPORT_OFFSET UNITYSDK_OFFSET(0x62B6000)
#define PROTO_GETPLAYERTOKENRSP_SET_PLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0x62B5C60)
#define PROTO_GETPLAYERTOKENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62B56A0)
#define PROTO_GETPLAYERTOKENRSP_SET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0x62B41A0)
#define PROTO_GETPLAYERTOKENRSP_SET_TAG_OFFSET UNITYSDK_OFFSET(0x62B5F50)
#define PROTO_GETPLAYERTOKENRSP_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0x62B45C0)
#define PROTO_GETPLAYERTOKENRSP_SET_UID_OFFSET UNITYSDK_OFFSET(0x62B48C0)
#define PROTO_GETPLAYERTOKENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62B48D0)
#define PROTO_GETPLAYERTOKENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62B5F90)
#define PROTO_GETPLAYERTOKENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B41B0)
#define PROTO_GETPLAYERTOKENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62B47C0)
#define PROTO_GETPLAYERTOKENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62B4610)

namespace Proto
{
	inline static constexpr unsigned int GetPlayerTokenRsp_TypeDefinitionIndex = 26413;

	class GetPlayerTokenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetPlayerTokenRsp_TypeDefinitionIndex)->GetStaticField(0x12390, 2);
		}
		::System::String* countryCode_; // 0x20
		::System::String* authkey_; // 0x28
		::System::String* newGateIpv6_; // 0x30
		::System::String* msg_; // 0x38
		::System::String* newGateIp_; // 0x40
		::System::String* token_; // 0x48
		::Google::Protobuf::ByteString* extraBinData_; // 0x50
		::System::String* clientIpStr_; // 0x58
		::System::String* accountUid_; // 0x60
		::System::String* clientSecretKey_; // 0x68
		::System::Int64 banUidEndTime_; // 0x70
		::System::UInt32 subChannelId_; // 0x78
		::System::UInt32 tag_; // 0x7C
		::System::Int32 retcode_; // 0x80
		::System::UInt32 channelId_; // 0x84
		::System::UInt32 platformType_; // 0x88
		::System::Boolean isGuest_; // 0x8C
		::System::Boolean isProficientPlayer_; // 0x8D
		::System::Boolean isNeedSwitchGate_; // 0x8E
		::System::Byte _padding0[0x1];
		::System::UInt32 uid_; // 0x90
		::System::UInt32 newGatePort_; // 0x94
		::System::UInt32 accountType_; // 0x98

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GetPlayerTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_Tag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_TAG_OFFSET))(this);
		}

		::System::Void set_SubChannelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_SUBCHANNELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GetPlayerTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Msg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_MSG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CountryCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_COUNTRYCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Authkey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_AUTHKEY_OFFSET))(this);
		}

		::System::Boolean get_IsNeedSwitchGate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_ISNEEDSWITCHGATE_OFFSET))(this);
		}

		::System::String* get_ClientSecretKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_CLIENTSECRETKEY_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AccountUid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_ACCOUNTUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AccountType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_ACCOUNTTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_PlatformType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_PLATFORMTYPE_OFFSET))(this);
		}

		::System::String* get_ClientIpStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_CLIENTIPSTR_OFFSET))(this);
		}

		::System::Void set_NewGateIpv6(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_NEWGATEIPV6_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsGuest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_ISGUEST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GetPlayerTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_UID_OFFSET))(this);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_TOKEN_OFFSET))(this);
		}

		::System::Void set_PlatformType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_PLATFORMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AccountType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_ACCOUNTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Authkey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_AUTHKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsProficientPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_ISPROFICIENTPLAYER_OFFSET))(this);
		}

		::System::UInt32 get_NewGatePort()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_NEWGATEPORT_OFFSET))(this);
		}

		::System::Void set_ClientSecretKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_CLIENTSECRETKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GetPlayerTokenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetPlayerTokenRsp*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsNeedSwitchGate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_ISNEEDSWITCHGATE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GetPlayerTokenRsp* Clone()
		{
			return ((::Proto::GetPlayerTokenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Msg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_MSG_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_ExtraBinData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_EXTRABINDATA_OFFSET))(this);
		}

		::System::Void set_BanUidEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_BANUIDENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NewGateIp(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_NEWGATEIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SubChannelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_SUBCHANNELID_OFFSET))(this);
		}

		::System::Void set_ClientIpStr(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_CLIENTIPSTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_ExtraBinData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_EXTRABINDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CountryCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_COUNTRYCODE_OFFSET))(this);
		}

		::System::Void set_Tag(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NewGateIpv6()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_NEWGATEIPV6_OFFSET))(this);
		}

		::System::Void set_IsGuest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_ISGUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ChannelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_CHANNELID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NewGatePort(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_NEWGATEPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChannelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_CHANNELID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GetPlayerTokenRsp* CreateInstance()
		{
			return ((::Proto::GetPlayerTokenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AccountUid(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_ACCOUNTUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::GetPlayerTokenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetPlayerTokenRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsProficientPlayer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_SET_ISPROFICIENTPLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GetPlayerTokenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetPlayerTokenRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_NewGateIp()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_NEWGATEIP_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_BanUidEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP_GET_BANUIDENDTIME_OFFSET))(this);
		}
	};
}
