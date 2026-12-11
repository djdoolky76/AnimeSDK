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

#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69322B0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6932270)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6931DA0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6931B20)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6931E90)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6931D10)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6931E30)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6931FE0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6931E40)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69322C0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6932100)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6931C20)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6931F40)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6931F90)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6931E80)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6932230)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6931AB0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6932280)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69319E0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6931B00)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6931AE0)

namespace Proto
{
	inline static constexpr unsigned int CurioShopTakeFirstRechargeGiftReq_TypeDefinitionIndex = 32235;

	class CurioShopTakeFirstRechargeGiftReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CurioShopTakeFirstRechargeGiftReq_TypeDefinitionIndex)->GetStaticField(0x185B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CurioShopTakeFirstRechargeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::CurioShopTakeFirstRechargeGiftReq* Clone()
		{
			return ((::Proto::CurioShopTakeFirstRechargeGiftReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CurioShopTakeFirstRechargeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CurioShopTakeFirstRechargeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CurioShopTakeFirstRechargeGiftReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CurioShopTakeFirstRechargeGiftReq* CreateInstance()
		{
			return ((::Proto::CurioShopTakeFirstRechargeGiftReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CurioShopTakeFirstRechargeGiftReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CurioShopTakeFirstRechargeGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CurioShopTakeFirstRechargeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
