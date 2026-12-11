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

#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E55E00)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E55D50)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E558E0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E55AF0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E555B0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E55840)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E55AE0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E556E0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E55D10)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E55EB0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E559B0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E556D0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E55C10)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E55660)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E55E50)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E55F90)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E55E10)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E55800)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E55810)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E55DD0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E55EC0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E556B0)
#define PROTO_STOPPUBLISHHOLDINGSIGNDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E55970)

namespace Proto
{
	inline static constexpr unsigned int StopPublishHoldingSignDataRsp_TypeDefinitionIndex = 34844;

	class StopPublishHoldingSignDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StopPublishHoldingSignDataRsp_TypeDefinitionIndex)->GetStaticField(0x1B700, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::StopPublishHoldingSignDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP__CCTOR_OFFSET))();
		}

		static ::Proto::StopPublishHoldingSignDataRsp* CreateInstance()
		{
			return ((::Proto::StopPublishHoldingSignDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StopPublishHoldingSignDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StopPublishHoldingSignDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StopPublishHoldingSignDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StopPublishHoldingSignDataRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StopPublishHoldingSignDataRsp* Clone()
		{
			return ((::Proto::StopPublishHoldingSignDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StopPublishHoldingSignDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StopPublishHoldingSignDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StopPublishHoldingSignDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_STOPPUBLISHHOLDINGSIGNDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
