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

#define PROTO_REPORTTARGETXHSHOMEPAGEBG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8086AE0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80868A0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_CLEAR_OFFSET UNITYSDK_OFFSET(0x80864C0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_CLONE_OFFSET UNITYSDK_OFFSET(0x80867A0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8086570)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8086400)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8086560)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x8086D60)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8086680)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x80869D0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8086AA0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8086DA0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8086130)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80862E0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8086290)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80869E0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8086BC0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8086640)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x80869C0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x80860E0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8086260)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG_WRITETO_OFFSET UNITYSDK_OFFSET(0x8086D70)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG__CCTOR_OFFSET UNITYSDK_OFFSET(0x8086AF0)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8086840)
#define PROTO_REPORTTARGETXHSHOMEPAGEBG__CTOR_OFFSET UNITYSDK_OFFSET(0x8086620)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetXhsHomepageBg_TypeDefinitionIndex = 40587;

	class ReportTargetXhsHomepageBg : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetXhsHomepageBg_TypeDefinitionIndex)->GetStaticField(0x1EF80, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt64 contentVersion_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ReportTargetXhsHomepageBg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhsHomepageBg*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetXhsHomepageBg*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetXhsHomepageBg*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ReportTargetXhsHomepageBg*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhsHomepageBg*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetXhsHomepageBg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhsHomepageBg*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReportTargetXhsHomepageBg* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetXhsHomepageBg*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ReportTargetXhsHomepageBg* CreateInstance()
		{
			return ((::Proto::ReportTargetXhsHomepageBg*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ReportTargetXhsHomepageBg* Clone()
		{
			return ((::Proto::ReportTargetXhsHomepageBg*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ContentVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ContentVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ReportTargetXhsHomepageBg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhsHomepageBg*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETXHSHOMEPAGEBG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
