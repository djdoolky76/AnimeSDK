#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PasserByToppingType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PASSERBYTOPPINGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B85500)
#define PROTO_PASSERBYTOPPINGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B85B20)
#define PROTO_PASSERBYTOPPINGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B85DA0)
#define PROTO_PASSERBYTOPPINGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6B85E60)
#define PROTO_PASSERBYTOPPINGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B86040)
#define PROTO_PASSERBYTOPPINGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B85920)
#define PROTO_PASSERBYTOPPINGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B85EF0)
#define PROTO_PASSERBYTOPPINGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B85530)
#define PROTO_PASSERBYTOPPINGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B85F40)
#define PROTO_PASSERBYTOPPINGREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6B86030)
#define PROTO_PASSERBYTOPPINGREQ_GET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x6B85E30)
#define PROTO_PASSERBYTOPPINGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B85E40)
#define PROTO_PASSERBYTOPPINGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B85C50)
#define PROTO_PASSERBYTOPPINGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B85810)
#define PROTO_PASSERBYTOPPINGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B85FE0)
#define PROTO_PASSERBYTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B85AA0)
#define PROTO_PASSERBYTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B85650)
#define PROTO_PASSERBYTOPPINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B85F00)
#define PROTO_PASSERBYTOPPINGREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6B85D80)
#define PROTO_PASSERBYTOPPINGREQ_SET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x6B85D90)
#define PROTO_PASSERBYTOPPINGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B85FB0)
#define PROTO_PASSERBYTOPPINGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B85F80)
#define PROTO_PASSERBYTOPPINGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B859D0)
#define PROTO_PASSERBYTOPPINGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B857C0)
#define PROTO_PASSERBYTOPPINGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6B85510)

namespace Proto
{
	inline static constexpr unsigned int PasserByToppingReq_TypeDefinitionIndex = 33410;

	class PasserByToppingReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByToppingReq_TypeDefinitionIndex)->GetStaticField(0x19B48, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::Proto::PasserByToppingType toppingType_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PasserByToppingReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ToppingType(::Proto::PasserByToppingType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_SET_TOPPINGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PasserByToppingType get_ToppingType()
		{
			return ((::Proto::PasserByToppingType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_GET_TOPPINGTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PasserByToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PasserByToppingReq* Clone()
		{
			return ((::Proto::PasserByToppingReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserByToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByToppingReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByToppingReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByToppingReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByToppingReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_GET_TARGETUID_OFFSET))(this);
		}

		static ::Proto::PasserByToppingReq* CreateInstance()
		{
			return ((::Proto::PasserByToppingReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYTOPPINGREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
