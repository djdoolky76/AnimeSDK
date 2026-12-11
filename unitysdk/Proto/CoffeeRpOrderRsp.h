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

#define PROTO_COFFEERPORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E6FCE0)
#define PROTO_COFFEERPORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E6FCF0)
#define PROTO_COFFEERPORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E6FEA0)
#define PROTO_COFFEERPORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E700A0)
#define PROTO_COFFEERPORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E702C0)
#define PROTO_COFFEERPORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E703C0)
#define PROTO_COFFEERPORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E6FF30)
#define PROTO_COFFEERPORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E6FB90)
#define PROTO_COFFEERPORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E70510)
#define PROTO_COFFEERPORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E70090)
#define PROTO_COFFEERPORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E70590)
#define PROTO_COFFEERPORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E704C0)
#define PROTO_COFFEERPORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E701C0)
#define PROTO_COFFEERPORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E70370)
#define PROTO_COFFEERPORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E70460)
#define PROTO_COFFEERPORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E6FF40)
#define PROTO_COFFEERPORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E704D0)
#define PROTO_COFFEERPORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E70550)
#define PROTO_COFFEERPORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E70560)
#define PROTO_COFFEERPORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E6FCB0)
#define PROTO_COFFEERPORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E6FDD0)
#define PROTO_COFFEERPORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E6FDB0)
#define PROTO_COFFEERPORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E6FD70)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderRsp_TypeDefinitionIndex = 27462;

	class CoffeeRpOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderRsp_TypeDefinitionIndex)->GetStaticField(0x1D8B0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::CoffeeRpOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::CoffeeRpOrderRsp* Clone()
		{
			return ((::Proto::CoffeeRpOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::CoffeeRpOrderRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
