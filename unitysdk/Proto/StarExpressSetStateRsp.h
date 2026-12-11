#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarExpressDeliveryState.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STAREXPRESSSETSTATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C66DF0)
#define PROTO_STAREXPRESSSETSTATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C67670)
#define PROTO_STAREXPRESSSETSTATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C673C0)
#define PROTO_STAREXPRESSSETSTATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C67160)
#define PROTO_STAREXPRESSSETSTATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C66E00)
#define PROTO_STAREXPRESSSETSTATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C67310)
#define PROTO_STAREXPRESSSETSTATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C67080)
#define PROTO_STAREXPRESSSETSTATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C67550)
#define PROTO_STAREXPRESSSETSTATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C674D0)
#define PROTO_STAREXPRESSSETSTATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C677B0)
#define PROTO_STAREXPRESSSETSTATERSP_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7C66DB0)
#define PROTO_STAREXPRESSSETSTATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C677E0)
#define PROTO_STAREXPRESSSETSTATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C677C0)
#define PROTO_STAREXPRESSSETSTATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C671F0)
#define PROTO_STAREXPRESSSETSTATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C66EB0)
#define PROTO_STAREXPRESSSETSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C67450)
#define PROTO_STAREXPRESSSETSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C66F00)
#define PROTO_STAREXPRESSSETSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C67510)
#define PROTO_STAREXPRESSSETSTATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C67300)
#define PROTO_STAREXPRESSSETSTATERSP_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7C67910)
#define PROTO_STAREXPRESSSETSTATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C66D10)
#define PROTO_STAREXPRESSSETSTATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C66DC0)
#define PROTO_STAREXPRESSSETSTATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C67090)
#define PROTO_STAREXPRESSSETSTATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C66D90)
#define PROTO_STAREXPRESSSETSTATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C66D40)

namespace Proto
{
	inline static constexpr unsigned int StarExpressSetStateRsp_TypeDefinitionIndex = 38483;

	class StarExpressSetStateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressSetStateRsp_TypeDefinitionIndex)->GetStaticField(0x1F110, 2);
		}
		::Proto::StarExpressDeliveryState state_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::StarExpressSetStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_TOSTRING_OFFSET))(this);
		}

		::Proto::StarExpressDeliveryState get_State()
		{
			return ((::Proto::StarExpressDeliveryState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_GET_STATE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StarExpressSetStateRsp* CreateInstance()
		{
			return ((::Proto::StarExpressSetStateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarExpressSetStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressSetStateRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarExpressSetStateRsp* Clone()
		{
			return ((::Proto::StarExpressSetStateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressSetStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressSetStateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressSetStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StarExpressSetStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StarExpressSetStateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_State(::Proto::StarExpressDeliveryState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressDeliveryState))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATERSP_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
