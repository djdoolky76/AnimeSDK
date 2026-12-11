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

#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x655B6D0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x655B210)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x655B630)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x655B710)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x655B140)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x655B570)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x655B7A0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655B020)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_INCIDENTID_OFFSET UNITYSDK_OFFSET(0x655B7B0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x655B980)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x655B440)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x655B9F0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x655AE60)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x655B460)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x655AF90)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x655B370)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x655B7C0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655AFE0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_SET_INCIDENTID_OFFSET UNITYSDK_OFFSET(0x655B450)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x655B620)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x655B9C0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x655B6E0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x655BA10)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x655B1F0)
#define PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x655B3F0)

namespace Proto
{
	inline static constexpr unsigned int ReportPlayerEnterWorldIncidentRsp_TypeDefinitionIndex = 30220;

	class ReportPlayerEnterWorldIncidentRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportPlayerEnterWorldIncidentRsp_TypeDefinitionIndex)->GetStaticField(0x150A8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 incidentId_; // 0x28

		::System::Void _ctor(::Proto::ReportPlayerEnterWorldIncidentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportPlayerEnterWorldIncidentRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportPlayerEnterWorldIncidentRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ReportPlayerEnterWorldIncidentRsp* CreateInstance()
		{
			return ((::Proto::ReportPlayerEnterWorldIncidentRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_IncidentId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_SET_INCIDENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ReportPlayerEnterWorldIncidentRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ReportPlayerEnterWorldIncidentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReportPlayerEnterWorldIncidentRsp* Clone()
		{
			return ((::Proto::ReportPlayerEnterWorldIncidentRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ReportPlayerEnterWorldIncidentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_IncidentId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_INCIDENTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ReportPlayerEnterWorldIncidentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportPlayerEnterWorldIncidentRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTPLAYERENTERWORLDINCIDENTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
