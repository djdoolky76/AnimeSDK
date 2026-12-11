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

#define PROTO_REPORTTARGETSTATIONPROMO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x755D7E0)
#define PROTO_REPORTTARGETSTATIONPROMO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x755E1A0)
#define PROTO_REPORTTARGETSTATIONPROMO_CLEAR_OFFSET UNITYSDK_OFFSET(0x755DD10)
#define PROTO_REPORTTARGETSTATIONPROMO_CLONE_OFFSET UNITYSDK_OFFSET(0x755D870)
#define PROTO_REPORTTARGETSTATIONPROMO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x755DBA0)
#define PROTO_REPORTTARGETSTATIONPROMO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x755DC50)
#define PROTO_REPORTTARGETSTATIONPROMO_EQUALS_OFFSET UNITYSDK_OFFSET(0x755DE70)
#define PROTO_REPORTTARGETSTATIONPROMO_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x755DFF0)
#define PROTO_REPORTTARGETSTATIONPROMO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x755D690)
#define PROTO_REPORTTARGETSTATIONPROMO_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x755DA40)
#define PROTO_REPORTTARGETSTATIONPROMO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x755DB60)
#define PROTO_REPORTTARGETSTATIONPROMO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x755DEC0)
#define PROTO_REPORTTARGETSTATIONPROMO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x755DA50)
#define PROTO_REPORTTARGETSTATIONPROMO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x755D910)
#define PROTO_REPORTTARGETSTATIONPROMO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x755DB10)
#define PROTO_REPORTTARGETSTATIONPROMO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x755DDB0)
#define PROTO_REPORTTARGETSTATIONPROMO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x755E000)
#define PROTO_REPORTTARGETSTATIONPROMO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x755DE80)
#define PROTO_REPORTTARGETSTATIONPROMO_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x755DA30)
#define PROTO_REPORTTARGETSTATIONPROMO_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x755DA90)
#define PROTO_REPORTTARGETSTATIONPROMO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x755DAE0)
#define PROTO_REPORTTARGETSTATIONPROMO_WRITETO_OFFSET UNITYSDK_OFFSET(0x755D7B0)
#define PROTO_REPORTTARGETSTATIONPROMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x755E2C0)
#define PROTO_REPORTTARGETSTATIONPROMO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x755D850)
#define PROTO_REPORTTARGETSTATIONPROMO__CTOR_OFFSET UNITYSDK_OFFSET(0x755D7F0)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetStationPromo_TypeDefinitionIndex = 38050;

	class ReportTargetStationPromo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetStationPromo_TypeDefinitionIndex)->GetStaticField(0x1E790, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt64 contentVersion_; // 0x28

		::System::Void _ctor(::Proto::ReportTargetStationPromo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationPromo*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportTargetStationPromo* Clone()
		{
			return ((::Proto::ReportTargetStationPromo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_CLONE_OFFSET))(this);
		}

		::System::Void set_ContentVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ReportTargetStationPromo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationPromo*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetStationPromo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetStationPromo*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_GET_PARSER_OFFSET))();
		}

		static ::Proto::ReportTargetStationPromo* CreateInstance()
		{
			return ((::Proto::ReportTargetStationPromo*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ReportTargetStationPromo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationPromo*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetStationPromo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationPromo*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReportTargetStationPromo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetStationPromo*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_ContentVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONPROMO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
