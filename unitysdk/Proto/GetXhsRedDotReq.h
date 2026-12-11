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

#define PROTO_GETXHSREDDOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7259250)
#define PROTO_GETXHSREDDOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72593D0)
#define PROTO_GETXHSREDDOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x72596F0)
#define PROTO_GETXHSREDDOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7259450)
#define PROTO_GETXHSREDDOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7259130)
#define PROTO_GETXHSREDDOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7259660)
#define PROTO_GETXHSREDDOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x72599C0)
#define PROTO_GETXHSREDDOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7259260)
#define PROTO_GETXHSREDDOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72590E0)
#define PROTO_GETXHSREDDOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72597C0)
#define PROTO_GETXHSREDDOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7259120)
#define PROTO_GETXHSREDDOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7259550)
#define PROTO_GETXHSREDDOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72591E0)
#define PROTO_GETXHSREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7259380)
#define PROTO_GETXHSREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72597B0)
#define PROTO_GETXHSREDDOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72593E0)
#define PROTO_GETXHSREDDOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7259780)
#define PROTO_GETXHSREDDOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7259420)
#define PROTO_GETXHSREDDOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x72598F0)
#define PROTO_GETXHSREDDOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7259640)
#define PROTO_GETXHSREDDOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7259230)

namespace Proto
{
	inline static constexpr unsigned int GetXhsRedDotReq_TypeDefinitionIndex = 36721;

	class GetXhsRedDotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsRedDotReq_TypeDefinitionIndex)->GetStaticField(0x1D308, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GetXhsRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::GetXhsRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::GetXhsRedDotReq* CreateInstance()
		{
			return ((::Proto::GetXhsRedDotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsRedDotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsRedDotReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::GetXhsRedDotReq* Clone()
		{
			return ((::Proto::GetXhsRedDotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GetXhsRedDotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GetXhsRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
