#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CooperationActionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_COOPERATIONACTIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7015CF0)
#define PROTO_COOPERATIONACTIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7015EE0)
#define PROTO_COOPERATIONACTIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7015AF0)
#define PROTO_COOPERATIONACTIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70158D0)
#define PROTO_COOPERATIONACTIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70157A0)
#define PROTO_COOPERATIONACTIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7015C30)
#define PROTO_COOPERATIONACTIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7015E80)
#define PROTO_COOPERATIONACTIONREQ_GET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x7016370)
#define PROTO_COOPERATIONACTIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7016260)
#define PROTO_COOPERATIONACTIONREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7015E70)
#define PROTO_COOPERATIONACTIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7015EA0)
#define PROTO_COOPERATIONACTIONREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7015E30)
#define PROTO_COOPERATIONACTIONREQ_GET_TARGETITEMGUID_OFFSET UNITYSDK_OFFSET(0x7016200)
#define PROTO_COOPERATIONACTIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7016220)
#define PROTO_COOPERATIONACTIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7015D00)
#define PROTO_COOPERATIONACTIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7015970)
#define PROTO_COOPERATIONACTIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7015850)
#define PROTO_COOPERATIONACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7015B80)
#define PROTO_COOPERATIONACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7016380)
#define PROTO_COOPERATIONACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7016790)
#define PROTO_COOPERATIONACTIONREQ_SET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x7016210)
#define PROTO_COOPERATIONACTIONREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7015E90)
#define PROTO_COOPERATIONACTIONREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x70158C0)
#define PROTO_COOPERATIONACTIONREQ_SET_TARGETITEMGUID_OFFSET UNITYSDK_OFFSET(0x7016780)
#define PROTO_COOPERATIONACTIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7015E40)
#define PROTO_COOPERATIONACTIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7016750)
#define PROTO_COOPERATIONACTIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7016680)
#define PROTO_COOPERATIONACTIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7015A90)
#define PROTO_COOPERATIONACTIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70158A0)

namespace Proto
{
	inline static constexpr unsigned int CooperationActionReq_TypeDefinitionIndex = 35388;

	class CooperationActionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CooperationActionReq_TypeDefinitionIndex)->GetStaticField(0x1BB10, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt64 targetGuid_; // 0x28
		::System::UInt64 targetItemGuid_; // 0x30
		::Proto::CooperationActionType actionType_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CooperationActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionReq*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ__CCTOR_OFFSET))();
		}

		static ::Proto::CooperationActionReq* CreateInstance()
		{
			return ((::Proto::CooperationActionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CooperationActionReq* Clone()
		{
			return ((::Proto::CooperationActionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CooperationActionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionReq*&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CooperationActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CooperationActionReq*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_TargetItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_GET_TARGETITEMGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CooperationActionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CooperationActionReq*&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ActionType(::Proto::CooperationActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionType))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_SET_ACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CooperationActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionReq*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CooperationActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionReq*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CooperationActionType get_ActionType()
		{
			return ((::Proto::CooperationActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_GET_ACTIONTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_SET_TARGETITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
