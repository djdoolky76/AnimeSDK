#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RechargeReq; }
namespace System { class String; }

#define PROTO_RECHARGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D26DE0)
#define PROTO_RECHARGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D27590)
#define PROTO_RECHARGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D26A10)
#define PROTO_RECHARGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D271F0)
#define PROTO_RECHARGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D27140)
#define PROTO_RECHARGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D272F0)
#define PROTO_RECHARGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D27130)
#define PROTO_RECHARGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D26C60)
#define PROTO_RECHARGERSP_GET_ISMINOR_OFFSET UNITYSDK_OFFSET(0x7D268D0)
#define PROTO_RECHARGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D268E0)
#define PROTO_RECHARGERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7D27580)
#define PROTO_RECHARGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D26870)
#define PROTO_RECHARGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D274E0)
#define PROTO_RECHARGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D27000)
#define PROTO_RECHARGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D27280)
#define PROTO_RECHARGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D26880)
#define PROTO_RECHARGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D27680)
#define PROTO_RECHARGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D26DF0)
#define PROTO_RECHARGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D26C20)
#define PROTO_RECHARGERSP_SET_ISMINOR_OFFSET UNITYSDK_OFFSET(0x7D27670)
#define PROTO_RECHARGERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7D27570)
#define PROTO_RECHARGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D27660)
#define PROTO_RECHARGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D26D80)
#define PROTO_RECHARGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D26DB0)
#define PROTO_RECHARGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D26B50)
#define PROTO_RECHARGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D269F0)
#define PROTO_RECHARGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D26920)

namespace Proto
{
	inline static constexpr unsigned int RechargeRsp_TypeDefinitionIndex = 38874;

	class RechargeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RechargeRsp_TypeDefinitionIndex)->GetStaticField(0x1F348, 2);
		}
		::Proto::RechargeReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Boolean isMinor_; // 0x2C

		::System::Void _ctor(::Proto::RechargeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RechargeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RechargeRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsMinor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_GET_ISMINOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::RechargeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RechargeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::RechargeRsp* CreateInstance()
		{
			return ((::Proto::RechargeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::RechargeRsp* Clone()
		{
			return ((::Proto::RechargeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RechargeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::RechargeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RechargeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::RechargeReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RechargeReq* get_Req()
		{
			return ((::Proto::RechargeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsMinor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_SET_ISMINOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
