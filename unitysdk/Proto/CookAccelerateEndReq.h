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

#define PROTO_COOKACCELERATEENDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65BFFE0)
#define PROTO_COOKACCELERATEENDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65BFEA0)
#define PROTO_COOKACCELERATEENDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65BF7F0)
#define PROTO_COOKACCELERATEENDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x65C00A0)
#define PROTO_COOKACCELERATEENDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BFFF0)
#define PROTO_COOKACCELERATEENDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65BF740)
#define PROTO_COOKACCELERATEENDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x65BF8F0)
#define PROTO_COOKACCELERATEENDREQ_GET_COOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x65C01C0)
#define PROTO_COOKACCELERATEENDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BFCB0)
#define PROTO_COOKACCELERATEENDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65BF6D0)
#define PROTO_COOKACCELERATEENDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65C0230)
#define PROTO_COOKACCELERATEENDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65BF900)
#define PROTO_COOKACCELERATEENDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65BFBA0)
#define PROTO_COOKACCELERATEENDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BFB50)
#define PROTO_COOKACCELERATEENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C01D0)
#define PROTO_COOKACCELERATEENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65BFA30)
#define PROTO_COOKACCELERATEENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BFF70)
#define PROTO_COOKACCELERATEENDREQ_SET_COOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x65BFB40)
#define PROTO_COOKACCELERATEENDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65BF710)
#define PROTO_COOKACCELERATEENDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65BFFB0)
#define PROTO_COOKACCELERATEENDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BFDD0)
#define PROTO_COOKACCELERATEENDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65BF8D0)
#define PROTO_COOKACCELERATEENDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65BF880)

namespace Proto
{
	inline static constexpr unsigned int CookAccelerateEndReq_TypeDefinitionIndex = 30469;

	class CookAccelerateEndReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookAccelerateEndReq_TypeDefinitionIndex)->GetStaticField(0x15450, 2);
		}
		::System::UInt64 cookwareGuid_; // 0x20

		::System::Void _ctor(::Proto::CookAccelerateEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CookAccelerateEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CookAccelerateEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookAccelerateEndReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CookwareGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_SET_COOKWAREGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CookAccelerateEndReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookAccelerateEndReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CookAccelerateEndReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CookAccelerateEndReq* CreateInstance()
		{
			return ((::Proto::CookAccelerateEndReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CookAccelerateEndReq* Clone()
		{
			return ((::Proto::CookAccelerateEndReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_CookwareGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_GET_COOKWAREGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CookAccelerateEndReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATEENDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
