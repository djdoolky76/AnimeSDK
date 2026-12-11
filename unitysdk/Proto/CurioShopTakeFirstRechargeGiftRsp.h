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

#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6304240)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63041C0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6304130)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6303FD0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63042D0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6303CC0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6304560)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6303D60)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6304280)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63043A0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63042C0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6303A40)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6303BC0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6303B70)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63043F0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6303E80)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6304520)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63043B0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6304250)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x63043C0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6304450)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63040F0)
#define PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6304380)

namespace Proto
{
	inline static constexpr unsigned int CurioShopTakeFirstRechargeGiftRsp_TypeDefinitionIndex = 28921;

	class CurioShopTakeFirstRechargeGiftRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CurioShopTakeFirstRechargeGiftRsp_TypeDefinitionIndex)->GetStaticField(0x12678, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CurioShopTakeFirstRechargeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CurioShopTakeFirstRechargeGiftRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CurioShopTakeFirstRechargeGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CurioShopTakeFirstRechargeGiftRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CurioShopTakeFirstRechargeGiftRsp* Clone()
		{
			return ((::Proto::CurioShopTakeFirstRechargeGiftRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CurioShopTakeFirstRechargeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CurioShopTakeFirstRechargeGiftRsp* CreateInstance()
		{
			return ((::Proto::CurioShopTakeFirstRechargeGiftRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CurioShopTakeFirstRechargeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CurioShopTakeFirstRechargeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPTAKEFIRSTRECHARGEGIFTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
