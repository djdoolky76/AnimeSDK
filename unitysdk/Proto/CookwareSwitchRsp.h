#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookwareSwitchReq; }
namespace System { class String; }

#define PROTO_COOKWARESWITCHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7264B20)
#define PROTO_COOKWARESWITCHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72657C0)
#define PROTO_COOKWARESWITCHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7264E70)
#define PROTO_COOKWARESWITCHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72651E0)
#define PROTO_COOKWARESWITCHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72656C0)
#define PROTO_COOKWARESWITCHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7264C90)
#define PROTO_COOKWARESWITCHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7265180)
#define PROTO_COOKWARESWITCHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7264B70)
#define PROTO_COOKWARESWITCHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7264FB0)
#define PROTO_COOKWARESWITCHRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x72657A0)
#define PROTO_COOKWARESWITCHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7265890)
#define PROTO_COOKWARESWITCHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7265590)
#define PROTO_COOKWARESWITCHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7264A70)
#define PROTO_COOKWARESWITCHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7265270)
#define PROTO_COOKWARESWITCHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7265190)
#define PROTO_COOKWARESWITCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72654B0)
#define PROTO_COOKWARESWITCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7264FF0)
#define PROTO_COOKWARESWITCHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7264B30)
#define PROTO_COOKWARESWITCHRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7265170)
#define PROTO_COOKWARESWITCHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72657B0)
#define PROTO_COOKWARESWITCHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7265770)
#define PROTO_COOKWARESWITCHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7265480)
#define PROTO_COOKWARESWITCHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72653B0)
#define PROTO_COOKWARESWITCHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72652E0)
#define PROTO_COOKWARESWITCHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7264A50)

namespace Proto
{
	inline static constexpr unsigned int CookwareSwitchRsp_TypeDefinitionIndex = 36753;

	class CookwareSwitchRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookwareSwitchRsp_TypeDefinitionIndex)->GetStaticField(0x1D280, 2);
		}
		::Proto::CookwareSwitchReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CookwareSwitchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::CookwareSwitchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CookwareSwitchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::CookwareSwitchReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchReq*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CookwareSwitchRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookwareSwitchRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CookwareSwitchRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookwareSwitchRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CookwareSwitchRsp* Clone()
		{
			return ((::Proto::CookwareSwitchRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CookwareSwitchRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CookwareSwitchRsp* CreateInstance()
		{
			return ((::Proto::CookwareSwitchRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::CookwareSwitchReq* get_Req()
		{
			return ((::Proto::CookwareSwitchReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKWARESWITCHRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
