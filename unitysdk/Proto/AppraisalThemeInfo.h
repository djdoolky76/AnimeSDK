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

#define PROTO_APPRAISALTHEMEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74F0530)
#define PROTO_APPRAISALTHEMEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74F0B70)
#define PROTO_APPRAISALTHEMEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74F0210)
#define PROTO_APPRAISALTHEMEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74F0D00)
#define PROTO_APPRAISALTHEMEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EFEA0)
#define PROTO_APPRAISALTHEMEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74F0140)
#define PROTO_APPRAISALTHEMEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F0B60)
#define PROTO_APPRAISALTHEMEINFO_GET_APPRAISALITEMTAG_OFFSET UNITYSDK_OFFSET(0x74F0130)
#define PROTO_APPRAISALTHEMEINFO_GET_APPRAISALPOOLCFGID_OFFSET UNITYSDK_OFFSET(0x74F0A20)
#define PROTO_APPRAISALTHEMEINFO_GET_APPRAISALPRESETKEY_OFFSET UNITYSDK_OFFSET(0x74F0870)
#define PROTO_APPRAISALTHEMEINFO_GET_APPRAISALSTRATEGYID_OFFSET UNITYSDK_OFFSET(0x74F02B0)
#define PROTO_APPRAISALTHEMEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F0900)
#define PROTO_APPRAISALTHEMEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74F0880)
#define PROTO_APPRAISALTHEMEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74F02C0)
#define PROTO_APPRAISALTHEMEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EFFF0)
#define PROTO_APPRAISALTHEMEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74F0A30)
#define PROTO_APPRAISALTHEMEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EFF60)
#define PROTO_APPRAISALTHEMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74F03F0)
#define PROTO_APPRAISALTHEMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74F0540)
#define PROTO_APPRAISALTHEMEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F08C0)
#define PROTO_APPRAISALTHEMEINFO_SET_APPRAISALITEMTAG_OFFSET UNITYSDK_OFFSET(0x74F00A0)
#define PROTO_APPRAISALTHEMEINFO_SET_APPRAISALPOOLCFGID_OFFSET UNITYSDK_OFFSET(0x74EFFE0)
#define PROTO_APPRAISALTHEMEINFO_SET_APPRAISALPRESETKEY_OFFSET UNITYSDK_OFFSET(0x74F0050)
#define PROTO_APPRAISALTHEMEINFO_SET_APPRAISALSTRATEGYID_OFFSET UNITYSDK_OFFSET(0x74F00F0)
#define PROTO_APPRAISALTHEMEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74F0100)
#define PROTO_APPRAISALTHEMEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74F0E20)
#define PROTO_APPRAISALTHEMEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74F0E50)
#define PROTO_APPRAISALTHEMEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74F0DB0)
#define PROTO_APPRAISALTHEMEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74EFFB0)

namespace Proto
{
	inline static constexpr unsigned int AppraisalThemeInfo_TypeDefinitionIndex = 37849;

	class AppraisalThemeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppraisalThemeInfo_TypeDefinitionIndex)->GetStaticField(0x1E5A8, 2);
		}
		::System::String* appraisalItemTag_; // 0x20
		::System::String* appraisalPresetKey_; // 0x28
		::System::UInt32 appraisalStrategyId_; // 0x30
		::System::UInt32 appraisalPoolCfgId_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AppraisalThemeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalThemeInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO__CCTOR_OFFSET))();
		}

		static ::Proto::AppraisalThemeInfo* CreateInstance()
		{
			return ((::Proto::AppraisalThemeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AppraisalPoolCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_SET_APPRAISALPOOLCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::AppraisalThemeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalThemeInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AppraisalStrategyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_SET_APPRAISALSTRATEGYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* get_AppraisalItemTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_GET_APPRAISALITEMTAG_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AppraisalThemeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppraisalThemeInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::AppraisalThemeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalThemeInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AppraisalStrategyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_GET_APPRAISALSTRATEGYID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AppraisalPresetKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_SET_APPRAISALPRESETKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AppraisalItemTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_SET_APPRAISALITEMTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_AppraisalPresetKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_GET_APPRAISALPRESETKEY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_AppraisalPoolCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_GET_APPRAISALPOOLCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppraisalThemeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalThemeInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::AppraisalThemeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppraisalThemeInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AppraisalThemeInfo* Clone()
		{
			return ((::Proto::AppraisalThemeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALTHEMEINFO_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
