#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CatchInsectReq; }
namespace System { class String; }

#define PROTO_CATCHINSECTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x635D800)
#define PROTO_CATCHINSECTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x635E1B0)
#define PROTO_CATCHINSECTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x635DFA0)
#define PROTO_CATCHINSECTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x635DC80)
#define PROTO_CATCHINSECTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x635E0F0)
#define PROTO_CATCHINSECTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x635DE30)
#define PROTO_CATCHINSECTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x635D860)
#define PROTO_CATCHINSECTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x635D9E0)
#define PROTO_CATCHINSECTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x635D640)
#define PROTO_CATCHINSECTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x635E0E0)
#define PROTO_CATCHINSECTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x635DE20)
#define PROTO_CATCHINSECTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x635D870)
#define PROTO_CATCHINSECTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x635D750)
#define PROTO_CATCHINSECTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x635DD10)
#define PROTO_CATCHINSECTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x635D810)
#define PROTO_CATCHINSECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x635E280)
#define PROTO_CATCHINSECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x635DB00)
#define PROTO_CATCHINSECTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x635D9A0)
#define PROTO_CATCHINSECTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x635D7F0)
#define PROTO_CATCHINSECTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x635E1A0)
#define PROTO_CATCHINSECTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x635D610)
#define PROTO_CATCHINSECTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x635DDD0)
#define PROTO_CATCHINSECTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x635D680)
#define PROTO_CATCHINSECTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x635DE00)
#define PROTO_CATCHINSECTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x635DD80)

namespace Proto
{
	inline static constexpr unsigned int CatchInsectRsp_TypeDefinitionIndex = 29141;

	class CatchInsectRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CatchInsectRsp_TypeDefinitionIndex)->GetStaticField(0x12C88, 2);
		}
		::Proto::CatchInsectReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CatchInsectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectRsp*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CatchInsectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectRsp*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::CatchInsectReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectReq*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CatchInsectRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CatchInsectRsp*&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CatchInsectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CatchInsectRsp*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CatchInsectRsp* Clone()
		{
			return ((::Proto::CatchInsectRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CatchInsectRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectRsp*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CatchInsectReq* get_Req()
		{
			return ((::Proto::CatchInsectReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_GET_REQ_OFFSET))(this);
		}

		static ::Proto::CatchInsectRsp* CreateInstance()
		{
			return ((::Proto::CatchInsectRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CatchInsectRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectRsp*&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
