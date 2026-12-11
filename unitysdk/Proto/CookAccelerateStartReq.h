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

#define PROTO_COOKACCELERATESTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C44680)
#define PROTO_COOKACCELERATESTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C44C70)
#define PROTO_COOKACCELERATESTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C44830)
#define PROTO_COOKACCELERATESTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C448C0)
#define PROTO_COOKACCELERATESTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C44F60)
#define PROTO_COOKACCELERATESTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C445A0)
#define PROTO_COOKACCELERATESTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C44B00)
#define PROTO_COOKACCELERATESTARTREQ_GET_COOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x7C449E0)
#define PROTO_COOKACCELERATESTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C44B50)
#define PROTO_COOKACCELERATESTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C44690)
#define PROTO_COOKACCELERATESTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C44DB0)
#define PROTO_COOKACCELERATESTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C44810)
#define PROTO_COOKACCELERATESTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C44490)
#define PROTO_COOKACCELERATESTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C44F10)
#define PROTO_COOKACCELERATESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C44D40)
#define PROTO_COOKACCELERATESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C449F0)
#define PROTO_COOKACCELERATESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C44B10)
#define PROTO_COOKACCELERATESTARTREQ_SET_COOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x7C44DA0)
#define PROTO_COOKACCELERATESTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C44EE0)
#define PROTO_COOKACCELERATESTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C44650)
#define PROTO_COOKACCELERATESTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C446D0)
#define PROTO_COOKACCELERATESTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C447F0)
#define PROTO_COOKACCELERATESTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C447A0)

namespace Proto
{
	inline static constexpr unsigned int CookAccelerateStartReq_TypeDefinitionIndex = 38379;

	class CookAccelerateStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookAccelerateStartReq_TypeDefinitionIndex)->GetStaticField(0x1ED00, 2);
		}
		::System::UInt64 cookwareGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CookAccelerateStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookAccelerateStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CookAccelerateStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CookAccelerateStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookAccelerateStartReq* Clone()
		{
			return ((::Proto::CookAccelerateStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_CookwareGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_GET_COOKWAREGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CookAccelerateStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookAccelerateStartReq*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CookwareGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_SET_COOKWAREGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CookAccelerateStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookAccelerateStartReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CookAccelerateStartReq* CreateInstance()
		{
			return ((::Proto::CookAccelerateStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKACCELERATESTARTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
