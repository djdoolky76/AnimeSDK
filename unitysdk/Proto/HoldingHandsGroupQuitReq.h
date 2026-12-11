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

#define PROTO_HOLDINGHANDSGROUPQUITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8EA80)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E8F090)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E8E9C0)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E8EC00)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8F230)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E8E6B0)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E8EBF0)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8EAD0)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7E8F020)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E8F050)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_GET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x7E8EE50)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E8F030)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E8EEF0)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E8E5A0)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8EEA0)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E8E940)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8E790)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8EA90)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7E8EE90)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_SET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x7E8EE80)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E8E760)
#define PROTO_HOLDINGHANDSGROUPQUITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E8EA50)
#define PROTO_HOLDINGHANDSGROUPQUITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8ED80)
#define PROTO_HOLDINGHANDSGROUPQUITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E8EE60)
#define PROTO_HOLDINGHANDSGROUPQUITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8ED30)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsGroupQuitReq_TypeDefinitionIndex = 27539;

	class HoldingHandsGroupQuitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsGroupQuitReq_TypeDefinitionIndex)->GetStaticField(0x1FD78, 2);
		}
		::System::UInt64 selfGuid_; // 0x20
		::System::UInt64 leaderGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HoldingHandsGroupQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HoldingHandsGroupQuitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitReq*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsGroupQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HoldingHandsGroupQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsGroupQuitReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HoldingHandsGroupQuitReq* Clone()
		{
			return ((::Proto::HoldingHandsGroupQuitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_SelfGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_GET_SELFGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SelfGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_SET_SELFGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsGroupQuitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsGroupQuitReq*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::HoldingHandsGroupQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupQuitReq*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::HoldingHandsGroupQuitReq* CreateInstance()
		{
			return ((::Proto::HoldingHandsGroupQuitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPQUITREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
