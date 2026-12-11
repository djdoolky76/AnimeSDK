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

#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67DED80)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67DE640)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CLEAR_OFFSET UNITYSDK_OFFSET(0x67DE7C0)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CLONE_OFFSET UNITYSDK_OFFSET(0x67DE500)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DEF10)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67DE060)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_EQUALS_OFFSET UNITYSDK_OFFSET(0x67DE240)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DEA80)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67DEBA0)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67DE900)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DE330)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67DDF40)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67DE250)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67DEE30)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67DF0F0)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67DE9A0)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67DF040)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_WRITETO_OFFSET UNITYSDK_OFFSET(0x67DEC00)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED__CCTOR_OFFSET UNITYSDK_OFFSET(0x67DE6E0)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67DEBE0)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED__CTOR_OFFSET UNITYSDK_OFFSET(0x67DE620)
#define HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67DE7B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int OpenSocialTutorialRecommed_TypeDefinitionIndex = 26590;

	class OpenSocialTutorialRecommed : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpenSocialTutorialRecommed_TypeDefinitionIndex)->GetStaticField(0x15EF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::OpenSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OpenSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::OpenSocialTutorialRecommed*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OpenSocialTutorialRecommed*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::OpenSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::OpenSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::OpenSocialTutorialRecommed*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::OpenSocialTutorialRecommed*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::OpenSocialTutorialRecommed* Clone()
		{
			return ((::HYGProtoTool::OpenSocialTutorialRecommed*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::OpenSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OpenSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::OpenSocialTutorialRecommed* CreateInstance()
		{
			return ((::HYGProtoTool::OpenSocialTutorialRecommed*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::OpenSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::OpenSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_OPENSOCIALTUTORIALRECOMMED_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
