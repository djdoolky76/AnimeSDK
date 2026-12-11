#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERSWITCHGATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6363EA0)
#define PROTO_PLAYERSWITCHGATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6364B90)
#define PROTO_PLAYERSWITCHGATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6364600)
#define PROTO_PLAYERSWITCHGATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6363BD0)
#define PROTO_PLAYERSWITCHGATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6365150)
#define PROTO_PLAYERSWITCHGATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6364500)
#define PROTO_PLAYERSWITCHGATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6365250)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6364A70)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_GATERECONNECTTICKET_OFFSET UNITYSDK_OFFSET(0x6365240)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x6365140)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERID_OFFSET UNITYSDK_OFFSET(0x63644C0)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERIPV6_OFFSET UNITYSDK_OFFSET(0x6363EB0)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERIP_OFFSET UNITYSDK_OFFSET(0x6364A10)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERPORT_OFFSET UNITYSDK_OFFSET(0x6365290)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6365100)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_USEGATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x6364A20)
#define PROTO_PLAYERSWITCHGATENOTIFY_GET_USETCP_OFFSET UNITYSDK_OFFSET(0x6364F80)
#define PROTO_PLAYERSWITCHGATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6365060)
#define PROTO_PLAYERSWITCHGATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6364DB0)
#define PROTO_PLAYERSWITCHGATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6363CB0)
#define PROTO_PLAYERSWITCHGATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6364F20)
#define PROTO_PLAYERSWITCHGATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63646C0)
#define PROTO_PLAYERSWITCHGATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6363EC0)
#define PROTO_PLAYERSWITCHGATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6364EE0)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_GATERECONNECTTICKET_OFFSET UNITYSDK_OFFSET(0x6364470)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x6364920)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERID_OFFSET UNITYSDK_OFFSET(0x6364A30)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERIPV6_OFFSET UNITYSDK_OFFSET(0x63649C0)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERIP_OFFSET UNITYSDK_OFFSET(0x6364970)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERPORT_OFFSET UNITYSDK_OFFSET(0x6364F70)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_USEGATESERVERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x6365230)
#define PROTO_PLAYERSWITCHGATENOTIFY_SET_USETCP_OFFSET UNITYSDK_OFFSET(0x63646B0)
#define PROTO_PLAYERSWITCHGATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63644D0)
#define PROTO_PLAYERSWITCHGATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6365260)
#define PROTO_PLAYERSWITCHGATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6364F90)
#define PROTO_PLAYERSWITCHGATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6363E10)
#define PROTO_PLAYERSWITCHGATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6364A40)

namespace Proto
{
	inline static constexpr unsigned int PlayerSwitchGateNotify_TypeDefinitionIndex = 29149;

	class PlayerSwitchGateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSwitchGateNotify_TypeDefinitionIndex)->GetStaticField(0x130C0, 2);
		}
		::System::String* gateserverIpv6_; // 0x20
		::System::String* gateserverDomainName_; // 0x28
		::System::String* gateserverIp_; // 0x30
		::System::String* gateReconnectTicket_; // 0x38
		::System::Boolean useTcp_; // 0x40
		::System::Boolean useGateserverDomainName_; // 0x41
		::System::Byte _padding0[0x2];
		::System::UInt32 gateserverPort_; // 0x44
		::System::UInt32 gateserverId_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerSwitchGateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY__CCTOR_OFFSET))();
		}

		::Proto::PlayerSwitchGateNotify* Clone()
		{
			return ((::Proto::PlayerSwitchGateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_GateserverIpv6()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERIPV6_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GateReconnectTicket(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_GATERECONNECTTICKET_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GateserverId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSwitchGateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UseTcp(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_USETCP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GateserverDomainName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERDOMAINNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_GateserverIp()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERIP_OFFSET))(this);
		}

		::System::Boolean get_UseGateserverDomainName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_USEGATESERVERDOMAINNAME_OFFSET))(this);
		}

		::System::Void set_GateserverId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GateserverIp(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerSwitchGateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GateserverIpv6(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERIPV6_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSwitchGateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSwitchGateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GateserverPort(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_GATESERVERPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_UseTcp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_USETCP_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSwitchGateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* get_GateserverDomainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERDOMAINNAME_OFFSET))(this);
		}

		static ::Proto::PlayerSwitchGateNotify* CreateInstance()
		{
			return ((::Proto::PlayerSwitchGateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_UseGateserverDomainName(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_SET_USEGATESERVERDOMAINNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_GateReconnectTicket()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_GATERECONNECTTICKET_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSwitchGateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GateserverPort()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATENOTIFY_GET_GATESERVERPORT_OFFSET))(this);
		}
	};
}
