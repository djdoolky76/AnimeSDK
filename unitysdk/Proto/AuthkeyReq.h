#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AuthkeySignType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AUTHKEYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66B2D70)
#define PROTO_AUTHKEYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66B2AD0)
#define PROTO_AUTHKEYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66B2A30)
#define PROTO_AUTHKEYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66B32C0)
#define PROTO_AUTHKEYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B3010)
#define PROTO_AUTHKEYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66B2970)
#define PROTO_AUTHKEYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66B2C90)
#define PROTO_AUTHKEYREQ_GET_AUTHAPPID_OFFSET UNITYSDK_OFFSET(0x66B2840)
#define PROTO_AUTHKEYREQ_GET_AUTHKEYVER_OFFSET UNITYSDK_OFFSET(0x66B2720)
#define PROTO_AUTHKEYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B2850)
#define PROTO_AUTHKEYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66B2800)
#define PROTO_AUTHKEYREQ_GET_SIGNTYPE_OFFSET UNITYSDK_OFFSET(0x66B2DD0)
#define PROTO_AUTHKEYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66B2680)
#define PROTO_AUTHKEYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B2550)
#define PROTO_AUTHKEYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66B30C0)
#define PROTO_AUTHKEYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B2D80)
#define PROTO_AUTHKEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B31E0)
#define PROTO_AUTHKEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66B2DE0)
#define PROTO_AUTHKEYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B2CA0)
#define PROTO_AUTHKEYREQ_SET_AUTHAPPID_OFFSET UNITYSDK_OFFSET(0x66B26C0)
#define PROTO_AUTHKEYREQ_SET_AUTHKEYVER_OFFSET UNITYSDK_OFFSET(0x66B3360)
#define PROTO_AUTHKEYREQ_SET_SIGNTYPE_OFFSET UNITYSDK_OFFSET(0x66B2710)
#define PROTO_AUTHKEYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66B2C60)
#define PROTO_AUTHKEYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66B2D40)
#define PROTO_AUTHKEYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66B2730)
#define PROTO_AUTHKEYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66B2CE0)
#define PROTO_AUTHKEYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66B2C40)

namespace Proto
{
	inline static constexpr unsigned int AuthkeyReq_TypeDefinitionIndex = 31017;

	class AuthkeyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AuthkeyReq_TypeDefinitionIndex)->GetStaticField(0x163E8, 2);
		}
		::System::String* authAppid_; // 0x20
		::Proto::AuthkeySignType signType_; // 0x28
		::System::UInt32 authkeyVer_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AuthkeyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyReq*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AuthkeyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyReq*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SignType(::Proto::AuthkeySignType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeySignType))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_SET_SIGNTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AuthkeyVer()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_GET_AUTHKEYVER_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_GET_PARSER_OFFSET))();
		}

		::System::String* get_AuthAppid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_GET_AUTHAPPID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AuthAppid(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_SET_AUTHAPPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AuthkeyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyReq*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AuthkeyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AuthkeyReq*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AuthkeyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AuthkeyReq*&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AuthkeySignType get_SignType()
		{
			return ((::Proto::AuthkeySignType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_GET_SIGNTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AuthkeyReq* CreateInstance()
		{
			return ((::Proto::AuthkeyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::AuthkeyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyReq*&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::AuthkeyReq* Clone()
		{
			return ((::Proto::AuthkeyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_AuthkeyVer(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ_SET_AUTHKEYVER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
