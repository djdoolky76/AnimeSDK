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

#define PROTO_SETSIGNATUREREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC0140)
#define PROTO_SETSIGNATUREREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CBFA70)
#define PROTO_SETSIGNATUREREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CC0240)
#define PROTO_SETSIGNATUREREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CBFC40)
#define PROTO_SETSIGNATUREREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CC0400)
#define PROTO_SETSIGNATUREREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CC0150)
#define PROTO_SETSIGNATUREREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CBFFD0)
#define PROTO_SETSIGNATUREREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBF950)
#define PROTO_SETSIGNATUREREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CC04B0)
#define PROTO_SETSIGNATUREREQ_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x6CBFFE0)
#define PROTO_SETSIGNATUREREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CC03D0)
#define PROTO_SETSIGNATUREREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBFAC0)
#define PROTO_SETSIGNATUREREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CBFD70)
#define PROTO_SETSIGNATUREREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBFFF0)
#define PROTO_SETSIGNATUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBFED0)
#define PROTO_SETSIGNATUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC02D0)
#define PROTO_SETSIGNATUREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CC0200)
#define PROTO_SETSIGNATUREREQ_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x6CBFBF0)
#define PROTO_SETSIGNATUREREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CBFFA0)
#define PROTO_SETSIGNATUREREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CC0110)
#define PROTO_SETSIGNATUREREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CC0040)
#define PROTO_SETSIGNATUREREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CBFE80)
#define PROTO_SETSIGNATUREREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBFF80)

namespace Proto
{
	inline static constexpr unsigned int SetSignatureReq_TypeDefinitionIndex = 34200;

	class SetSignatureReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetSignatureReq_TypeDefinitionIndex)->GetStaticField(0x1A668, 2);
		}
		::System::String* text_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetSignatureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureReq*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SetSignatureReq* Clone()
		{
			return ((::Proto::SetSignatureReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetSignatureReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetSignatureReq*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_GET_TEXT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetSignatureReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetSignatureReq*&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetSignatureReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureReq*&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetSignatureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureReq*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SetSignatureReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetSignatureReq*))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SetSignatureReq* CreateInstance()
		{
			return ((::Proto::SetSignatureReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSIGNATUREREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
