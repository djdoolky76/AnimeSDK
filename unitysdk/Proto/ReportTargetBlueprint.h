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

#define PROTO_REPORTTARGETBLUEPRINT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D02040)
#define PROTO_REPORTTARGETBLUEPRINT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D02840)
#define PROTO_REPORTTARGETBLUEPRINT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D01C40)
#define PROTO_REPORTTARGETBLUEPRINT_CLONE_OFFSET UNITYSDK_OFFSET(0x6D025C0)
#define PROTO_REPORTTARGETBLUEPRINT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D02790)
#define PROTO_REPORTTARGETBLUEPRINT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D01B70)
#define PROTO_REPORTTARGETBLUEPRINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D01B60)
#define PROTO_REPORTTARGETBLUEPRINT_GET_AUTHORBPGUID_OFFSET UNITYSDK_OFFSET(0x6D02340)
#define PROTO_REPORTTARGETBLUEPRINT_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6D01E50)
#define PROTO_REPORTTARGETBLUEPRINT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D02090)
#define PROTO_REPORTTARGETBLUEPRINT_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6D02200)
#define PROTO_REPORTTARGETBLUEPRINT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D01D40)
#define PROTO_REPORTTARGETBLUEPRINT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D02660)
#define PROTO_REPORTTARGETBLUEPRINT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D01FD0)
#define PROTO_REPORTTARGETBLUEPRINT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D02210)
#define PROTO_REPORTTARGETBLUEPRINT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D021B0)
#define PROTO_REPORTTARGETBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D01E60)
#define PROTO_REPORTTARGETBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D02350)
#define PROTO_REPORTTARGETBLUEPRINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D02050)
#define PROTO_REPORTTARGETBLUEPRINT_SET_AUTHORBPGUID_OFFSET UNITYSDK_OFFSET(0x6D01FC0)
#define PROTO_REPORTTARGETBLUEPRINT_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6D01B30)
#define PROTO_REPORTTARGETBLUEPRINT_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6D01F40)
#define PROTO_REPORTTARGETBLUEPRINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D01F90)
#define PROTO_REPORTTARGETBLUEPRINT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D02010)
#define PROTO_REPORTTARGETBLUEPRINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D01D80)
#define PROTO_REPORTTARGETBLUEPRINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D01CE0)
#define PROTO_REPORTTARGETBLUEPRINT__CTOR_OFFSET UNITYSDK_OFFSET(0x6D01B40)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetBlueprint_TypeDefinitionIndex = 34328;

	class ReportTargetBlueprint : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetBlueprint_TypeDefinitionIndex)->GetStaticField(0x1A920, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt64 authorBpGuid_; // 0x28
		::System::UInt32 contentVersion_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportTargetBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBlueprint*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT__CCTOR_OFFSET))();
		}

		::System::Void set_ContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReportTargetBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetBlueprint*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBlueprint*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_AuthorBpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_SET_AUTHORBPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ReportTargetBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBlueprint*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetBlueprint*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetBlueprint*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportTargetBlueprint*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBlueprint*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_AuthorBpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_GET_AUTHORBPGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ReportTargetBlueprint* Clone()
		{
			return ((::Proto::ReportTargetBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ReportTargetBlueprint* CreateInstance()
		{
			return ((::Proto::ReportTargetBlueprint*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
