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

#define PROTO_CURIOSHOPBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E164E0)
#define PROTO_CURIOSHOPBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E16160)
#define PROTO_CURIOSHOPBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E15F30)
#define PROTO_CURIOSHOPBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E16960)
#define PROTO_CURIOSHOPBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E16840)
#define PROTO_CURIOSHOPBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E15E80)
#define PROTO_CURIOSHOPBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E16950)
#define PROTO_CURIOSHOPBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E16690)
#define PROTO_CURIOSHOPBUYREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E168F0)
#define PROTO_CURIOSHOPBUYREQ_GET_NUM_OFFSET UNITYSDK_OFFSET(0x7E169F0)
#define PROTO_CURIOSHOPBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E16900)
#define PROTO_CURIOSHOPBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E16820)
#define PROTO_CURIOSHOPBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E16030)
#define PROTO_CURIOSHOPBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E16550)
#define PROTO_CURIOSHOPBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E16500)
#define PROTO_CURIOSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E15E00)
#define PROTO_CURIOSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E16260)
#define PROTO_CURIOSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E167B0)
#define PROTO_CURIOSHOPBUYREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x7E16940)
#define PROTO_CURIOSHOPBUYREQ_SET_NUM_OFFSET UNITYSDK_OFFSET(0x7E164F0)
#define PROTO_CURIOSHOPBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E167F0)
#define PROTO_CURIOSHOPBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E16660)
#define PROTO_CURIOSHOPBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E16410)
#define PROTO_CURIOSHOPBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E16010)
#define PROTO_CURIOSHOPBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E15FC0)

namespace Proto
{
	inline static constexpr unsigned int CurioShopBuyReq_TypeDefinitionIndex = 39419;

	class CurioShopBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CurioShopBuyReq_TypeDefinitionIndex)->GetStaticField(0x1FAF0, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 num_; // 0x24

		::System::Void _ctor(::Proto::CurioShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CurioShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CurioShopBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CurioShopBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CurioShopBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CurioShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CurioShopBuyReq* CreateInstance()
		{
			return ((::Proto::CurioShopBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CurioShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CurioShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CurioShopBuyReq* Clone()
		{
			return ((::Proto::CurioShopBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYREQ_GET_NUM_OFFSET))(this);
		}
	};
}
