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

#define PROTO_VISITHOLDINGSIGNOWNERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x648E090)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x648DDD0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x648E520)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x648E5C0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648DCB0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x648E1B0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x648E850)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648E2D0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x648DC00)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x648E660)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x648E650)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x648DF20)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x648DC90)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x648E0A0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648DD60)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x648DC10)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x648E6A0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648E290)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x648E050)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x648E440)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x648E260)
#define PROTO_VISITHOLDINGSIGNOWNERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x648E060)
#define PROTO_VISITHOLDINGSIGNOWNERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x648E450)
#define PROTO_VISITHOLDINGSIGNOWNERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x648E3F0)
#define PROTO_VISITHOLDINGSIGNOWNERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x648DDB0)

namespace Proto
{
	inline static constexpr unsigned int VisitHoldingSignOwnerReq_TypeDefinitionIndex = 29709;

	class VisitHoldingSignOwnerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitHoldingSignOwnerReq_TypeDefinitionIndex)->GetStaticField(0x14CE8, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 targetUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::VisitHoldingSignOwnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerReq*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ__CCTOR_OFFSET))();
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::VisitHoldingSignOwnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerReq*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::VisitHoldingSignOwnerReq* CreateInstance()
		{
			return ((::Proto::VisitHoldingSignOwnerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitHoldingSignOwnerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitHoldingSignOwnerReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::VisitHoldingSignOwnerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::VisitHoldingSignOwnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerReq*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::VisitHoldingSignOwnerReq* Clone()
		{
			return ((::Proto::VisitHoldingSignOwnerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_GET_TARGETUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::VisitHoldingSignOwnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitHoldingSignOwnerReq*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
