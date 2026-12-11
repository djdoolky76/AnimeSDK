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

#define PROTO_HOLDINGHANDSJOINGROUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6544CA0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6544D20)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6545090)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65452B0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65455C0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6544FE0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6545460)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6544EC0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6545270)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6545580)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6545570)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65458A0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6545130)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6545340)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6545670)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6544C20)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65456C0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6544E80)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6545450)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6545260)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6545470)
#define PROTO_HOLDINGHANDSJOINGROUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6545280)
#define PROTO_HOLDINGHANDSJOINGROUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65454A0)
#define PROTO_HOLDINGHANDSJOINGROUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6544D00)
#define PROTO_HOLDINGHANDSJOINGROUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6544CB0)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsJoinGroupRsp_TypeDefinitionIndex = 30166;

	class HoldingHandsJoinGroupRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsJoinGroupRsp_TypeDefinitionIndex)->GetStaticField(0x15260, 2);
		}
		::System::UInt64 leaderGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::HoldingHandsJoinGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsJoinGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::HoldingHandsJoinGroupRsp* Clone()
		{
			return ((::Proto::HoldingHandsJoinGroupRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HoldingHandsJoinGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsJoinGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::HoldingHandsJoinGroupRsp* CreateInstance()
		{
			return ((::Proto::HoldingHandsJoinGroupRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::HoldingHandsJoinGroupRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::HoldingHandsJoinGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsJoinGroupRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsJoinGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
