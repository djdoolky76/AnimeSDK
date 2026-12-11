#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcClothVoucherExchangeReq; }
namespace System { class String; }

#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8018E80)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80195D0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8019870)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8019380)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8019BF0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80199C0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80195C0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8018ED0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8019560)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x8019550)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80199B0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80197C0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8019250)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8019410)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8019BA0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8018FF0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80190D0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8018E90)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x80196A0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80196B0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80196C0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8019CA0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80196F0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80195A0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8019480)

namespace Proto
{
	inline static constexpr unsigned int NpcClothVoucherExchangeRsp_TypeDefinitionIndex = 40392;

	class NpcClothVoucherExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcClothVoucherExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x1BC60, 2);
		}
		::Proto::NpcClothVoucherExchangeReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcClothVoucherExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcClothVoucherExchangeRsp* Clone()
		{
			return ((::Proto::NpcClothVoucherExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CLONE_OFFSET))(this);
		}

		::Proto::NpcClothVoucherExchangeReq* get_Req()
		{
			return ((::Proto::NpcClothVoucherExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcClothVoucherExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcClothVoucherExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::NpcClothVoucherExchangeReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcClothVoucherExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcClothVoucherExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcClothVoucherExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcClothVoucherExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcClothVoucherExchangeRsp* CreateInstance()
		{
			return ((::Proto::NpcClothVoucherExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcClothVoucherExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
