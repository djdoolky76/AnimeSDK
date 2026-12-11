#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BuyCarReq; }
namespace System { class String; }

#define PROTO_BUYCARRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67728D0)
#define PROTO_BUYCARRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6772BB0)
#define PROTO_BUYCARRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6772990)
#define PROTO_BUYCARRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67730C0)
#define PROTO_BUYCARRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6772AE0)
#define PROTO_BUYCARRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6772C80)
#define PROTO_BUYCARRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6773250)
#define PROTO_BUYCARRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6772E30)
#define PROTO_BUYCARRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6773080)
#define PROTO_BUYCARRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6773240)
#define PROTO_BUYCARRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6772AD0)
#define PROTO_BUYCARRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6772F50)
#define PROTO_BUYCARRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67728E0)
#define PROTO_BUYCARRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6773150)
#define PROTO_BUYCARRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67726C0)
#define PROTO_BUYCARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6773260)
#define PROTO_BUYCARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6772720)
#define PROTO_BUYCARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6772DF0)
#define PROTO_BUYCARRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6772980)
#define PROTO_BUYCARRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6772710)
#define PROTO_BUYCARRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6773210)
#define PROTO_BUYCARRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67728A0)
#define PROTO_BUYCARRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6773340)
#define PROTO_BUYCARRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6772B90)
#define PROTO_BUYCARRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67731C0)

namespace Proto
{
	inline static constexpr unsigned int BuyCarRsp_TypeDefinitionIndex = 31496;

	class BuyCarRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuyCarRsp_TypeDefinitionIndex)->GetStaticField(0x16A48, 2);
		}
		::Proto::BuyCarReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::BuyCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarRsp*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BuyCarRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuyCarRsp*&))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BuyCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarRsp*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::BuyCarReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarReq*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BuyCarRsp* CreateInstance()
		{
			return ((::Proto::BuyCarRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BuyCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarRsp*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_GET_PARSER_OFFSET))();
		}

		::Proto::BuyCarRsp* Clone()
		{
			return ((::Proto::BuyCarRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::BuyCarReq* get_Req()
		{
			return ((::Proto::BuyCarReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_GET_REQ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BuyCarRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuyCarRsp*))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::BuyCarRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarRsp*&))((::PBYTE)hIl2Cpp + PROTO_BUYCARRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
