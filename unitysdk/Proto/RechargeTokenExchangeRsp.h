#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RechargeTokenExchangeReq; }
namespace System { class String; }

#define PROTO_RECHARGETOKENEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62E6500)
#define PROTO_RECHARGETOKENEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62E6960)
#define PROTO_RECHARGETOKENEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62E6140)
#define PROTO_RECHARGETOKENEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62E68D0)
#define PROTO_RECHARGETOKENEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E5FF0)
#define PROTO_RECHARGETOKENEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62E6280)
#define PROTO_RECHARGETOKENEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62E6620)
#define PROTO_RECHARGETOKENEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E5EB0)
#define PROTO_RECHARGETOKENEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E6630)
#define PROTO_RECHARGETOKENEXCHANGERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x62E6A30)
#define PROTO_RECHARGETOKENEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62E60F0)
#define PROTO_RECHARGETOKENEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62E6820)
#define PROTO_RECHARGETOKENEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E5D80)
#define PROTO_RECHARGETOKENEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62E6460)
#define PROTO_RECHARGETOKENEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E60A0)
#define PROTO_RECHARGETOKENEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E6740)
#define PROTO_RECHARGETOKENEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E5C00)
#define PROTO_RECHARGETOKENEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E65E0)
#define PROTO_RECHARGETOKENEXCHANGERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x62E6A40)
#define PROTO_RECHARGETOKENEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62E6130)
#define PROTO_RECHARGETOKENEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62E6100)
#define PROTO_RECHARGETOKENEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62E64D0)
#define PROTO_RECHARGETOKENEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E6510)
#define PROTO_RECHARGETOKENEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62E6670)
#define PROTO_RECHARGETOKENEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62E5FD0)

namespace Proto
{
	inline static constexpr unsigned int RechargeTokenExchangeRsp_TypeDefinitionIndex = 28835;

	class RechargeTokenExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RechargeTokenExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x12B38, 2);
		}
		::Proto::RechargeTokenExchangeReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RechargeTokenExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::RechargeTokenExchangeRsp* CreateInstance()
		{
			return ((::Proto::RechargeTokenExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::RechargeTokenExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RechargeTokenExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::RechargeTokenExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RechargeTokenExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RechargeTokenExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RechargeTokenExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::RechargeTokenExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RechargeTokenExchangeRsp* Clone()
		{
			return ((::Proto::RechargeTokenExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::RechargeTokenExchangeReq* get_Req()
		{
			return ((::Proto::RechargeTokenExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::RechargeTokenExchangeReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
