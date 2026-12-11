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

#define PROTO_FREEHANDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7282400)
#define PROTO_FREEHANDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72828B0)
#define PROTO_FREEHANDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7282360)
#define PROTO_FREEHANDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7282100)
#define PROTO_FREEHANDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7282410)
#define PROTO_FREEHANDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7282910)
#define PROTO_FREEHANDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x72827A0)
#define PROTO_FREEHANDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7282680)
#define PROTO_FREEHANDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72820B0)
#define PROTO_FREEHANDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7282510)
#define PROTO_FREEHANDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72820F0)
#define PROTO_FREEHANDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7282200)
#define PROTO_FREEHANDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7282310)
#define PROTO_FREEHANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72828C0)
#define PROTO_FREEHANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72823F0)
#define PROTO_FREEHANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7282640)
#define PROTO_FREEHANDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72824E0)
#define PROTO_FREEHANDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x72827B0)
#define PROTO_FREEHANDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x72827E0)
#define PROTO_FREEHANDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72824C0)
#define PROTO_FREEHANDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x72822F0)

namespace Proto
{
	inline static constexpr unsigned int FreeHandReq_TypeDefinitionIndex = 36809;

	class FreeHandReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FreeHandReq_TypeDefinitionIndex)->GetStaticField(0x1D608, 2);
		}

		::System::Void _ctor(::Proto::FreeHandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FreeHandReq*))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FreeHandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FreeHandReq*))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FreeHandReq* Clone()
		{
			return ((::Proto::FreeHandReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FreeHandReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FreeHandReq*&))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FreeHandReq* CreateInstance()
		{
			return ((::Proto::FreeHandReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FreeHandReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FreeHandReq*))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FreeHandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FreeHandReq*))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FreeHandReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FreeHandReq*&))((::PBYTE)hIl2Cpp + PROTO_FREEHANDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
