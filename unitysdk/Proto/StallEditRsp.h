#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StallEditReq; }
namespace System { class String; }

#define PROTO_STALLEDITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66F6B80)
#define PROTO_STALLEDITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66F65F0)
#define PROTO_STALLEDITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66F6ED0)
#define PROTO_STALLEDITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66F6960)
#define PROTO_STALLEDITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F7510)
#define PROTO_STALLEDITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66F6CC0)
#define PROTO_STALLEDITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F71A0)
#define PROTO_STALLEDITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F7050)
#define PROTO_STALLEDITRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x66F7410)
#define PROTO_STALLEDITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66F68A0)
#define PROTO_STALLEDITRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x66F7500)
#define PROTO_STALLEDITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66F71B0)
#define PROTO_STALLEDITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66F6B90)
#define PROTO_STALLEDITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F6790)
#define PROTO_STALLEDITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66F69F0)
#define PROTO_STALLEDITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F68F0)
#define PROTO_STALLEDITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F64F0)
#define PROTO_STALLEDITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66F71C0)
#define PROTO_STALLEDITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F7010)
#define PROTO_STALLEDITRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x66F74F0)
#define PROTO_STALLEDITRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x66F6780)
#define PROTO_STALLEDITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66F68E0)
#define PROTO_STALLEDITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66F7170)
#define PROTO_STALLEDITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66F6B50)
#define PROTO_STALLEDITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66F7420)
#define PROTO_STALLEDITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66F6A60)
#define PROTO_STALLEDITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66F6940)

namespace Proto
{
	inline static constexpr unsigned int StallEditRsp_TypeDefinitionIndex = 31179;

	class StallEditRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallEditRsp_TypeDefinitionIndex)->GetStaticField(0x167B8, 2);
		}
		::Proto::StallEditReq* req_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StallEditRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StallEditReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditReq*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StallEditRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StallEditRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallEditRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StallEditRsp* Clone()
		{
			return ((::Proto::StallEditRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StallEditRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StallEditRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallEditRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StallEditReq* get_Req()
		{
			return ((::Proto::StallEditReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StallEditRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StallEditRsp* CreateInstance()
		{
			return ((::Proto::StallEditRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
