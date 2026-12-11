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

#define PROTO_REPORTTARGETLITTLEPLANET_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62A7F10)
#define PROTO_REPORTTARGETLITTLEPLANET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62A8660)
#define PROTO_REPORTTARGETLITTLEPLANET_CLEAR_OFFSET UNITYSDK_OFFSET(0x62A81A0)
#define PROTO_REPORTTARGETLITTLEPLANET_CLONE_OFFSET UNITYSDK_OFFSET(0x62A8530)
#define PROTO_REPORTTARGETLITTLEPLANET_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A8390)
#define PROTO_REPORTTARGETLITTLEPLANET_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62A80F0)
#define PROTO_REPORTTARGETLITTLEPLANET_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A8460)
#define PROTO_REPORTTARGETLITTLEPLANET_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x62A8190)
#define PROTO_REPORTTARGETLITTLEPLANET_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A7CC0)
#define PROTO_REPORTTARGETLITTLEPLANET_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62A8480)
#define PROTO_REPORTTARGETLITTLEPLANET_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62A8470)
#define PROTO_REPORTTARGETLITTLEPLANET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A7DE0)
#define PROTO_REPORTTARGETLITTLEPLANET_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62A7FF0)
#define PROTO_REPORTTARGETLITTLEPLANET_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A8340)
#define PROTO_REPORTTARGETLITTLEPLANET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A7C20)
#define PROTO_REPORTTARGETLITTLEPLANET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62A8230)
#define PROTO_REPORTTARGETLITTLEPLANET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A7C80)
#define PROTO_REPORTTARGETLITTLEPLANET_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x62A8650)
#define PROTO_REPORTTARGETLITTLEPLANET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62A86E0)
#define PROTO_REPORTTARGETLITTLEPLANET_WRITETO_OFFSET UNITYSDK_OFFSET(0x62A84C0)
#define PROTO_REPORTTARGETLITTLEPLANET__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A7F20)
#define PROTO_REPORTTARGETLITTLEPLANET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62A84F0)
#define PROTO_REPORTTARGETLITTLEPLANET__CTOR_OFFSET UNITYSDK_OFFSET(0x62A8440)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetLittlePlanet_TypeDefinitionIndex = 26367;

	class ReportTargetLittlePlanet : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetLittlePlanet_TypeDefinitionIndex)->GetStaticField(0x123F0, 2);
		}
		::System::UInt32 contentVersion_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportTargetLittlePlanet* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLittlePlanet*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ReportTargetLittlePlanet*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLittlePlanet*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetLittlePlanet*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetLittlePlanet*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ReportTargetLittlePlanet* CreateInstance()
		{
			return ((::Proto::ReportTargetLittlePlanet*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetLittlePlanet* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLittlePlanet*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReportTargetLittlePlanet* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetLittlePlanet*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ReportTargetLittlePlanet* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLittlePlanet*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportTargetLittlePlanet* Clone()
		{
			return ((::Proto::ReportTargetLittlePlanet*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_CLONE_OFFSET))(this);
		}

		::System::Void set_ContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET_TOSTRING_OFFSET))(this);
		}
	};
}
