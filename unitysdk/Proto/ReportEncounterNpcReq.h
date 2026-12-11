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

#define PROTO_REPORTENCOUNTERNPCREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E77E0)
#define PROTO_REPORTENCOUNTERNPCREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E7910)
#define PROTO_REPORTENCOUNTERNPCREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E7B80)
#define PROTO_REPORTENCOUNTERNPCREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81E7DF0)
#define PROTO_REPORTENCOUNTERNPCREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E7D40)
#define PROTO_REPORTENCOUNTERNPCREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E7A80)
#define PROTO_REPORTENCOUNTERNPCREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E7B70)
#define PROTO_REPORTENCOUNTERNPCREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E77F0)
#define PROTO_REPORTENCOUNTERNPCREQ_GET_ISNEEDTAKESTARBEACON_OFFSET UNITYSDK_OFFSET(0x81E7920)
#define PROTO_REPORTENCOUNTERNPCREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E7940)
#define PROTO_REPORTENCOUNTERNPCREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E7C10)
#define PROTO_REPORTENCOUNTERNPCREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E7930)
#define PROTO_REPORTENCOUNTERNPCREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E7980)
#define PROTO_REPORTENCOUNTERNPCREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E7B20)
#define PROTO_REPORTENCOUNTERNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E7710)
#define PROTO_REPORTENCOUNTERNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E7530)
#define PROTO_REPORTENCOUNTERNPCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E7F10)
#define PROTO_REPORTENCOUNTERNPCREQ_SET_ISNEEDTAKESTARBEACON_OFFSET UNITYSDK_OFFSET(0x81E76C0)
#define PROTO_REPORTENCOUNTERNPCREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E7780)
#define PROTO_REPORTENCOUNTERNPCREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E77B0)
#define PROTO_REPORTENCOUNTERNPCREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E75F0)
#define PROTO_REPORTENCOUNTERNPCREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E76D0)
#define PROTO_REPORTENCOUNTERNPCREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81E7510)

namespace Proto
{
	inline static constexpr unsigned int ReportEncounterNpcReq_TypeDefinitionIndex = 28215;

	class ReportEncounterNpcReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportEncounterNpcReq_TypeDefinitionIndex)->GetStaticField(0x13FC0, 2);
		}
		::System::Boolean isNeedTakeStarBeacon_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ReportEncounterNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsNeedTakeStarBeacon(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_SET_ISNEEDTAKESTARBEACON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsNeedTakeStarBeacon()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_GET_ISNEEDTAKESTARBEACON_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ReportEncounterNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ReportEncounterNpcReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportEncounterNpcReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportEncounterNpcReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ReportEncounterNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportEncounterNpcReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ReportEncounterNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportEncounterNpcReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ReportEncounterNpcReq* CreateInstance()
		{
			return ((::Proto::ReportEncounterNpcReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ReportEncounterNpcReq* Clone()
		{
			return ((::Proto::ReportEncounterNpcReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
