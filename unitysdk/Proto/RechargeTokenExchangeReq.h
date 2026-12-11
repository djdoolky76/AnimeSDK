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

#define PROTO_RECHARGETOKENEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80BE870)
#define PROTO_RECHARGETOKENEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80BE720)
#define PROTO_RECHARGETOKENEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80BE930)
#define PROTO_RECHARGETOKENEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x80BF140)
#define PROTO_RECHARGETOKENEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BF1E0)
#define PROTO_RECHARGETOKENEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80BE880)
#define PROTO_RECHARGETOKENEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80BF000)
#define PROTO_RECHARGETOKENEXCHANGEREQ_GET_COSTNUM_OFFSET UNITYSDK_OFFSET(0x80BED80)
#define PROTO_RECHARGETOKENEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BEA00)
#define PROTO_RECHARGETOKENEXCHANGEREQ_GET_EXPECTNUM_OFFSET UNITYSDK_OFFSET(0x80BEB20)
#define PROTO_RECHARGETOKENEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80BED90)
#define PROTO_RECHARGETOKENEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80BF010)
#define PROTO_RECHARGETOKENEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BE820)
#define PROTO_RECHARGETOKENEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80BEB30)
#define PROTO_RECHARGETOKENEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BF290)
#define PROTO_RECHARGETOKENEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BEDD0)
#define PROTO_RECHARGETOKENEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80BEE50)
#define PROTO_RECHARGETOKENEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BE9C0)
#define PROTO_RECHARGETOKENEXCHANGEREQ_SET_COSTNUM_OFFSET UNITYSDK_OFFSET(0x80BF310)
#define PROTO_RECHARGETOKENEXCHANGEREQ_SET_EXPECTNUM_OFFSET UNITYSDK_OFFSET(0x80BF1D0)
#define PROTO_RECHARGETOKENEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80BF2E0)
#define PROTO_RECHARGETOKENEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80BE840)
#define PROTO_RECHARGETOKENEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80BECB0)
#define PROTO_RECHARGETOKENEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80BEC90)
#define PROTO_RECHARGETOKENEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80BEC40)

namespace Proto
{
	inline static constexpr unsigned int RechargeTokenExchangeReq_TypeDefinitionIndex = 40678;

	class RechargeTokenExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RechargeTokenExchangeReq_TypeDefinitionIndex)->GetStaticField(0x20950, 2);
		}
		::System::UInt32 expectNum_; // 0x20
		::System::UInt32 costNum_; // 0x24

		::System::Void _ctor(::Proto::RechargeTokenExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RechargeTokenExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RechargeTokenExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ExpectNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_GET_EXPECTNUM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RechargeTokenExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeTokenExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_CostNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_GET_COSTNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RechargeTokenExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RechargeTokenExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RechargeTokenExchangeReq* Clone()
		{
			return ((::Proto::RechargeTokenExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ExpectNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_SET_EXPECTNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RechargeTokenExchangeReq* CreateInstance()
		{
			return ((::Proto::RechargeTokenExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CostNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_SET_COSTNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::RechargeTokenExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RechargeTokenExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGETOKENEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
