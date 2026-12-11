#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ExchangeQuickSlotReq; }
namespace System { class String; }

#define PROTO_EXCHANGEQUICKSLOTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61ED8D0)
#define PROTO_EXCHANGEQUICKSLOTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61ED5B0)
#define PROTO_EXCHANGEQUICKSLOTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x61ED2A0)
#define PROTO_EXCHANGEQUICKSLOTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x61ED3E0)
#define PROTO_EXCHANGEQUICKSLOTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61ED780)
#define PROTO_EXCHANGEQUICKSLOTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61ED0B0)
#define PROTO_EXCHANGEQUICKSLOTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x61ED680)
#define PROTO_EXCHANGEQUICKSLOTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EDB90)
#define PROTO_EXCHANGEQUICKSLOTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61ED690)
#define PROTO_EXCHANGEQUICKSLOTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x61ED8E0)
#define PROTO_EXCHANGEQUICKSLOTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x61EDF00)
#define PROTO_EXCHANGEQUICKSLOTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61EDCB0)
#define PROTO_EXCHANGEQUICKSLOTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61ED6D0)
#define PROTO_EXCHANGEQUICKSLOTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61ED470)
#define PROTO_EXCHANGEQUICKSLOTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61ED830)
#define PROTO_EXCHANGEQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61ED8F0)
#define PROTO_EXCHANGEQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61ED9D0)
#define PROTO_EXCHANGEQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EDB50)
#define PROTO_EXCHANGEQUICKSLOTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x61EDEB0)
#define PROTO_EXCHANGEQUICKSLOTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x61EDEC0)
#define PROTO_EXCHANGEQUICKSLOTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61EDED0)
#define PROTO_EXCHANGEQUICKSLOTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x61ED8A0)
#define PROTO_EXCHANGEQUICKSLOTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EDDE0)
#define PROTO_EXCHANGEQUICKSLOTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61ED880)
#define PROTO_EXCHANGEQUICKSLOTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x61ED4E0)

namespace Proto
{
	inline static constexpr unsigned int ExchangeQuickSlotRsp_TypeDefinitionIndex = 25996;

	class ExchangeQuickSlotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeQuickSlotRsp_TypeDefinitionIndex)->GetStaticField(0x114C8, 2);
		}
		::Proto::ExchangeQuickSlotReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::ExchangeQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ExchangeQuickSlotRsp* Clone()
		{
			return ((::Proto::ExchangeQuickSlotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ExchangeQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ExchangeQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ExchangeQuickSlotRsp* CreateInstance()
		{
			return ((::Proto::ExchangeQuickSlotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ExchangeQuickSlotReq* get_Req()
		{
			return ((::Proto::ExchangeQuickSlotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::ExchangeQuickSlotReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeQuickSlotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeQuickSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ExchangeQuickSlotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
