#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConfirmWorldPreOccupyReq; }
namespace System { class String; }

#define PROTO_CONFIRMWORLDPREOCCUPYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8023130)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8023900)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8023280)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80239D0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8023140)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8022E10)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80233C0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8023430)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80238C0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x8023550)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80233D0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8023740)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8023560)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8022DA0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80231F0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8023A60)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8022F80)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80233F0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x80233E0)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8023240)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8023250)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8023100)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8023670)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8023870)
#define PROTO_CONFIRMWORLDPREOCCUPYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8022D80)

namespace Proto
{
	inline static constexpr unsigned int ConfirmWorldPreOccupyRsp_TypeDefinitionIndex = 40417;

	class ConfirmWorldPreOccupyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConfirmWorldPreOccupyRsp_TypeDefinitionIndex)->GetStaticField(0x1E5D0, 2);
		}
		::Proto::ConfirmWorldPreOccupyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ConfirmWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ConfirmWorldPreOccupyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyRsp*&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ConfirmWorldPreOccupyRsp* CreateInstance()
		{
			return ((::Proto::ConfirmWorldPreOccupyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ConfirmWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::ConfirmWorldPreOccupyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ConfirmWorldPreOccupyReq* get_Req()
		{
			return ((::Proto::ConfirmWorldPreOccupyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ConfirmWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ConfirmWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ConfirmWorldPreOccupyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ConfirmWorldPreOccupyRsp*&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ConfirmWorldPreOccupyRsp* Clone()
		{
			return ((::Proto::ConfirmWorldPreOccupyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
