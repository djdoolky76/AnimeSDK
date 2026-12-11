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

#define PROTO_HOLDINGHANDSJOINGROUPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A27B50)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A28190)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A277E0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A27FA0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A280E0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A279D0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A27EB0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A27BA0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6A27EC0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A27DF0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_GET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x6A277C0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A27CC0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A277A0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A278C0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A27870)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A27E30)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A275F0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A27B60)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6A277D0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_SET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x6A280D0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A27F00)
#define PROTO_HOLDINGHANDSJOINGROUPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A27ED0)
#define PROTO_HOLDINGHANDSJOINGROUPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A27A80)
#define PROTO_HOLDINGHANDSJOINGROUPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A27F80)
#define PROTO_HOLDINGHANDSJOINGROUPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A27F30)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsJoinGroupReq_TypeDefinitionIndex = 32898;

	class HoldingHandsJoinGroupReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsJoinGroupReq_TypeDefinitionIndex)->GetStaticField(0x19010, 2);
		}
		::System::UInt64 selfGuid_; // 0x20
		::System::UInt64 leaderGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HoldingHandsJoinGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::HoldingHandsJoinGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_SelfGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_GET_SELFGUID_OFFSET))(this);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsJoinGroupReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsJoinGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::HoldingHandsJoinGroupReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::HoldingHandsJoinGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsJoinGroupReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::HoldingHandsJoinGroupReq* Clone()
		{
			return ((::Proto::HoldingHandsJoinGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_SelfGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_SET_SELFGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsJoinGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsJoinGroupReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::HoldingHandsJoinGroupReq* CreateInstance()
		{
			return ((::Proto::HoldingHandsJoinGroupReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSJOINGROUPREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
