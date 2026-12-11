#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameInspectGateReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD3C60)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BD4150)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BD3AF0)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BD4340)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD4080)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BD3E00)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BD4540)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD4220)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BD47F0)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6BD3DF0)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BD4550)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BD4490)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD3CC0)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BD43D0)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD3C70)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD3FA0)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD4670)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD4630)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6BD3AE0)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BD4530)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BD3F70)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BD3C30)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BD4560)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BD4440)
#define PROTO_STELLARSEAINGAMEINSPECTGATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BD4130)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameInspectGateRsp_TypeDefinitionIndex = 33620;

	class StellarSeaInGameInspectGateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameInspectGateRsp_TypeDefinitionIndex)->GetStaticField(0x14980, 2);
		}
		::Proto::StellarSeaInGameInspectGateReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameInspectGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameInspectGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::StellarSeaInGameInspectGateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameInspectGateReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameInspectGateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameInspectGateRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaInGameInspectGateReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameInspectGateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameInspectGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameInspectGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StellarSeaInGameInspectGateRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameInspectGateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StellarSeaInGameInspectGateRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameInspectGateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameInspectGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameInspectGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameInspectGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameInspectGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameInspectGateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameInspectGateRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEINSPECTGATERSP_GET_PARSER_OFFSET))();
		}
	};
}
