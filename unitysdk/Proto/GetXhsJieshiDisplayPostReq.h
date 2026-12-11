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

#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB6720)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FB6E20)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FB6D90)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FB6E50)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB6840)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FB69F0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FB6F50)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB6B10)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FB6800)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FB6C60)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB6670)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FB6900)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB6680)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB6A80)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB68F0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB6AD0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FB6C30)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FB66F0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FB6730)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FB6E30)
#define PROTO_GETXHSJIESHIDISPLAYPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7FB66D0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsJieshiDisplayPostReq_TypeDefinitionIndex = 40130;

	class GetXhsJieshiDisplayPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsJieshiDisplayPostReq_TypeDefinitionIndex)->GetStaticField(0x20598, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GetXhsJieshiDisplayPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GetXhsJieshiDisplayPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsJieshiDisplayPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsJieshiDisplayPostReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::GetXhsJieshiDisplayPostReq* CreateInstance()
		{
			return ((::Proto::GetXhsJieshiDisplayPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GetXhsJieshiDisplayPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsJieshiDisplayPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::GetXhsJieshiDisplayPostReq* Clone()
		{
			return ((::Proto::GetXhsJieshiDisplayPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GetXhsJieshiDisplayPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
