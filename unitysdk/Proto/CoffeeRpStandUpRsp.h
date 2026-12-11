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

#define PROTO_COFFEERPSTANDUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x724A010)
#define PROTO_COFFEERPSTANDUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x724A020)
#define PROTO_COFFEERPSTANDUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x724A0E0)
#define PROTO_COFFEERPSTANDUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x724A5E0)
#define PROTO_COFFEERPSTANDUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x724A8F0)
#define PROTO_COFFEERPSTANDUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x724A840)
#define PROTO_COFFEERPSTANDUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x724A290)
#define PROTO_COFFEERPSTANDUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724A440)
#define PROTO_COFFEERPSTANDUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x724AB00)
#define PROTO_COFFEERPSTANDUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x724A9A0)
#define PROTO_COFFEERPSTANDUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x724A8E0)
#define PROTO_COFFEERPSTANDUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x724A2A0)
#define PROTO_COFFEERPSTANDUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x724A700)
#define PROTO_COFFEERPSTANDUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x724A170)
#define PROTO_COFFEERPSTANDUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x724A560)
#define PROTO_COFFEERPSTANDUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x724A9B0)
#define PROTO_COFFEERPSTANDUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724A400)
#define PROTO_COFFEERPSTANDUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x724A0A0)
#define PROTO_COFFEERPSTANDUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x724A0B0)
#define PROTO_COFFEERPSTANDUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x724A3D0)
#define PROTO_COFFEERPSTANDUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x724A1C0)
#define PROTO_COFFEERPSTANDUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x724A800)
#define PROTO_COFFEERPSTANDUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x724A5C0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpStandUpRsp_TypeDefinitionIndex = 36680;

	class CoffeeRpStandUpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpStandUpRsp_TypeDefinitionIndex)->GetStaticField(0x1D4D0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpStandUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStandUpRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpStandUpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpStandUpRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CoffeeRpStandUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpStandUpRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpStandUpRsp* Clone()
		{
			return ((::Proto::CoffeeRpStandUpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpStandUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStandUpRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpStandUpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStandUpRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpStandUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpStandUpRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CoffeeRpStandUpRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpStandUpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSTANDUPRSP_GET_PARSER_OFFSET))();
		}
	};
}
