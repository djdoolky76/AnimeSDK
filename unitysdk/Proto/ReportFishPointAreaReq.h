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

#define PROTO_REPORTFISHPOINTAREAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x742BEB0)
#define PROTO_REPORTFISHPOINTAREAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x742C090)
#define PROTO_REPORTFISHPOINTAREAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x742BC00)
#define PROTO_REPORTFISHPOINTAREAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x742BC90)
#define PROTO_REPORTFISHPOINTAREAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742B770)
#define PROTO_REPORTFISHPOINTAREAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x742BA40)
#define PROTO_REPORTFISHPOINTAREAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x742C070)
#define PROTO_REPORTFISHPOINTAREAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742BAE0)
#define PROTO_REPORTFISHPOINTAREAREQ_GET_ISENTER_OFFSET UNITYSDK_OFFSET(0x742BF30)
#define PROTO_REPORTFISHPOINTAREAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x742B900)
#define PROTO_REPORTFISHPOINTAREAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x742C080)
#define PROTO_REPORTFISHPOINTAREAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x742BF40)
#define PROTO_REPORTFISHPOINTAREAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x742B940)
#define PROTO_REPORTFISHPOINTAREAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742B820)
#define PROTO_REPORTFISHPOINTAREAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x742BEC0)
#define PROTO_REPORTFISHPOINTAREAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x742BDC0)
#define PROTO_REPORTFISHPOINTAREAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742C170)
#define PROTO_REPORTFISHPOINTAREAREQ_SET_ISENTER_OFFSET UNITYSDK_OFFSET(0x742BDB0)
#define PROTO_REPORTFISHPOINTAREAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x742B8D0)
#define PROTO_REPORTFISHPOINTAREAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x742BE80)
#define PROTO_REPORTFISHPOINTAREAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x742C0A0)
#define PROTO_REPORTFISHPOINTAREAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x742B870)
#define PROTO_REPORTFISHPOINTAREAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x742B890)

namespace Proto
{
	inline static constexpr unsigned int ReportFishPointAreaReq_TypeDefinitionIndex = 37396;

	class ReportFishPointAreaReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportFishPointAreaReq_TypeDefinitionIndex)->GetStaticField(0x1A3B0, 2);
		}
		::System::Boolean isEnter_; // 0x20

		::System::Void _ctor(::Proto::ReportFishPointAreaReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ__CCTOR_OFFSET))();
		}

		static ::Proto::ReportFishPointAreaReq* CreateInstance()
		{
			return ((::Proto::ReportFishPointAreaReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ReportFishPointAreaReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportFishPointAreaReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ReportFishPointAreaReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ReportFishPointAreaReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReportFishPointAreaReq* Clone()
		{
			return ((::Proto::ReportFishPointAreaReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_IsEnter(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_SET_ISENTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsEnter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_GET_ISENTER_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ReportFishPointAreaReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportFishPointAreaReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::ReportFishPointAreaReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
