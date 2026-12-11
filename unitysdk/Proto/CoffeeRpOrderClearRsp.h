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

#define PROTO_COFFEERPORDERCLEARRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82D4EF0)
#define PROTO_COFFEERPORDERCLEARRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82D55F0)
#define PROTO_COFFEERPORDERCLEARRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x82D5540)
#define PROTO_COFFEERPORDERCLEARRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x82D50E0)
#define PROTO_COFFEERPORDERCLEARRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D5670)
#define PROTO_COFFEERPORDERCLEARRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82D4E20)
#define PROTO_COFFEERPORDERCLEARRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D5770)
#define PROTO_COFFEERPORDERCLEARRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D5280)
#define PROTO_COFFEERPORDERCLEARRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82D4F00)
#define PROTO_COFFEERPORDERCLEARRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82D5760)
#define PROTO_COFFEERPORDERCLEARRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82D5530)
#define PROTO_COFFEERPORDERCLEARRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D5400)
#define PROTO_COFFEERPORDERCLEARRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82D4D20)
#define PROTO_COFFEERPORDERCLEARRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D4F40)
#define PROTO_COFFEERPORDERCLEARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D53A0)
#define PROTO_COFFEERPORDERCLEARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82D4F90)
#define PROTO_COFFEERPORDERCLEARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D5240)
#define PROTO_COFFEERPORDERCLEARRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82D5750)
#define PROTO_COFFEERPORDERCLEARRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82D5720)
#define PROTO_COFFEERPORDERCLEARRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82D4EC0)
#define PROTO_COFFEERPORDERCLEARRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D5780)
#define PROTO_COFFEERPORDERCLEARRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82D5200)
#define PROTO_COFFEERPORDERCLEARRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x82D55D0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderClearRsp_TypeDefinitionIndex = 28731;

	class CoffeeRpOrderClearRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderClearRsp_TypeDefinitionIndex)->GetStaticField(0x1D888, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpOrderClearRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderClearRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderClearRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderClearRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CoffeeRpOrderClearRsp* Clone()
		{
			return ((::Proto::CoffeeRpOrderClearRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpOrderClearRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderClearRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderClearRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CoffeeRpOrderClearRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderClearRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderClearRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderClearRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERCLEARRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
