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

#define PROTO_CODEXTOTALSCORESHOWNREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3FB30)
#define PROTO_CODEXTOTALSCORESHOWNREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D40260)
#define PROTO_CODEXTOTALSCORESHOWNREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D3FA60)
#define PROTO_CODEXTOTALSCORESHOWNREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D40020)
#define PROTO_CODEXTOTALSCORESHOWNREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3FCA0)
#define PROTO_CODEXTOTALSCORESHOWNREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D3F9D0)
#define PROTO_CODEXTOTALSCORESHOWNREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3FDC0)
#define PROTO_CODEXTOTALSCORESHOWNREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3FB80)
#define PROTO_CODEXTOTALSCORESHOWNREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D3FAF0)
#define PROTO_CODEXTOTALSCORESHOWNREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D3FEF0)
#define PROTO_CODEXTOTALSCORESHOWNREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3F9C0)
#define PROTO_CODEXTOTALSCORESHOWNREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D40120)
#define PROTO_CODEXTOTALSCORESHOWNREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3FD50)
#define PROTO_CODEXTOTALSCORESHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D40210)
#define PROTO_CODEXTOTALSCORESHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D40270)
#define PROTO_CODEXTOTALSCORESHOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3FB40)
#define PROTO_CODEXTOTALSCORESHOWNREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D40280)
#define PROTO_CODEXTOTALSCORESHOWNREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D3FDD0)
#define PROTO_CODEXTOTALSCORESHOWNREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3FE00)
#define PROTO_CODEXTOTALSCORESHOWNREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D3FDA0)
#define PROTO_CODEXTOTALSCORESHOWNREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3FED0)

namespace Proto
{
	inline static constexpr unsigned int CodexTotalScoreShownReq_TypeDefinitionIndex = 38944;

	class CodexTotalScoreShownReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreShownReq_TypeDefinitionIndex)->GetStaticField(0x1B5B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexTotalScoreShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CodexTotalScoreShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTotalScoreShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::CodexTotalScoreShownReq* CreateInstance()
		{
			return ((::Proto::CodexTotalScoreShownReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexTotalScoreShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTotalScoreShownReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CodexTotalScoreShownReq* Clone()
		{
			return ((::Proto::CodexTotalScoreShownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTotalScoreShownReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTotalScoreShownReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTotalScoreShownReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ_TOSTRING_OFFSET))(this);
		}
	};
}
