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

#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x818B080)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x818B520)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x818AE60)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x818B270)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x818AF30)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x818ADB0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x818AC90)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x818AB00)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_GET_INCIDENTID_OFFSET UNITYSDK_OFFSET(0x818B040)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x818AEF0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x818B3F0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x818AA70)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x818ACA0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x818AFE0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x818B390)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x818B090)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x818AAC0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_SET_INCIDENTID_OFFSET UNITYSDK_OFFSET(0x818B030)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x818AA90)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x818B050)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x818B1A0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x818AC70)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x818AC20)

namespace Proto
{
	inline static constexpr unsigned int ReportPlayerEnterWorldIncidentReq_TypeDefinitionIndex = 28002;

	class ReportPlayerEnterWorldIncidentReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportPlayerEnterWorldIncidentReq_TypeDefinitionIndex)->GetStaticField(0x206F8, 2);
		}
		::System::UInt64 incidentId_; // 0x20

		::System::Void _ctor(::Proto::ReportPlayerEnterWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ReportPlayerEnterWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ReportPlayerEnterWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ReportPlayerEnterWorldIncidentReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ReportPlayerEnterWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::ReportPlayerEnterWorldIncidentReq* CreateInstance()
		{
			return ((::Proto::ReportPlayerEnterWorldIncidentReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IncidentId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_SET_INCIDENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_IncidentId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_GET_INCIDENTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportPlayerEnterWorldIncidentReq* Clone()
		{
			return ((::Proto::ReportPlayerEnterWorldIncidentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportPlayerEnterWorldIncidentReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportPlayerEnterWorldIncidentReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
