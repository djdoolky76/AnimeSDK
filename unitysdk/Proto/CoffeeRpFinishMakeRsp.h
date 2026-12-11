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

#define PROTO_COFFEERPFINISHMAKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71E24D0)
#define PROTO_COFFEERPFINISHMAKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71E2420)
#define PROTO_COFFEERPFINISHMAKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71E2770)
#define PROTO_COFFEERPFINISHMAKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71E2170)
#define PROTO_COFFEERPFINISHMAKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E1EE0)
#define PROTO_COFFEERPFINISHMAKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71E1E40)
#define PROTO_COFFEERPFINISHMAKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71E2810)
#define PROTO_COFFEERPFINISHMAKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E2040)
#define PROTO_COFFEERPFINISHMAKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71E2820)
#define PROTO_COFFEERPFINISHMAKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71E2160)
#define PROTO_COFFEERPFINISHMAKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71E2860)
#define PROTO_COFFEERPFINISHMAKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E24E0)
#define PROTO_COFFEERPFINISHMAKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71E1D40)
#define PROTO_COFFEERPFINISHMAKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E1F90)
#define PROTO_COFFEERPFINISHMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E2710)
#define PROTO_COFFEERPFINISHMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71E22D0)
#define PROTO_COFFEERPFINISHMAKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E2000)
#define PROTO_COFFEERPFINISHMAKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71E2800)
#define PROTO_COFFEERPFINISHMAKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71E2610)
#define PROTO_COFFEERPFINISHMAKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71E24A0)
#define PROTO_COFFEERPFINISHMAKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E2640)
#define PROTO_COFFEERPFINISHMAKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71E1FE0)
#define PROTO_COFFEERPFINISHMAKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71E2290)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpFinishMakeRsp_TypeDefinitionIndex = 36471;

	class CoffeeRpFinishMakeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpFinishMakeRsp_TypeDefinitionIndex)->GetStaticField(0x1D150, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::CoffeeRpFinishMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpFinishMakeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CoffeeRpFinishMakeRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpFinishMakeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::CoffeeRpFinishMakeRsp* Clone()
		{
			return ((::Proto::CoffeeRpFinishMakeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpFinishMakeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpFinishMakeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpFinishMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CoffeeRpFinishMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpFinishMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpFinishMakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpFinishMakeRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
