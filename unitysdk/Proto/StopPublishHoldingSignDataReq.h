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

#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62F5470)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62F4CE0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62F50B0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62F5370)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F52C0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62F5230)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F4F10)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F4D20)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62F5550)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F5480)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F4F80)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F5140)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F4F20)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F5500)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62F4F70)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F5490)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62F4CF0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62F54D0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F4E40)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62F4CC0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62F4CA0)

namespace Proto
{
	inline static constexpr unsigned int StopPublishHoldingSignDataReq_TypeDefinitionIndex = 28886;

	class StopPublishHoldingSignDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StopPublishHoldingSignDataReq_TypeDefinitionIndex)->GetStaticField(0x12B58, 2);
		}

		::System::Void _ctor(::Proto::StopPublishHoldingSignDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataReq*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StopPublishHoldingSignDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StopPublishHoldingSignDataReq*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StopPublishHoldingSignDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StopPublishHoldingSignDataReq*&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::StopPublishHoldingSignDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataReq*&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StopPublishHoldingSignDataReq* CreateInstance()
		{
			return ((::Proto::StopPublishHoldingSignDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StopPublishHoldingSignDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataReq*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StopPublishHoldingSignDataReq* Clone()
		{
			return ((::Proto::StopPublishHoldingSignDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::StopPublishHoldingSignDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataReq*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATAREQ_GET_PARSER_OFFSET))();
		}
	};
}
