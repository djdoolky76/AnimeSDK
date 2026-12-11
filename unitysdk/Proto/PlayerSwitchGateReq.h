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

#define PROTO_PLAYERSWITCHGATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71A0100)
#define PROTO_PLAYERSWITCHGATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71A0110)
#define PROTO_PLAYERSWITCHGATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71A0030)
#define PROTO_PLAYERSWITCHGATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71A0600)
#define PROTO_PLAYERSWITCHGATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A0AF0)
#define PROTO_PLAYERSWITCHGATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x719FF70)
#define PROTO_PLAYERSWITCHGATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A06A0)
#define PROTO_PLAYERSWITCHGATEREQ_GET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0x71A0390)
#define PROTO_PLAYERSWITCHGATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A0850)
#define PROTO_PLAYERSWITCHGATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x719FD90)
#define PROTO_PLAYERSWITCHGATEREQ_GET_SWITCHGATETICKET_OFFSET UNITYSDK_OFFSET(0x71A0AE0)
#define PROTO_PLAYERSWITCHGATEREQ_GET_UID_OFFSET UNITYSDK_OFFSET(0x71A0970)
#define PROTO_PLAYERSWITCHGATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71A0BB0)
#define PROTO_PLAYERSWITCHGATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x719FE40)
#define PROTO_PLAYERSWITCHGATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71A0270)
#define PROTO_PLAYERSWITCHGATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A09C0)
#define PROTO_PLAYERSWITCHGATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A06B0)
#define PROTO_PLAYERSWITCHGATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71A03A0)
#define PROTO_PLAYERSWITCHGATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A0980)
#define PROTO_PLAYERSWITCHGATEREQ_SET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0x71A0220)
#define PROTO_PLAYERSWITCHGATEREQ_SET_SWITCHGATETICKET_OFFSET UNITYSDK_OFFSET(0x71A07D0)
#define PROTO_PLAYERSWITCHGATEREQ_SET_UID_OFFSET UNITYSDK_OFFSET(0x719FDD0)
#define PROTO_PLAYERSWITCHGATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71A0820)
#define PROTO_PLAYERSWITCHGATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71A00D0)
#define PROTO_PLAYERSWITCHGATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A0A10)
#define PROTO_PLAYERSWITCHGATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x719FDE0)
#define PROTO_PLAYERSWITCHGATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x719FD60)

namespace Proto
{
	inline static constexpr unsigned int PlayerSwitchGateReq_TypeDefinitionIndex = 36298;

	class PlayerSwitchGateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSwitchGateReq_TypeDefinitionIndex)->GetStaticField(0x1CFF0, 2);
		}
		::System::String* accountId_; // 0x20
		::System::String* switchGateTicket_; // 0x28
		::System::UInt32 uid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerSwitchGateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSwitchGateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_AccountId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_SET_ACCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerSwitchGateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_AccountId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_GET_ACCOUNTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerSwitchGateReq* Clone()
		{
			return ((::Proto::PlayerSwitchGateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSwitchGateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSwitchGateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_GET_UID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSwitchGateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSwitchGateReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_SwitchGateTicket()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_GET_SWITCHGATETICKET_OFFSET))(this);
		}

		static ::Proto::PlayerSwitchGateReq* CreateInstance()
		{
			return ((::Proto::PlayerSwitchGateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerSwitchGateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SwitchGateTicket(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATEREQ_SET_SWITCHGATETICKET_OFFSET))(this, E195662459BB85EA);
		}
	};
}
