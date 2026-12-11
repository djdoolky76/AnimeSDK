#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerExpressOrderInfo; }
namespace System { class String; }

#define PROTO_STAREXPRESSACCEPTORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7094270)
#define PROTO_STAREXPRESSACCEPTORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7094140)
#define PROTO_STAREXPRESSACCEPTORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7094480)
#define PROTO_STAREXPRESSACCEPTORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7094750)
#define PROTO_STAREXPRESSACCEPTORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7093EF0)
#define PROTO_STAREXPRESSACCEPTORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7094310)
#define PROTO_STAREXPRESSACCEPTORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7094220)
#define PROTO_STAREXPRESSACCEPTORDERRSP_GET_ACCEPTEDORDER_OFFSET UNITYSDK_OFFSET(0x7094960)
#define PROTO_STAREXPRESSACCEPTORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7093CF0)
#define PROTO_STAREXPRESSACCEPTORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70942D0)
#define PROTO_STAREXPRESSACCEPTORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7094740)
#define PROTO_STAREXPRESSACCEPTORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7094970)
#define PROTO_STAREXPRESSACCEPTORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7094010)
#define PROTO_STAREXPRESSACCEPTORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70947E0)
#define PROTO_STAREXPRESSACCEPTORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7093FA0)
#define PROTO_STAREXPRESSACCEPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7093E10)
#define PROTO_STAREXPRESSACCEPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70945C0)
#define PROTO_STAREXPRESSACCEPTORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7094920)
#define PROTO_STAREXPRESSACCEPTORDERRSP_SET_ACCEPTEDORDER_OFFSET UNITYSDK_OFFSET(0x7094230)
#define PROTO_STAREXPRESSACCEPTORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7094210)
#define PROTO_STAREXPRESSACCEPTORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7094240)
#define PROTO_STAREXPRESSACCEPTORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7094A10)
#define PROTO_STAREXPRESSACCEPTORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7094850)
#define PROTO_STAREXPRESSACCEPTORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7094280)
#define PROTO_STAREXPRESSACCEPTORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7093FF0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressAcceptOrderRsp_TypeDefinitionIndex = 35678;

	class StarExpressAcceptOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressAcceptOrderRsp_TypeDefinitionIndex)->GetStaticField(0x1C2A8, 2);
		}
		::Proto::PlayerExpressOrderInfo* acceptedOrder_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarExpressAcceptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StarExpressAcceptOrderRsp* CreateInstance()
		{
			return ((::Proto::StarExpressAcceptOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressAcceptOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressAcceptOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StarExpressAcceptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressAcceptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AcceptedOrder(::Proto::PlayerExpressOrderInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_SET_ACCEPTEDORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressAcceptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::StarExpressAcceptOrderRsp* Clone()
		{
			return ((::Proto::StarExpressAcceptOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarExpressAcceptOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PlayerExpressOrderInfo* get_AcceptedOrder()
		{
			return ((::Proto::PlayerExpressOrderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_GET_ACCEPTEDORDER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StarExpressAcceptOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
