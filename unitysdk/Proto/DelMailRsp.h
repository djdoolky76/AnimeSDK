#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DelMailReq; }
namespace System { class String; }

#define PROTO_DELMAILRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6404D60)
#define PROTO_DELMAILRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6404C50)
#define PROTO_DELMAILRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6404D70)
#define PROTO_DELMAILRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6404F90)
#define PROTO_DELMAILRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64047B0)
#define PROTO_DELMAILRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6404A80)
#define PROTO_DELMAILRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6404410)
#define PROTO_DELMAILRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6404420)
#define PROTO_DELMAILRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64043D0)
#define PROTO_DELMAILRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6404C40)
#define PROTO_DELMAILRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6404670)
#define PROTO_DELMAILRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6404880)
#define PROTO_DELMAILRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6404540)
#define PROTO_DELMAILRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6404A10)
#define PROTO_DELMAILRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6404680)
#define PROTO_DELMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6404930)
#define PROTO_DELMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6405020)
#define PROTO_DELMAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6404D20)
#define PROTO_DELMAILRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x64046D0)
#define PROTO_DELMAILRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64043C0)
#define PROTO_DELMAILRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64051A0)
#define PROTO_DELMAILRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6404F60)
#define PROTO_DELMAILRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64046E0)
#define PROTO_DELMAILRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6404EB0)
#define PROTO_DELMAILRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6404860)

namespace Proto
{
	inline static constexpr unsigned int DelMailRsp_TypeDefinitionIndex = 29548;

	class DelMailRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelMailRsp_TypeDefinitionIndex)->GetStaticField(0x133F0, 2);
		}
		::Proto::DelMailReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DelMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailRsp*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DelMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelMailRsp*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DelMailRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelMailRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::DelMailReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailReq*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DelMailRsp* CreateInstance()
		{
			return ((::Proto::DelMailRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::DelMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailRsp*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DelMailRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::DelMailReq* get_Req()
		{
			return ((::Proto::DelMailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::DelMailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailRsp*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DelMailRsp* Clone()
		{
			return ((::Proto::DelMailRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILRSP_TOSTRING_OFFSET))(this);
		}
	};
}
