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

#define PROTO_COFFEERPREFUSEGPTORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B78D0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B7D70)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B73F0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69B7DF0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B7480)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B79E0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B7600)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B7C50)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B7AD0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69B7AB0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B7AC0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B7760)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B78E0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B7530)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B75A0)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B7610)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B7C10)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69B7F10)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B7A80)
#define PROTO_COFFEERPREFUSEGPTORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B7B10)
#define PROTO_COFFEERPREFUSEGPTORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B7B40)
#define PROTO_COFFEERPREFUSEGPTORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B7580)
#define PROTO_COFFEERPREFUSEGPTORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69B7890)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpRefuseGptOrderRsp_TypeDefinitionIndex = 32604;

	class CoffeeRpRefuseGptOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpRefuseGptOrderRsp_TypeDefinitionIndex)->GetStaticField(0x18748, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::CoffeeRpRefuseGptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpRefuseGptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::CoffeeRpRefuseGptOrderRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpRefuseGptOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CoffeeRpRefuseGptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpRefuseGptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpRefuseGptOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpRefuseGptOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CoffeeRpRefuseGptOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpRefuseGptOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpRefuseGptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpRefuseGptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpRefuseGptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpRefuseGptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CoffeeRpRefuseGptOrderRsp* Clone()
		{
			return ((::Proto::CoffeeRpRefuseGptOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
