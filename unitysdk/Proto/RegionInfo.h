#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DataVersionConfig; }
namespace Proto { class ResVersionConfig; }
namespace System { class String; }

#define PROTO_REGIONINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74F8470)
#define PROTO_REGIONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74FA060)
#define PROTO_REGIONINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74F7BD0)
#define PROTO_REGIONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74F7FC0)
#define PROTO_REGIONINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74FA710)
#define PROTO_REGIONINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74F78E0)
#define PROTO_REGIONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F9ED0)
#define PROTO_REGIONINFO_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x74F9EE0)
#define PROTO_REGIONINFO_GET_CDKEYURL_OFFSET UNITYSDK_OFFSET(0x74FA050)
#define PROTO_REGIONINFO_GET_CLIENTDATAVERSION_OFFSET UNITYSDK_OFFSET(0x74FA040)
#define PROTO_REGIONINFO_GET_CLIENTSECRETKEY_OFFSET UNITYSDK_OFFSET(0x74F7FB0)
#define PROTO_REGIONINFO_GET_DATAURL_OFFSET UNITYSDK_OFFSET(0x74F9F00)
#define PROTO_REGIONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F9DB0)
#define PROTO_REGIONINFO_GET_FEEDBACKURL_OFFSET UNITYSDK_OFFSET(0x74FA020)
#define PROTO_REGIONINFO_GET_GATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x74FAEA0)
#define PROTO_REGIONINFO_GET_GATESERVERIPSIGN_OFFSET UNITYSDK_OFFSET(0x74FA010)
#define PROTO_REGIONINFO_GET_GATESERVERIPV6SIGN_OFFSET UNITYSDK_OFFSET(0x74F9EF0)
#define PROTO_REGIONINFO_GET_GATESERVERIPV6_OFFSET UNITYSDK_OFFSET(0x74F9FF0)
#define PROTO_REGIONINFO_GET_GATESERVERIP_OFFSET UNITYSDK_OFFSET(0x74FA670)
#define PROTO_REGIONINFO_GET_GATESERVERPORT_OFFSET UNITYSDK_OFFSET(0x74FA6B0)
#define PROTO_REGIONINFO_GET_GATESERVERRSAIPV6_OFFSET UNITYSDK_OFFSET(0x74FA030)
#define PROTO_REGIONINFO_GET_GATESERVERRSAIP_OFFSET UNITYSDK_OFFSET(0x74FA690)
#define PROTO_REGIONINFO_GET_GATESERVERUSETCP_OFFSET UNITYSDK_OFFSET(0x74F9FD0)
#define PROTO_REGIONINFO_GET_NEXTRESOURCEURL_OFFSET UNITYSDK_OFFSET(0x74F7ED0)
#define PROTO_REGIONINFO_GET_NEXTRESVERSIONCONFIG_OFFSET UNITYSDK_OFFSET(0x74FAEB0)
#define PROTO_REGIONINFO_GET_OFFICIALCOMMUNITYURL_OFFSET UNITYSDK_OFFSET(0x74FA6C0)
#define PROTO_REGIONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74FA6E0)
#define PROTO_REGIONINFO_GET_PRIVACYPOLICYURL_OFFSET UNITYSDK_OFFSET(0x74FA6D0)
#define PROTO_REGIONINFO_GET_REGIONCUSTOMCONFIGSTR_OFFSET UNITYSDK_OFFSET(0x74F7EF0)
#define PROTO_REGIONINFO_GET_RESOURCEURL_OFFSET UNITYSDK_OFFSET(0x74F7EE0)
#define PROTO_REGIONINFO_GET_RESVERSIONCONFIG_OFFSET UNITYSDK_OFFSET(0x74FA000)
#define PROTO_REGIONINFO_GET_USEGATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x74FA680)
#define PROTO_REGIONINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74FA970)
#define PROTO_REGIONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74FA840)
#define PROTO_REGIONINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74F7F50)
#define PROTO_REGIONINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74F8400)
#define PROTO_REGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74F8480)
#define PROTO_REGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74F91C0)
#define PROTO_REGIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F9D80)
#define PROTO_REGIONINFO_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x74F8DB0)
#define PROTO_REGIONINFO_SET_CDKEYURL_OFFSET UNITYSDK_OFFSET(0x74F7F00)
#define PROTO_REGIONINFO_SET_CLIENTDATAVERSION_OFFSET UNITYSDK_OFFSET(0x74F9FE0)
#define PROTO_REGIONINFO_SET_CLIENTSECRETKEY_OFFSET UNITYSDK_OFFSET(0x74F7890)
#define PROTO_REGIONINFO_SET_DATAURL_OFFSET UNITYSDK_OFFSET(0x74F8E50)
#define PROTO_REGIONINFO_SET_FEEDBACKURL_OFFSET UNITYSDK_OFFSET(0x74F8EA0)
#define PROTO_REGIONINFO_SET_GATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x74F83B0)
#define PROTO_REGIONINFO_SET_GATESERVERIPSIGN_OFFSET UNITYSDK_OFFSET(0x74F9030)
#define PROTO_REGIONINFO_SET_GATESERVERIPV6SIGN_OFFSET UNITYSDK_OFFSET(0x74F9170)
#define PROTO_REGIONINFO_SET_GATESERVERIPV6_OFFSET UNITYSDK_OFFSET(0x74F90D0)
#define PROTO_REGIONINFO_SET_GATESERVERIP_OFFSET UNITYSDK_OFFSET(0x74F8D60)
#define PROTO_REGIONINFO_SET_GATESERVERPORT_OFFSET UNITYSDK_OFFSET(0x74F9F10)
#define PROTO_REGIONINFO_SET_GATESERVERRSAIPV6_OFFSET UNITYSDK_OFFSET(0x74F9120)
#define PROTO_REGIONINFO_SET_GATESERVERRSAIP_OFFSET UNITYSDK_OFFSET(0x74F8FE0)
#define PROTO_REGIONINFO_SET_GATESERVERUSETCP_OFFSET UNITYSDK_OFFSET(0x74FAE60)
#define PROTO_REGIONINFO_SET_NEXTRESOURCEURL_OFFSET UNITYSDK_OFFSET(0x74F8F90)
#define PROTO_REGIONINFO_SET_NEXTRESVERSIONCONFIG_OFFSET UNITYSDK_OFFSET(0x74F7FA0)
#define PROTO_REGIONINFO_SET_OFFICIALCOMMUNITYURL_OFFSET UNITYSDK_OFFSET(0x74F8EF0)
#define PROTO_REGIONINFO_SET_PRIVACYPOLICYURL_OFFSET UNITYSDK_OFFSET(0x74F8F40)
#define PROTO_REGIONINFO_SET_REGIONCUSTOMCONFIGSTR_OFFSET UNITYSDK_OFFSET(0x74F9080)
#define PROTO_REGIONINFO_SET_RESOURCEURL_OFFSET UNITYSDK_OFFSET(0x74F8E00)
#define PROTO_REGIONINFO_SET_RESVERSIONCONFIG_OFFSET UNITYSDK_OFFSET(0x74FA830)
#define PROTO_REGIONINFO_SET_USEGATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x74FA6A0)
#define PROTO_REGIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74FAE70)
#define PROTO_REGIONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74F8440)
#define PROTO_REGIONINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74FAD90)
#define PROTO_REGIONINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74F8010)
#define PROTO_REGIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74F9F20)

namespace Proto
{
	inline static constexpr unsigned int RegionInfo_TypeDefinitionIndex = 37868;

	class RegionInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RegionInfo_TypeDefinitionIndex)->GetStaticField(0x1BD50, 2);
		}
		::System::String* feedbackUrl_; // 0x20
		::System::String* gateserverDomainName_; // 0x28
		::System::String* officialCommunityUrl_; // 0x30
		::System::String* regionCustomConfigStr_; // 0x38
		::System::String* resourceUrl_; // 0x40
		::Proto::DataVersionConfig* clientDataVersion_; // 0x48
		::System::String* gateserverRsaIp_; // 0x50
		::System::String* gateserverRsaIpv6_; // 0x58
		::System::String* gateserverIpSign_; // 0x60
		::System::String* nextResourceUrl_; // 0x68
		::System::String* gateserverIpv6Sign_; // 0x70
		::System::String* privacyPolicyUrl_; // 0x78
		::Proto::ResVersionConfig* resVersionConfig_; // 0x80
		::System::String* dataUrl_; // 0x88
		::System::String* clientSecretKey_; // 0x90
		::Proto::ResVersionConfig* nextResVersionConfig_; // 0x98
		::System::String* cdkeyUrl_; // 0xA0
		::System::String* gateserverIp_; // 0xA8
		::System::String* areaType_; // 0xB0
		::System::String* gateserverIpv6_; // 0xB8
		::System::UInt32 gateserverPort_; // 0xC0
		::System::Boolean useGateserverDomainName_; // 0xC4
		::System::Boolean gateserverUseTcp_; // 0xC5

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONINFO__CCTOR_OFFSET))();
		}

		::System::Void set_ClientSecretKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_CLIENTSECRETKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_NextResourceUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_NEXTRESOURCEURL_OFFSET))(this);
		}

		::System::String* get_ResourceUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_RESOURCEURL_OFFSET))(this);
		}

		::System::String* get_RegionCustomConfigStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_REGIONCUSTOMCONFIGSTR_OFFSET))(this);
		}

		::System::Void set_CdkeyUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_CDKEYURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RegionInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionInfo*&))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NextResVersionConfig(::Proto::ResVersionConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ResVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_NEXTRESVERSIONCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientSecretKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_CLIENTSECRETKEY_OFFSET))(this);
		}

		::Proto::RegionInfo* Clone()
		{
			return ((::Proto::RegionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_GateserverDomainName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERDOMAINNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::RegionInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RegionInfo*&))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NextResourceUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_NEXTRESOURCEURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::RegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RegionInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GateserverIp(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegionCustomConfigStr(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_REGIONCUSTOMCONFIGSTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AreaType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_AREATYPE_OFFSET))(this);
		}

		::System::String* get_GateserverIpv6Sign()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERIPV6SIGN_OFFSET))(this);
		}

		::System::Void set_FeedbackUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_FEEDBACKURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DataUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_DATAURL_OFFSET))(this);
		}

		::System::Void set_GateserverPort(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GateserverRsaIp(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERRSAIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_GateserverUseTcp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERUSETCP_OFFSET))(this);
		}

		::System::Void set_ClientDataVersion(::Proto::DataVersionConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DataVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_CLIENTDATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResourceUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_RESOURCEURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_GateserverIpv6()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERIPV6_OFFSET))(this);
		}

		::Proto::ResVersionConfig* get_ResVersionConfig()
		{
			return ((::Proto::ResVersionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_RESVERSIONCONFIG_OFFSET))(this);
		}

		::System::String* get_GateserverIpSign()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERIPSIGN_OFFSET))(this);
		}

		::System::String* get_FeedbackUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_FEEDBACKURL_OFFSET))(this);
		}

		::System::String* get_GateserverRsaIpv6()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERRSAIPV6_OFFSET))(this);
		}

		::System::Void set_GateserverRsaIpv6(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERRSAIPV6_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GateserverIpv6(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERIPV6_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GateserverIpSign(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERIPSIGN_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DataVersionConfig* get_ClientDataVersion()
		{
			return ((::Proto::DataVersionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_CLIENTDATAVERSION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_CdkeyUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_CDKEYURL_OFFSET))(this);
		}

		::System::Void set_DataUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_DATAURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_GateserverIp()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERIP_OFFSET))(this);
		}

		::System::Boolean get_UseGateserverDomainName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_USEGATESERVERDOMAINNAME_OFFSET))(this);
		}

		::System::String* get_GateserverRsaIp()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERRSAIP_OFFSET))(this);
		}

		::System::Void set_UseGateserverDomainName(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_USEGATESERVERDOMAINNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GateserverIpv6Sign(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERIPV6SIGN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AreaType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_AREATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PrivacyPolicyUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_PRIVACYPOLICYURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GateserverPort()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERPORT_OFFSET))(this);
		}

		::System::Void set_OfficialCommunityUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_OFFICIALCOMMUNITYURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_OfficialCommunityUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_OFFICIALCOMMUNITYURL_OFFSET))(this);
		}

		::System::String* get_PrivacyPolicyUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_PRIVACYPOLICYURL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_PARSER_OFFSET))();
		}

		static ::Proto::RegionInfo* CreateInstance()
		{
			return ((::Proto::RegionInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ResVersionConfig(::Proto::ResVersionConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ResVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_RESVERSIONCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::RegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GateserverUseTcp(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_SET_GATESERVERUSETCP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* get_GateserverDomainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_GATESERVERDOMAINNAME_OFFSET))(this);
		}

		::Proto::ResVersionConfig* get_NextResVersionConfig()
		{
			return ((::Proto::ResVersionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO_GET_NEXTRESVERSIONCONFIG_OFFSET))(this);
		}
	};
}
