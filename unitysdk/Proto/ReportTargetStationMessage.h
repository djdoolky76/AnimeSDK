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

#define PROTO_REPORTTARGETSTATIONMESSAGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63D6160)
#define PROTO_REPORTTARGETSTATIONMESSAGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63D62E0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x63D61F0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_CLONE_OFFSET UNITYSDK_OFFSET(0x63D6A00)
#define PROTO_REPORTTARGETSTATIONMESSAGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D6920)
#define PROTO_REPORTTARGETSTATIONMESSAGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63D63B0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63D61E0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D6010)
#define PROTO_REPORTTARGETSTATIONMESSAGE_GET_MESSAGEGUID_OFFSET UNITYSDK_OFFSET(0x63D69D0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63D6B20)
#define PROTO_REPORTTARGETSTATIONMESSAGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63D69E0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D6470)
#define PROTO_REPORTTARGETSTATIONMESSAGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63D65A0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D6780)
#define PROTO_REPORTTARGETSTATIONMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D6280)
#define PROTO_REPORTTARGETSTATIONMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63D6810)
#define PROTO_REPORTTARGETSTATIONMESSAGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D67D0)
#define PROTO_REPORTTARGETSTATIONMESSAGE_SET_MESSAGEGUID_OFFSET UNITYSDK_OFFSET(0x63D6460)
#define PROTO_REPORTTARGETSTATIONMESSAGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63D6B60)
#define PROTO_REPORTTARGETSTATIONMESSAGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x63D6130)
#define PROTO_REPORTTARGETSTATIONMESSAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D66B0)
#define PROTO_REPORTTARGETSTATIONMESSAGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63D61C0)
#define PROTO_REPORTTARGETSTATIONMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x63D6170)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetStationMessage_TypeDefinitionIndex = 29419;

	class ReportTargetStationMessage : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetStationMessage_TypeDefinitionIndex)->GetStaticField(0x14348, 2);
		}
		::System::UInt64 messageGuid_; // 0x20

		::System::Void _ctor(::Proto::ReportTargetStationMessage* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ReportTargetStationMessage* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetStationMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetStationMessage* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MessageGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_SET_MESSAGEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ReportTargetStationMessage*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationMessage*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetStationMessage*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetStationMessage*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ReportTargetStationMessage* CreateInstance()
		{
			return ((::Proto::ReportTargetStationMessage*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_MessageGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_GET_MESSAGEGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ReportTargetStationMessage* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReportTargetStationMessage* Clone()
		{
			return ((::Proto::ReportTargetStationMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONMESSAGE_TOSTRING_OFFSET))(this);
		}
	};
}
